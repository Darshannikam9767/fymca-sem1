knowledge_base = {
    "policy": "All employees get 20 paid leaves per year.",
    "it_support": "Contact IT desk at ext. 404 or it@company.com.",
    "payroll": "Salaries are credited on the last working day of the month.",
    "security": "Change your system password every 90 days."
}

print("Information Management Expert System (type 'exit' to quit)")
print("Topics available:", ", ".join(knowledge_base.keys()))

while True:
    query = input("\nEnter topic: ").strip().lower()
    if query == "exit":
        break
    print("Response:", knowledge_base.get(query, "No record found. Please contact Admin."))