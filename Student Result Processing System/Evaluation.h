#ifndef EVALUATION_H
#define EVALUATION_H

// Abstract Class
class Evaluation {
public:
    virtual void calculateResult() = 0; // Pure virtual function
    virtual ~Evaluation() {}
};

#endif // EVALUATION_H
