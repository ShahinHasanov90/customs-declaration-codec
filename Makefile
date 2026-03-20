.PHONY: help build test clean
help:
	@grep -E '^[a-zA-Z_-]+:.*?## .*$$' $(MAKEFILE_LIST) | sort | awk 'BEGIN {FS = ":.*?## "}; {printf "\033[36m%-20s\033[0m %s\n", $$1, $$2}'
build: ## Build the project
	mkdir -p build && cd build && cmake .. -DCMAKE_BUILD_TYPE=Release && make -j$$(nproc 2>/dev/null || sysctl -n hw.ncpu)
test: build ## Run tests
	cd build && ctest --output-on-failure
clean: ## Clean build artifacts
	rm -rf build
