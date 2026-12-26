# pip install flask google-genai
# Chalane se pehle GEMINI_API_KEY environment variable set karein.
import json
from flask import Flask, request, jsonify
from google import genai
from google.genai import types

app = Flask(__name__)
client = genai.Client()
MODEL = "gemini-3.8-flash"  # official docs se naam check karte rahein


def image(name):
    f = request.files[name]
    return types.Part.from_bytes(data=f.read(), mime_type=f.mimetype)


def ask(contents):
    r = client.models.generate_content(
        model=MODEL, contents=contents,
        config=types.GenerateContentConfig(response_mime_type="application/json"))
    return json.loads(r.text)


@app.post("/meter")
def meter():
    data = ask([image("photo"),
        'Read the electricity meter. Return JSON {"reading": number or null, '
        '"clear": true/false}. Do not guess unclear digits.'])
    if not data.get("clear") or data.get("reading") is None:
        return jsonify(error="Photo saaf nahi hai, dobara lein."), 400
    old = float(request.form["old_reading"])
    rate = float(request.form["rate"])
    units = data["reading"] - old
    if units < 0:
        return jsonify(error="Reading purani se kam hai, check karein."), 400
    return jsonify(reading=data["reading"], units=units,
                   bill=round(units * rate, 2))


@app.post("/damage")
def damage():
    data = ask(["Entry photo:", image("entry"), "Exit photo:", image("exit"),
        'Compare the same room. Ignore lighting and angle changes. Return JSON '
        '{"comparable": true/false, "damages": [{"item": "", "problem": "", '
        '"severity": "low|medium|high"}]}. Write problem in Hinglish.'])
    data["status"] = "Owner ke approval ka intezaar"
    return jsonify(data)


if __name__ == "__main__":
    app.run(debug=True)