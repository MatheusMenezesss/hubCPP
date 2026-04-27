import PyPDF2
with open("807264-B.pdf", "rb") as f:
    reader = PyPDF2.PdfReader(f)
    for i, page in enumerate(reader.pages):
        print(f"--- Page {i} ---")
        print(page.extract_text())
