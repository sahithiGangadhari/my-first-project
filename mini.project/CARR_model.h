#pragma once
#include <cstdarg>
namespace Eloquent {
    namespace ML {
        namespace Port {
            class DecisionTree {
                public:
                    /**
                    * Predict class for features vector
                    */
                    int predict(float *x) {
                        if (x[0] <= 0.5) {
                            return 1;
                        }

                        else {
                            return 0;
                        }
                    }

                protected:
                };
            }
        }
    }