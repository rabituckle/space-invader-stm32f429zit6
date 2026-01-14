#ifndef MODEL_HPP
#define MODEL_HPP

#include <stdint.h>
class ModelListener;

class Model
{
public:
    Model();
long modelTickCount =0;
    void bind(ModelListener* listener)
    {
        modelListener = listener;
    }

    void tick();
    void update(int16_t x);

    int16_t ImageX;
    int16_t GetImageX();
protected:
    ModelListener* modelListener;
};

#endif // MODEL_HPP
