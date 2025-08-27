#ifndef CONVERTER_H
#define CONVERTER_H

typedef enum {
    LENGTH,
    WEIGHT,
    TEMPERATURE
} UnitType;

void convert_length();
void convert_weight();
void convert_temperature();

#endif
