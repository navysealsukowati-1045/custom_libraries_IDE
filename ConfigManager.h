#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <Arduino.h>
#include <Preferences.h>

// Struktur schema
struct ConfigSchema {
  const char* key;
  const char* type;   
  const char* defaultValue;
};

class ConfigManager {
  public:
    ConfigManager(const char* ns, ConfigSchema* schema, int schemaSize);
    void begin();
    void end();
    void printConfig();

    // Save
    void saveInt(const char* key, int value);
    void saveBool(const char* key, bool value);
    void save(const char* key, const char* value);   // string
    void saveFloat(const char* key, float value);

    // Load
    int loadInt(const char* key);
    bool loadBool(const char* key);
    String loadString(const char* key);
    float loadFloat(const char* key);

  private:
    Preferences prefs;
    const char* namespaceName;
    ConfigSchema* schema;
    int schemaSize;
};

#endif
