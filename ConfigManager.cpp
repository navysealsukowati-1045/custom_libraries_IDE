#include "ConfigManager.h"

ConfigManager::ConfigManager(const char* ns, ConfigSchema* schema, int schemaSize) {
  namespaceName = ns;
  this->schema = schema;
  this->schemaSize = schemaSize;
}

void ConfigManager::begin() {
  prefs.begin(namespaceName, false);
}

void ConfigManager::end() {
  prefs.end();
}

void ConfigManager::printConfig() {
  Serial.println("== Current Config ==");

  for (int i = 0; i < schemaSize; i++) {
    String key = schema[i].key;
    String type = schema[i].type;
    String defVal = schema[i].defaultValue;

    if (type == "int") {
      int val = prefs.getInt(key.c_str(), defVal.toInt());
      prefs.putInt(key.c_str(), val); // pastikan tersimpan
      Serial.printf("%s = %d\n", key.c_str(), val);
    } 
    else if (type == "bool") {
      bool val = prefs.getBool(key.c_str(), defVal.toInt() > 0);
      prefs.putBool(key.c_str(), val);
      Serial.printf("%s = %s\n", key.c_str(), val ? "true" : "false");
    } 
    else if (type == "string") {
      String val = prefs.getString(key.c_str(), defVal);
      prefs.putString(key.c_str(), val);
      Serial.printf("%s = %s\n", key.c_str(), val.c_str());
    }
    else if (type == "float") {
      float val = prefs.getFloat(key.c_str(), defVal.toFloat());
      prefs.putFloat(key.c_str(), val);
      Serial.printf("%s = %.2f\n", key.c_str(), val);
    }
  }
}

// ===== Save =====
void ConfigManager::saveInt(const char* key, int value) {
  prefs.putInt(key, value);
}
void ConfigManager::saveBool(const char* key, bool value) {
  prefs.putBool(key, value);
}
void ConfigManager::save(const char* key, const char* value) {
  prefs.putString(key, value);
}
void ConfigManager::saveFloat(const char* key, float value) {
  prefs.putFloat(key, value);
}

// ===== Load =====
int ConfigManager::loadInt(const char* key) {
  return prefs.getInt(key, 0);
}
bool ConfigManager::loadBool(const char* key) {
  return prefs.getBool(key, false);
}
String ConfigManager::loadString(const char* key) {
  return prefs.getString(key, "");
}
float ConfigManager::loadFloat(const char* key) {
  return prefs.getFloat(key, 0.0f);
}
