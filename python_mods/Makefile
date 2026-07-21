clean:
	find . -type d -name ".mypy_cache" -exec rm -rf {} + \
	&& find . -type d -name "__pycache__" -exec rm -rf {} + \
	&& find . -type f -name "*.pyc" -delete \
	&& find . -type f -name "matrix_analysis.png" -delete \
	&& find . -type f -name "poetry.lock" -delete \
	&& find . -type f -path "*/bin/activate" -exec sh -c 'rm -rf "$$(dirname "$$(dirname "{}")")"' \; \
	&& find . -type f -path "*/Scripts/activate" -exec sh -c 'rm -rf "$$(dirname "$$(dirname "{}")")"' \;
DIR ?= .

lint:
	@passed=0; failed=0; total=0; \
	echo "🔍 Linting Python project in $(DIR)"; \
	for d in $$(find $(DIR) -type d); do \
		if [ -n "$$(find $$d -maxdepth 1 -type f -name '*.py' -print -quit)" ]; then \
			total=$$((total+1)); \
			echo ""; \
			echo "▶ $$d"; \
			file_count=$$(find "$$d" -maxdepth 1 -type f -name "*.py" | wc -l); \
			if [ $$file_count -gt 1 ]; then \
				echo "⚠️ multiple python files ($$file_count)"; \
			fi; \
			flake_output=$$(python3 -m flake8 "$$d" 2>&1); \
			if [ -z "$$flake_output" ]; then \
				echo "✨ flake8 passed"; \
				flake_ok=0; \
			else \
				echo "$$flake_output"; \
				flake_ok=1; \
			fi; \
			if [ $$flake_ok -eq 0 ] && python3 -m mypy --warn-return-any --warn-unused-ignores --ignore-missing-imports --disallow-untyped-defs --check-untyped-defs --strict "$$d"; then \
				echo "✅ PASS"; \
				passed=$$((passed+1)); \
			else \
				echo "❌ FAIL"; \
				failed=$$((failed+1)); \
			fi; \
		fi; \
	done; \
	echo ""; \
	echo "===================="; \
	echo "DIR: $(DIR)"; \
	echo "Total dirs checked: $$total"; \
	echo "Passed: $$passed"; \
	echo "Failed: $$failed"; \
	echo "===================="; \
	exit $$failed