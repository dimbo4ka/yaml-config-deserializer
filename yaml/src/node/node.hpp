#pragma once

#include <memory>
#include <unordered_map>
#include <variant>

class YAMLNode {
public:
    using Map = std::unordered_map<std::string, std::unique_ptr<YAMLNode>>;
    using NodeValue = std::variant<Map, std::string, int64_t, double>;

    YAMLNode(const NodeValue& value);
    
    YAMLNode& operator[](const std::string& key);

private:
    NodeValue value_;
};
