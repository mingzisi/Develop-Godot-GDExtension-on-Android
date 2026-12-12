#include "example.hpp"

void ExampleClass::_bind_methods() {
	godot::ClassDB::bind_method(D_METHOD("hello"), &ExampleClass::hello);
}

void ExampleClass::hello() const {
	print_line("Hello from C++!");
}
