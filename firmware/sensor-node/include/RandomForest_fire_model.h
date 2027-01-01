#ifndef RF_FIRE_MODEL_H
#define RF_FIRE_MODEL_H

#include <math.h>

// ================================================
// PyroSense Edge - Random Forest
// Generated from scikit-learn Pipeline
// ================================================

// Feature order:
// 0: temp
// 1: ror_temp
// 2: smoke_adc
// 3: smoke_ma5
// 4: co
// 5: co_ma5
// 6: flame

#define RF_NUM_TREES 200
#define RF_NUM_FEATURES 7
#define RF_NUM_CLASSES 4

// ================================================
// IMPUTER
// ================================================

static inline float impute_temp(float x) {
    return isfinite(x) ? x : 27.125f;
}

static inline float impute_ror_temp(float x) {
    return isfinite(x) ? x : 0.008728f;
}

static inline float impute_smoke_adc(float x) {
    return isfinite(x) ? x : 10.0f;
}

static inline float impute_smoke_ma5(float x) {
    return isfinite(x) ? x : 8.2f;
}

static inline float impute_co(float x) {
    return isfinite(x) ? x : 34.0f;
}

static inline float impute_co_ma5(float x) {
    return isfinite(x) ? x : 34.2f;
}

static inline float impute_flame(float x) {
    return isfinite(x) ? x : 0.0f;
}

// ================================================
// RANDOM FOREST TREES
// ================================================

static inline void predict_tree_0(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 38.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 36.5f) {
            if (co_ma5 <= 245.799995f) {
                if (smoke_adc <= 20.5f) {
                    if (co <= 44.5f) {
                        probs[0] += 0.0769230769f;
                        probs[1] += 0.923076923f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.833333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.166666667f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.615384615f;
                probs[2] += 0.0f;
                probs[3] += 0.384615385f;
            }
        } else {
            if (smoke_ma5 <= 106.799999f) {
                if (flame <= 0.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.117647059f;
                    probs[2] += 0.529411765f;
                    probs[3] += 0.352941176f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (ror_temp <= 0.845315993f) {
                    if (temp <= 25.375f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_1(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 38.6999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (flame <= 0.5f) {
            if (smoke_ma5 <= 68.3000011f) {
                if (co_ma5 <= 45.2000008f) {
                    probs[0] += 0.125f;
                    probs[1] += 0.875f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 27.21875f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 3.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.333333333f;
                            probs[1] += 0.666666667f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                if (temp <= 24.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 11.601418f) {
                        probs[0] += 0.0769230769f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.923076923f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_2(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (smoke_adc <= 20.5f) {
                if (co <= 44.5f) {
                    probs[0] += 0.0769230769f;
                    probs[1] += 0.923076923f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 0.0626809988f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 51.0f) {
                            probs[0] += 0.0769230769f;
                            probs[1] += 0.923076923f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.583333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.416666667f;
                }
            }
        } else {
            if (ror_temp <= 0.846521974f) {
                if (smoke_ma5 <= 443.100006f) {
                    if (flame <= 0.5f) {
                        if (ror_temp <= -0.182550497f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.555555556f;
                            probs[3] += 0.444444444f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.125f;
                    probs[3] += 0.875f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_3(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_ma5 <= 89.8000031f) {
            if (ror_temp <= -0.113956001f) {
                if (co_ma5 <= 42.2999992f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co_ma5 <= 42.6999989f) {
                    if (co_ma5 <= 37.0999985f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.875f;
                        probs[1] += 0.125f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_temp <= 0.305068493f) {
                        if (co <= 45.5f) {
                            probs[0] += 0.05f;
                            probs[1] += 0.95f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.769230769f;
                        probs[2] += 0.0f;
                        probs[3] += 0.230769231f;
                    }
                }
            }
        } else {
            if (temp <= 24.5f) {
                if (smoke_adc <= 95.5f) {
                    probs[0] += 0.375f;
                    probs[1] += 0.0f;
                    probs[2] += 0.625f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co <= 163.0f) {
                    probs[0] += 0.3f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.7f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_4(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_adc <= 86.0f) {
            if (ror_temp <= -0.217745997f) {
                if (co <= 38.0f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 19.8999996f) {
                    if (smoke_adc <= 12.5f) {
                        if (temp <= 27.46875f) {
                            if (co_ma5 <= 39.1999989f) {
                                probs[0] += 1.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (smoke_ma5 <= 11.7000003f) {
                            if (co <= 44.0f) {
                                probs[0] += 1.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (temp <= 27.375f) {
                                if (smoke_adc <= 17.5f) {
                                    probs[0] += 0.214285714f;
                                    probs[1] += 0.785714286f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.52173913f;
                                    probs[1] += 0.47826087f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                probs[0] += 1.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    if (co <= 76.5f) {
                        if (co_ma5 <= 139.200001f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.571428571f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.428571429f;
                        }
                    } else {
                        if (co <= 140.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.882352941f;
                            probs[2] += 0.0f;
                            probs[3] += 0.117647059f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            }
        } else {
            if (ror_temp <= 1.98104495f) {
                if (temp <= 24.21875f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 355.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.615384615f;
                        probs[3] += 0.384615385f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_5(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co_ma5 <= 39.1999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (ror_temp <= -0.464626998f) {
                probs[0] += 0.0f;
                probs[1] += 0.625f;
                probs[2] += 0.0f;
                probs[3] += 0.375f;
            } else {
                if (smoke_ma5 <= 46.2999992f) {
                    if (co <= 73.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 102.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.888888889f;
                            probs[2] += 0.0f;
                            probs[3] += 0.111111111f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.272727273f;
                    probs[1] += 0.454545455f;
                    probs[2] += 0.0f;
                    probs[3] += 0.272727273f;
                }
            }
        }
    } else {
        if (ror_temp <= 0.846521974f) {
            if (flame <= 0.5f) {
                if (smoke_adc <= 98.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.444444444f;
                    probs[2] += 0.555555556f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 383.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 24.21875f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.967741935f;
                            probs[3] += 0.0322580645f;
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_6(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        if (ror_temp <= 4.40000013e-05f) {
            if (ror_temp <= -4.45000005e-05f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.972222222f;
                probs[1] += 0.0277777778f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 27.28125f) {
            if (smoke_adc <= 85.5f) {
                if (ror_temp <= -0.473530486f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.769230769f;
                    probs[2] += 0.0f;
                    probs[3] += 0.230769231f;
                } else {
                    if (smoke_ma5 <= 48.1999989f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.153846154f;
                        probs[1] += 0.307692308f;
                        probs[2] += 0.0f;
                        probs[3] += 0.538461538f;
                    }
                }
            } else {
                if (temp <= 25.375f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (smoke_adc <= 76.0f) {
                probs[0] += 0.833333333f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.166666667f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_7(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 27.28125f) {
            if (smoke_ma5 <= 50.3999996f) {
                if (ror_temp <= -0.473530486f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.9f;
                    probs[2] += 0.0f;
                    probs[3] += 0.1f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (temp <= 24.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_8(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (ror_temp <= 0.846521974f) {
        if (co_ma5 <= 39.1999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 86.0f) {
                if (smoke_adc <= 20.5f) {
                    if (smoke_ma5 <= 32.0999994f) {
                        if (co_ma5 <= 45.2000008f) {
                            probs[0] += 0.230769231f;
                            probs[1] += 0.769230769f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.363636364f;
                        probs[1] += 0.636363636f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_temp <= -0.0186799993f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.5f;
                        probs[2] += 0.0f;
                        probs[3] += 0.5f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.789473684f;
                        probs[2] += 0.0f;
                        probs[3] += 0.210526316f;
                    }
                }
            } else {
                if (smoke_adc <= 415.5f) {
                    if (ror_temp <= -0.238801993f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        if (ror_temp <= 0.390873f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 387.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.777777778f;
                                probs[3] += 0.222222222f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    if (flame <= 0.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_9(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (smoke_ma5 <= 20.8999996f) {
                if (smoke_adc <= 14.5f) {
                    if (co <= 50.5f) {
                        if (co <= 48.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.133333333f;
                            probs[1] += 0.866666667f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co_ma5 <= 101.200001f) {
                        probs[0] += 0.125f;
                        probs[1] += 0.875f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co <= 316.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.769230769f;
                    probs[2] += 0.0f;
                    probs[3] += 0.230769231f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (smoke_ma5 <= 446.900009f) {
                if (flame <= 0.5f) {
                    if (co <= 278.5f) {
                        if (ror_temp <= 1.89830747f) {
                            if (co_ma5 <= 258.199997f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.9f;
                                probs[3] += 0.1f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        if (co_ma5 <= 326.300003f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co_ma5 <= 328.699997f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.6f;
                                probs[3] += 0.4f;
                            } else {
                                if (co <= 382.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.973684211f;
                                    probs[3] += 0.0263157895f;
                                }
                            }
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_10(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (ror_temp <= 0.846521974f) {
        if (co_ma5 <= 39.0999985f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 114.5f) {
                if (smoke_ma5 <= 20.8999996f) {
                    if (temp <= 27.21875f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 53.0f) {
                            probs[0] += 0.111111111f;
                            probs[1] += 0.888888889f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.133333333f;
                    probs[1] += 0.0f;
                    probs[2] += 0.133333333f;
                    probs[3] += 0.733333333f;
                }
            } else {
                if (flame <= 0.5f) {
                    if (smoke_ma5 <= 71.3000011f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 24.21875f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co_ma5 <= 324.600006f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_temp <= 0.0395640004f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.666666667f;
                                    probs[3] += 0.333333333f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_11(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 27.28125f) {
            if (co <= 117.5f) {
                if (flame <= 0.5f) {
                    if (smoke_ma5 <= 20.5999994f) {
                        if (temp <= 27.09375f) {
                            if (ror_temp <= -3.12111592e-06f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0588235294f;
                                probs[1] += 0.941176471f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.142857143f;
                        probs[2] += 0.571428571f;
                        probs[3] += 0.285714286f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (smoke_ma5 <= 73.6000004f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (flame <= 0.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_12(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (temp <= 24.5f) {
            if (smoke_adc <= 85.5f) {
                if (temp <= 21.46875f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 59.1999998f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co <= 41.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 50.3000016f) {
                    if (smoke_adc <= 12.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0869565217f;
                        probs[1] += 0.913043478f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_13(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (flame <= 0.5f) {
            if (smoke_ma5 <= 68.3000011f) {
                if (co <= 43.5f) {
                    probs[0] += 0.333333333f;
                    probs[1] += 0.666666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_temp <= 1.98104495f) {
                    if (co <= 371.0f) {
                        if (ror_temp <= -0.183061495f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.875f;
                            probs[3] += 0.125f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (smoke_ma5 <= 341.399994f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.642857143f;
                            probs[3] += 0.357142857f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_14(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 43.7999992f) {
        if (smoke_ma5 <= 5.29999995f) {
            if (co <= 36.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.75f;
                probs[1] += 0.25f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (smoke_adc <= 20.5f) {
                if (temp <= 27.21875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 52.5f) {
                        probs[0] += 0.0666666667f;
                        probs[1] += 0.933333333f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (ror_temp <= -1.16211161e-05f) {
                    if (co_ma5 <= 138.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.785714286f;
                        probs[2] += 0.0f;
                        probs[3] += 0.214285714f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.75f;
                    probs[2] += 0.0f;
                    probs[3] += 0.25f;
                }
            }
        } else {
            if (temp <= 24.5f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_15(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co_ma5 <= 42.6999989f) {
            if (ror_temp <= 8.50000015e-06f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 8.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 5.29999995f) {
                        if (co_ma5 <= 31.8000002f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.8f;
                            probs[1] += 0.2f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        } else {
            if (co_ma5 <= 257.699997f) {
                if (ror_temp <= -0.464626998f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.916666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0833333333f;
                } else {
                    if (smoke_ma5 <= 21.8000002f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.1f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.1f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.833333333f;
                probs[2] += 0.0f;
                probs[3] += 0.166666667f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (co <= 221.0f) {
                if (smoke_ma5 <= 197.699997f) {
                    if (ror_temp <= 0.376542494f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.391304348f;
                        probs[3] += 0.608695652f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.181818182f;
                    probs[3] += 0.818181818f;
                }
            } else {
                if (temp <= 27.84375f) {
                    if (smoke_adc <= 189.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.111111111f;
                        probs[2] += 0.888888889f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_16(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 36.5f) {
        if (smoke_ma5 <= 1.5f) {
            if (co <= 38.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co <= 41.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 24.5f) {
                    if (ror_temp <= -0.473530486f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.2f;
                    } else {
                        if (co_ma5 <= 46.5f) {
                            probs[0] += 0.0769230769f;
                            probs[1] += 0.923076923f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.545454545f;
                    probs[2] += 0.0f;
                    probs[3] += 0.454545455f;
                }
            }
        }
    } else {
        if (temp <= 25.21875f) {
            if (co <= 439.5f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 444.899994f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.5f;
                    probs[2] += 0.5f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_17(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 43.7999992f) {
        if (co_ma5 <= 38.1999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.8f;
            probs[1] += 0.2f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (temp <= 26.5625f) {
                if (ror_temp <= -3.12111592e-06f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.764705882f;
                    probs[2] += 0.0f;
                    probs[3] += 0.235294118f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 24.5f) {
                if (smoke_adc <= 95.5f) {
                    probs[0] += 0.5f;
                    probs[1] += 0.0f;
                    probs[2] += 0.5f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co <= 89.5f) {
                    probs[0] += 0.375f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.625f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_18(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (smoke_ma5 <= 1.5f) {
            if (co_ma5 <= 38.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 20.6999998f) {
                if (temp <= 27.4375f) {
                    if (co_ma5 <= 39.1999989f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co <= 127.0f) {
                    probs[0] += 0.181818182f;
                    probs[1] += 0.0909090909f;
                    probs[2] += 0.0f;
                    probs[3] += 0.727272727f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        }
    } else {
        if (co_ma5 <= 353.199997f) {
            if (smoke_adc <= 444.0f) {
                if (flame <= 0.5f) {
                    if (ror_temp <= 1.98104495f) {
                        if (ror_temp <= -0.183061495f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.636363636f;
                            probs[3] += 0.363636364f;
                        } else {
                            if (co <= 74.5f) {
                                probs[0] += 1.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (flame <= 0.5f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_19(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        if (smoke_adc <= 8.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (temp <= 27.4375f) {
                if (temp <= 27.15625f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.888888889f;
                    probs[1] += 0.111111111f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        }
    } else {
        if (ror_temp <= 0.846521974f) {
            if (co <= 117.5f) {
                if (smoke_adc <= 24.5f) {
                    if (ror_temp <= -0.473530486f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.818181818f;
                        probs[2] += 0.0f;
                        probs[3] += 0.181818182f;
                    } else {
                        if (smoke_ma5 <= 20.1999998f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.272727273f;
                            probs[1] += 0.727272727f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.263157895f;
                    probs[3] += 0.736842105f;
                }
            } else {
                if (smoke_ma5 <= 73.6000004f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (flame <= 0.5f) {
                        if (ror_temp <= -0.196468003f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.846153846f;
                            probs[3] += 0.153846154f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_20(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (smoke_ma5 <= 20.6999998f) {
            if (co <= 41.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (ror_temp <= -0.0179164993f) {
                probs[0] += 0.0f;
                probs[1] += 0.642857143f;
                probs[2] += 0.0f;
                probs[3] += 0.357142857f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.833333333f;
                probs[2] += 0.0f;
                probs[3] += 0.166666667f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (ror_temp <= 1.98104495f) {
                if (smoke_adc <= 90.5f) {
                    probs[0] += 0.6f;
                    probs[1] += 0.0f;
                    probs[2] += 0.1f;
                    probs[3] += 0.3f;
                } else {
                    if (co_ma5 <= 326.900009f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 24.21875f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 382.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.772727273f;
                                probs[3] += 0.227272727f;
                            }
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_21(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 36.5f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 20.8999996f) {
                if (smoke_ma5 <= 7.0999999f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 47.5f) {
                        probs[0] += 0.0909090909f;
                        probs[1] += 0.909090909f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.777777778f;
                probs[2] += 0.0f;
                probs[3] += 0.222222222f;
            }
        }
    } else {
        if (temp <= 25.21875f) {
            if (co <= 481.0f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.375f;
                probs[2] += 0.625f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_22(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (flame <= 0.5f) {
            if (smoke_adc <= 81.5f) {
                if (smoke_ma5 <= 25.3999996f) {
                    if (smoke_ma5 <= 8.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 50.5f) {
                            probs[0] += 0.1f;
                            probs[1] += 0.9f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.866666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.133333333f;
                }
            } else {
                if (co_ma5 <= 218.0f) {
                    if (ror_temp <= 1.87126395f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    if (temp <= 24.28125f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.368421053f;
                        probs[3] += 0.631578947f;
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_23(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 42.6999989f) {
            if (co <= 36.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 6.0f) {
                    probs[0] += 0.875f;
                    probs[1] += 0.125f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (temp <= 25.84375f) {
                if (ror_temp <= 0.000554000027f) {
                    if (ror_temp <= -0.0112609998f) {
                        if (smoke_ma5 <= 77.3999977f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 111.5f) {
                                probs[0] += 0.222222222f;
                                probs[1] += 0.0f;
                                probs[2] += 0.555555556f;
                                probs[3] += 0.222222222f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_ma5 <= 97.6000023f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.416666667f;
                        probs[2] += 0.583333333f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co_ma5 <= 90.6999969f) {
                    if (co <= 44.5f) {
                        probs[0] += 0.0555555556f;
                        probs[1] += 0.944444444f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_temp <= 8.43569696f) {
                        probs[0] += 0.375f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.625f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_24(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 36.5f) {
            if (co <= 48.5f) {
                if (co_ma5 <= 50.6000004f) {
                    if (smoke_ma5 <= 0.500000015f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 46.2000008f) {
                            probs[0] += 0.166666667f;
                            probs[1] += 0.833333333f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.636363636f;
                    probs[2] += 0.0f;
                    probs[3] += 0.363636364f;
                }
            } else {
                if (temp <= 26.875f) {
                    if (smoke_adc <= 20.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= -0.00148699994f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.75f;
                            probs[2] += 0.0f;
                            probs[3] += 0.25f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (temp <= 26.6875f) {
                    if (ror_temp <= 0.0169940004f) {
                        if (smoke_adc <= 109.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.666666667f;
                            probs[2] += 0.333333333f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_25(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 68.3000011f) {
                if (co <= 44.5f) {
                    probs[0] += 0.181818182f;
                    probs[1] += 0.818181818f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co <= 278.5f) {
                    if (smoke_ma5 <= 213.625f) {
                        if (co <= 147.5f) {
                            if (smoke_ma5 <= 97.6000023f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.583333333f;
                                probs[3] += 0.416666667f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (temp <= 24.4375f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    }
                } else {
                    if (co <= 371.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 337.899994f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.523809524f;
                            probs[3] += 0.476190476f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_26(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (temp <= 24.5f) {
            if (smoke_adc <= 85.5f) {
                if (ror_temp <= 0.000128999993f) {
                    if (temp <= 21.46875f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 66.5f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (co <= 28.5f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 29.0f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.625f;
                            probs[1] += 0.375f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co <= 41.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 22.0f) {
                    if (temp <= 27.21875f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 7.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.272727273f;
                            probs[1] += 0.727272727f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_27(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (flame <= 0.5f) {
            if (smoke_adc <= 81.5f) {
                if (co <= 43.5f) {
                    probs[0] += 0.3f;
                    probs[1] += 0.7f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 24.5f) {
                        if (smoke_adc <= 13.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_ma5 <= 13.0f) {
                                probs[0] += 0.0666666667f;
                                probs[1] += 0.933333333f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.769230769f;
                        probs[2] += 0.0f;
                        probs[3] += 0.230769231f;
                    }
                }
            } else {
                if (smoke_adc <= 189.0f) {
                    if (co_ma5 <= 136.300003f) {
                        if (co_ma5 <= 129.200001f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.5f;
                            probs[3] += 0.5f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_temp <= 1.98104495f) {
                        if (ror_temp <= -0.2059495f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.75f;
                            probs[3] += 0.25f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_28(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (temp <= 27.4375f) {
            if (temp <= 21.46875f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 21.53125f) {
                    if (co_ma5 <= 58.3000002f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co_ma5 <= 39.1999989f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 14.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.75f;
                            probs[2] += 0.0f;
                            probs[3] += 0.25f;
                        }
                    }
                }
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (smoke_ma5 <= 197.199997f) {
            if (flame <= 0.5f) {
                if (co_ma5 <= 119.600002f) {
                    probs[0] += 0.222222222f;
                    probs[1] += 0.0f;
                    probs[2] += 0.333333333f;
                    probs[3] += 0.444444444f;
                } else {
                    if (ror_temp <= 0.376542494f) {
                        if (temp <= 23.78125f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co_ma5 <= 218.599998f) {
                                probs[0] += 0.0588235294f;
                                probs[1] += 0.0f;
                                probs[2] += 0.941176471f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.7f;
                        probs[3] += 0.3f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (smoke_adc <= 489.5f) {
                if (temp <= 24.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 228.300003f) {
                        if (co_ma5 <= 218.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        } else {
                            probs[0] += 0.0769230769f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.923076923f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                if (smoke_adc <= 505.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0666666667f;
                    probs[3] += 0.933333333f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_29(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.0999985f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 36.5f) {
            if (co <= 39.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 20.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 108.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.2f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (co <= 439.5f) {
                    if (smoke_ma5 <= 97.6000023f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.6f;
                        probs[3] += 0.4f;
                    } else {
                        if (temp <= 26.6875f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    }
                } else {
                    if (smoke_ma5 <= 386.100006f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.777777778f;
                        probs[2] += 0.222222222f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_30(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        if (smoke_ma5 <= 5.29999995f) {
            if (smoke_ma5 <= 5.0999999f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.833333333f;
                probs[1] += 0.166666667f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (smoke_adc <= 62.0f) {
            if (ror_temp <= -0.464626998f) {
                probs[0] += 0.0f;
                probs[1] += 0.714285714f;
                probs[2] += 0.0f;
                probs[3] += 0.285714286f;
            } else {
                if (smoke_adc <= 24.5f) {
                    if (smoke_adc <= 16.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 99.5f) {
                            probs[0] += 0.181818182f;
                            probs[1] += 0.818181818f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.695652174f;
                    probs[2] += 0.0f;
                    probs[3] += 0.304347826f;
                }
            }
        } else {
            if (temp <= 25.375f) {
                if (temp <= 23.71875f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.272727273f;
                    probs[2] += 0.727272727f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_31(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 41.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 62.0f) {
            if (co_ma5 <= 43.8999996f) {
                probs[0] += 0.333333333f;
                probs[1] += 0.666666667f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 26.875f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.974683544f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0253164557f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (smoke_adc <= 101.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0909090909f;
                    probs[2] += 0.636363636f;
                    probs[3] += 0.272727273f;
                } else {
                    if (ror_temp <= 1.98104495f) {
                        if (smoke_adc <= 383.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_temp <= 0.0452500004f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.75f;
                                probs[3] += 0.25f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_32(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 48.7999992f) {
            if (smoke_ma5 <= 36.5f) {
                if (smoke_adc <= 20.5f) {
                    if (smoke_ma5 <= 10.2999997f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 11.0f) {
                            probs[0] += 0.166666667f;
                            probs[1] += 0.833333333f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (ror_temp <= -0.00151549996f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.333333333f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.142857143f;
                probs[1] += 0.571428571f;
                probs[2] += 0.0f;
                probs[3] += 0.285714286f;
            }
        } else {
            if (flame <= 0.5f) {
                if (smoke_ma5 <= 96.3000031f) {
                    probs[0] += 0.0769230769f;
                    probs[1] += 0.0f;
                    probs[2] += 0.384615385f;
                    probs[3] += 0.538461538f;
                } else {
                    if (co <= 118.5f) {
                        probs[0] += 0.0666666667f;
                        probs[1] += 0.0f;
                        probs[2] += 0.533333333f;
                        probs[3] += 0.4f;
                    } else {
                        if (ror_temp <= 1.98104495f) {
                            if (smoke_adc <= 383.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (smoke_ma5 <= 364.5f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.75f;
                                    probs[3] += 0.25f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_33(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 27.28125f) {
            if (temp <= 26.96875f) {
                if (co_ma5 <= 166.349998f) {
                    if (ror_temp <= 0.00379249989f) {
                        if (temp <= 22.59375f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 111.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.5f;
                                probs[3] += 0.5f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        if (ror_temp <= 0.193911001f) {
                            if (smoke_adc <= 103.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0769230769f;
                                probs[2] += 0.923076923f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.666666667f;
                            probs[3] += 0.333333333f;
                        }
                    }
                } else {
                    if (temp <= 22.59375f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 142.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.764705882f;
                            probs[3] += 0.235294118f;
                        } else {
                            if (ror_temp <= -0.216294497f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.583333333f;
                                probs[3] += 0.416666667f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                }
            } else {
                if (ror_temp <= 0.366818503f) {
                    if (smoke_ma5 <= 13.5999999f) {
                        if (co_ma5 <= 45.2000008f) {
                            probs[0] += 0.181818182f;
                            probs[1] += 0.818181818f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.181818182f;
                        probs[2] += 0.0f;
                        probs[3] += 0.818181818f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_34(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 114.5f) {
                if (co <= 50.5f) {
                    if (co <= 47.5f) {
                        if (smoke_ma5 <= 6.70000005f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.2f;
                            probs[1] += 0.8f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (co_ma5 <= 50.7000008f) {
                            probs[0] += 0.111111111f;
                            probs[1] += 0.888888889f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.615384615f;
                            probs[2] += 0.0f;
                            probs[3] += 0.384615385f;
                        }
                    }
                } else {
                    if (co <= 110.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.909090909f;
                        probs[2] += 0.0909090909f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (smoke_ma5 <= 68.3000011f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 97.6000023f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.666666667f;
                        probs[3] += 0.333333333f;
                    } else {
                        if (temp <= 26.6875f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_35(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 38.6999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 62.0f) {
            if (temp <= 26.875f) {
                if (co_ma5 <= 100.600002f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.538461538f;
                    probs[2] += 0.0f;
                    probs[3] += 0.461538462f;
                } else {
                    if (smoke_ma5 <= 43.2999992f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0833333333f;
                        probs[1] += 0.75f;
                        probs[2] += 0.0f;
                        probs[3] += 0.166666667f;
                    }
                }
            } else {
                if (smoke_ma5 <= 12.7000003f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.166666667f;
                    probs[1] += 0.833333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (ror_temp <= 0.846521974f) {
                if (smoke_adc <= 439.5f) {
                    if (smoke_ma5 <= 95.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.181818182f;
                        probs[2] += 0.363636364f;
                        probs[3] += 0.454545455f;
                    } else {
                        if (flame <= 0.5f) {
                            if (ror_temp <= -0.205811001f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.733333333f;
                                probs[3] += 0.266666667f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    }
                } else {
                    if (ror_temp <= -0.209031001f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        if (smoke_ma5 <= 421.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.272727273f;
                            probs[3] += 0.727272727f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.882352941f;
                            probs[3] += 0.117647059f;
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_36(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 20.5f) {
                if (smoke_adc <= 12.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 68.5f) {
                        if (ror_temp <= -0.127674498f) {
                            probs[0] += 0.0769230769f;
                            probs[1] += 0.923076923f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.153846154f;
                            probs[1] += 0.846153846f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.5625f;
                    probs[2] += 0.0f;
                    probs[3] += 0.4375f;
                }
            }
        }
    } else {
        if (ror_temp <= 0.846521974f) {
            if (flame <= 0.5f) {
                if (co <= 116.5f) {
                    probs[0] += 0.111111111f;
                    probs[1] += 0.0f;
                    probs[2] += 0.666666667f;
                    probs[3] += 0.222222222f;
                } else {
                    if (smoke_adc <= 383.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= 0.0185655002f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.769230769f;
                            probs[3] += 0.230769231f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_37(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 20.8999996f) {
                if (ror_temp <= -3.12111592e-06f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 7.0f) {
                        if (smoke_ma5 <= 0.700000018f) {
                            if (ror_temp <= 0.0124789998f) {
                                probs[0] += 0.0833333333f;
                                probs[1] += 0.916666667f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (smoke_ma5 <= 8.70000029f) {
                            if (temp <= 27.15625f) {
                                probs[0] += 0.222222222f;
                                probs[1] += 0.777777778f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0909090909f;
                                probs[1] += 0.909090909f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                if (smoke_adc <= 22.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.785714286f;
                    probs[2] += 0.0f;
                    probs[3] += 0.214285714f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.928571429f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0714285714f;
                }
            }
        }
    } else {
        if (ror_temp <= 0.846521974f) {
            if (flame <= 0.5f) {
                if (co_ma5 <= 120.5f) {
                    probs[0] += 0.2f;
                    probs[1] += 0.0f;
                    probs[2] += 0.8f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 95.0f) {
                        probs[0] += 0.333333333f;
                        probs[1] += 0.0f;
                        probs[2] += 0.222222222f;
                        probs[3] += 0.444444444f;
                    } else {
                        if (ror_temp <= -0.206633501f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.823529412f;
                            probs[3] += 0.176470588f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_38(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_adc <= 86.0f) {
            if (temp <= 27.4375f) {
                if (temp <= 21.46875f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -3.12111592e-06f) {
                        if (co <= 40.5f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 49.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.866666667f;
                                probs[2] += 0.0f;
                                probs[3] += 0.133333333f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        if (ror_temp <= 0.126602504f) {
                            if (co_ma5 <= 39.1999989f) {
                                probs[0] += 1.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (co <= 49.0f) {
                                probs[0] += 0.0909090909f;
                                probs[1] += 0.909090909f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                }
            } else {
                if (smoke_adc <= 21.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.833333333f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.166666667f;
                }
            }
        } else {
            if (ror_temp <= 1.98104495f) {
                if (ror_temp <= -0.2059495f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.75f;
                    probs[3] += 0.25f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_39(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 114.5f) {
                if (smoke_adc <= 20.0f) {
                    if (smoke_ma5 <= 10.0999999f) {
                        if (co <= 44.5f) {
                            probs[0] += 0.0714285714f;
                            probs[1] += 0.928571429f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (co_ma5 <= 54.7999992f) {
                            probs[0] += 0.142857143f;
                            probs[1] += 0.857142857f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.75f;
                    probs[2] += 0.0f;
                    probs[3] += 0.25f;
                }
            } else {
                if (temp <= 22.59375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 278.5f) {
                        if (temp <= 26.65625f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        if (temp <= 24.28125f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.466666667f;
                            probs[3] += 0.533333333f;
                        }
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_40(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (ror_temp <= -0.107655503f) {
            if (smoke_ma5 <= 13.5999999f) {
                if (co_ma5 <= 41.6999989f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co_ma5 <= 51.2999992f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.636363636f;
                    probs[2] += 0.0f;
                    probs[3] += 0.363636364f;
                }
            }
        } else {
            if (co <= 39.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_temp <= 0.305068493f) {
                    if (co <= 50.5f) {
                        if (co_ma5 <= 45.2000008f) {
                            probs[0] += 0.363636364f;
                            probs[1] += 0.636363636f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.818181818f;
                    probs[2] += 0.0f;
                    probs[3] += 0.181818182f;
                }
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (co_ma5 <= 218.0f) {
                if (smoke_ma5 <= 193.599998f) {
                    if (smoke_adc <= 182.0f) {
                        if (ror_temp <= 0.376542494f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.545454545f;
                            probs[3] += 0.454545455f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.538461538f;
                        probs[3] += 0.461538462f;
                    }
                } else {
                    if (temp <= 31.25f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.5f;
                        probs[3] += 0.5f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                if (ror_temp <= 0.72677502f) {
                    if (co <= 478.0f) {
                        if (co_ma5 <= 326.900009f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 379.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_temp <= 0.0460205004f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.75f;
                                    probs[3] += 0.25f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.222222222f;
                        probs[2] += 0.777777778f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.5f;
                    probs[3] += 0.5f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_41(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 38.6999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (ror_temp <= 0.846521974f) {
            if (co_ma5 <= 118.399998f) {
                if (temp <= 27.5f) {
                    if (ror_temp <= -0.484567493f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.533333333f;
                        probs[2] += 0.0f;
                        probs[3] += 0.466666667f;
                    } else {
                        if (co_ma5 <= 73.0999985f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.770833333f;
                            probs[2] += 0.104166667f;
                            probs[3] += 0.125f;
                        }
                    }
                } else {
                    probs[0] += 0.666666667f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.333333333f;
                }
            } else {
                if (ror_temp <= 0.000545500027f) {
                    if (ror_temp <= -0.289724998f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        if (smoke_adc <= 92.0f) {
                            if (co_ma5 <= 257.699997f) {
                                if (ror_temp <= -0.0333830006f) {
                                    probs[0] += 0.125f;
                                    probs[1] += 0.875f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                probs[0] += 0.0454545455f;
                                probs[1] += 0.863636364f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0909090909f;
                            }
                        } else {
                            if (smoke_ma5 <= 400.300003f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.75f;
                                probs[3] += 0.25f;
                            }
                        }
                    }
                } else {
                    if (smoke_ma5 <= 294.933334f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= 0.0164950001f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.692307692f;
                            probs[3] += 0.307692308f;
                        } else {
                            if (co <= 282.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.8125f;
                                probs[3] += 0.1875f;
                            } else {
                                if (smoke_adc <= 446.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.714285714f;
                                    probs[3] += 0.285714286f;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_42(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (co_ma5 <= 114.599998f) {
            if (smoke_ma5 <= 29.0999994f) {
                if (smoke_ma5 <= 18.1000004f) {
                    if (co_ma5 <= 45.2000008f) {
                        probs[0] += 0.0909090909f;
                        probs[1] += 0.909090909f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.9f;
                    probs[2] += 0.0f;
                    probs[3] += 0.1f;
                }
            } else {
                if (smoke_ma5 <= 84.3499985f) {
                    probs[0] += 0.1f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.9f;
                } else {
                    probs[0] += 0.153846154f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.846153846f;
                }
            }
        } else {
            if (co <= 159.5f) {
                if (flame <= 0.5f) {
                    if (ror_temp <= 0.018654f) {
                        if (co_ma5 <= 197.5f) {
                            if (co_ma5 <= 147.199997f) {
                                if (smoke_ma5 <= 19.6999998f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.1f;
                                    probs[1] += 0.8f;
                                    probs[2] += 0.1f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                if (temp <= 22.625f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0769230769f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.923076923f;
                                    probs[3] += 0.0f;
                                }
                            }
                        } else {
                            probs[0] += 0.571428571f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.428571429f;
                        }
                    } else {
                        if (co_ma5 <= 132.599998f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0769230769f;
                            probs[1] += 0.0f;
                            probs[2] += 0.692307692f;
                            probs[3] += 0.230769231f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (smoke_ma5 <= 77.6000004f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (flame <= 0.5f) {
                        if (ror_temp <= 5.14676601f) {
                            if (smoke_adc <= 383.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (smoke_ma5 <= 367.399994f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.785714286f;
                                    probs[3] += 0.214285714f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    }
}

static inline void predict_tree_43(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co_ma5 <= 42.6999989f) {
            if (smoke_ma5 <= 5.29999995f) {
                if (co <= 35.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 8.5f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.9f;
                        probs[1] += 0.1f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 59.1000004f) {
                if (co <= 59.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 60.5f) {
                        if (smoke_ma5 <= 8.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.9f;
                            probs[2] += 0.0f;
                            probs[3] += 0.1f;
                        }
                    } else {
                        if (ror_temp <= 0.0142045002f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.928571429f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0714285714f;
                        }
                    }
                }
            } else {
                probs[0] += 0.555555556f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.444444444f;
            }
        }
    } else {
        if (co <= 377.0f) {
            if (co_ma5 <= 112.599998f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            } else {
                if (ror_temp <= 1.05891299f) {
                    if (smoke_adc <= 437.5f) {
                        if (temp <= 25.375f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.272727273f;
                        probs[3] += 0.727272727f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (temp <= 25.625f) {
                if (smoke_ma5 <= 390.199997f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.25f;
                    probs[2] += 0.75f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_44(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_ma5 <= 89.8000031f) {
            if (co <= 38.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 30.5f) {
                    if (smoke_ma5 <= 6.9000001f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 50.5f) {
                            if (smoke_adc <= 7.5f) {
                                probs[0] += 0.2f;
                                probs[1] += 0.8f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.1f;
                                probs[1] += 0.9f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.714285714f;
                    probs[2] += 0.0f;
                    probs[3] += 0.285714286f;
                }
            }
        } else {
            if (ror_temp <= 1.97983897f) {
                if (smoke_adc <= 90.5f) {
                    probs[0] += 0.571428571f;
                    probs[1] += 0.0f;
                    probs[2] += 0.142857143f;
                    probs[3] += 0.285714286f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_45(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 27.28125f) {
            if (smoke_ma5 <= 50.3999996f) {
                if (temp <= 26.875f) {
                    if (co_ma5 <= 100.600002f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.75f;
                        probs[2] += 0.0f;
                        probs[3] += 0.25f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (flame <= 0.5f) {
                    if (smoke_adc <= 99.5f) {
                        probs[0] += 0.0769230769f;
                        probs[1] += 0.0f;
                        probs[2] += 0.692307692f;
                        probs[3] += 0.230769231f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (co <= 132.5f) {
                probs[0] += 0.2f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.8f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_46(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (ror_temp <= -0.0856535025f) {
            if (co <= 39.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 18.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.666666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.333333333f;
                }
            }
        } else {
            if (co_ma5 <= 39.1999989f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 22.6000004f) {
                    if (ror_temp <= -0.0617145002f) {
                        probs[0] += 0.142857143f;
                        probs[1] += 0.857142857f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.235294118f;
                    probs[1] += 0.470588235f;
                    probs[2] += 0.0f;
                    probs[3] += 0.294117647f;
                }
            }
        }
    } else {
        if (temp <= 25.375f) {
            if (smoke_ma5 <= 102.599998f) {
                probs[0] += 0.0f;
                probs[1] += 0.25f;
                probs[2] += 0.75f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_47(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (ror_temp <= -0.473530486f) {
                probs[0] += 0.0f;
                probs[1] += 0.6f;
                probs[2] += 0.0f;
                probs[3] += 0.4f;
            } else {
                if (smoke_ma5 <= 37.1000004f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.846153846f;
                    probs[2] += 0.0f;
                    probs[3] += 0.153846154f;
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (ror_temp <= 1.98104495f) {
                    if (co <= 115.5f) {
                        probs[0] += 0.333333333f;
                        probs[1] += 0.0f;
                        probs[2] += 0.333333333f;
                        probs[3] += 0.333333333f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_48(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co <= 40.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 118.5f) {
                if (ror_temp <= 0.313501f) {
                    if (co <= 113.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.714285714f;
                        probs[2] += 0.285714286f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.615384615f;
                    probs[2] += 0.0f;
                    probs[3] += 0.384615385f;
                }
            } else {
                if (co_ma5 <= 176.099998f) {
                    if (smoke_adc <= 53.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 203.5f) {
                            if (ror_temp <= 0.1609625f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.615384615f;
                                probs[3] += 0.384615385f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.307692308f;
                            probs[3] += 0.692307692f;
                        }
                    }
                } else {
                    if (smoke_adc <= 111.0f) {
                        if (co <= 212.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.625f;
                            probs[2] += 0.0f;
                            probs[3] += 0.375f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (co <= 371.0f) {
                            if (temp <= 24.28125f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.277777778f;
                                probs[3] += 0.722222222f;
                            }
                        } else {
                            if (temp <= 24.21875f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.333333333f;
                                probs[3] += 0.666666667f;
                            }
                        }
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_49(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 38.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (co <= 111.5f) {
            if (smoke_adc <= 22.5f) {
                if (co_ma5 <= 45.2999992f) {
                    probs[0] += 0.166666667f;
                    probs[1] += 0.833333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.428571429f;
                probs[2] += 0.0f;
                probs[3] += 0.571428571f;
            }
        } else {
            if (ror_temp <= 0.846521974f) {
                if (temp <= 22.59375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -0.236417495f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        if (smoke_adc <= 444.5f) {
                            if (smoke_adc <= 288.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (smoke_adc <= 298.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.818181818f;
                                    probs[3] += 0.181818182f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.6f;
                            probs[3] += 0.4f;
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_50(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (temp <= 26.875f) {
                if (co <= 99.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.705882353f;
                    probs[2] += 0.0f;
                    probs[3] += 0.294117647f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_temp <= -0.00410050012f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 6.9000001f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 46.2000008f) {
                            probs[0] += 0.714285714f;
                            probs[1] += 0.285714286f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            }
        }
    } else {
        if (co <= 379.5f) {
            if (smoke_ma5 <= 91.7000008f) {
                if (co <= 118.0f) {
                    probs[0] += 0.3f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.7f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (temp <= 24.5f) {
                    if (co_ma5 <= 362.699997f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0833333333f;
                        probs[1] += 0.0f;
                        probs[2] += 0.916666667f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (flame <= 0.5f) {
                        if (co <= 183.0f) {
                            probs[0] += 0.0714285714f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.928571429f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            if (temp <= 25.65625f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_51(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co <= 41.5f) {
            if (co_ma5 <= 48.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.875f;
                probs[1] += 0.125f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 32.6999998f) {
                if (ror_temp <= -0.464626998f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.75f;
                    probs[2] += 0.0f;
                    probs[3] += 0.25f;
                } else {
                    if (ror_temp <= -3.12111592e-06f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= 8.50000015e-06f) {
                            probs[0] += 0.0909090909f;
                            probs[1] += 0.909090909f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_ma5 <= 8.0999999f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (smoke_adc <= 8.5f) {
                                    probs[0] += 0.0666666667f;
                                    probs[1] += 0.933333333f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.6f;
                probs[2] += 0.0f;
                probs[3] += 0.4f;
            }
        }
    } else {
        if (smoke_ma5 <= 197.199997f) {
            if (smoke_ma5 <= 106.700001f) {
                if (flame <= 0.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.192307692f;
                    probs[2] += 0.5f;
                    probs[3] += 0.307692308f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (flame <= 0.5f) {
                    if (temp <= 23.78125f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 201.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.727272727f;
                            probs[3] += 0.272727273f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (co_ma5 <= 222.800003f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.25f;
                    probs[3] += 0.75f;
                } else {
                    if (co_ma5 <= 326.300003f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 24.21875f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 382.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.5625f;
                                probs[3] += 0.4375f;
                            }
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_52(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_adc <= 86.0f) {
            if (co <= 39.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 45.2999992f) {
                    probs[0] += 0.3f;
                    probs[1] += 0.7f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 0.289519489f) {
                        if (smoke_adc <= 24.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.863636364f;
                            probs[2] += 0.0f;
                            probs[3] += 0.136363636f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.5f;
                        probs[2] += 0.0f;
                        probs[3] += 0.5f;
                    }
                }
            }
        } else {
            if (co <= 278.5f) {
                if (temp <= 26.65625f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (smoke_adc <= 444.0f) {
                    if (co_ma5 <= 327.900009f) {
                        if (smoke_adc <= 383.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 327.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.666666667f;
                                probs[3] += 0.333333333f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.846153846f;
                    probs[3] += 0.153846154f;
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_53(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (ror_temp <= -0.121895f) {
            if (temp <= 27.46875f) {
                if (co_ma5 <= 40.1999989f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -0.473530486f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.75f;
                        probs[2] += 0.0f;
                        probs[3] += 0.25f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 27.4375f) {
                if (co <= 40.0f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 31.5f) {
                        if (co <= 50.5f) {
                            if (smoke_ma5 <= 7.29999995f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.111111111f;
                                probs[1] += 0.888888889f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.882352941f;
                        probs[2] += 0.0f;
                        probs[3] += 0.117647059f;
                    }
                }
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (temp <= 24.5f) {
                if (co <= 116.5f) {
                    probs[0] += 0.125f;
                    probs[1] += 0.0f;
                    probs[2] += 0.875f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co_ma5 <= 139.0f) {
                    probs[0] += 0.166666667f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.833333333f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_54(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 62.0f) {
            if (smoke_adc <= 20.5f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co <= 108.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.625f;
                    probs[2] += 0.0f;
                    probs[3] += 0.375f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (smoke_ma5 <= 446.900009f) {
                if (ror_temp <= 0.942852974f) {
                    if (flame <= 0.5f) {
                        if (co <= 484.5f) {
                            if (ror_temp <= -0.196468003f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.857142857f;
                                probs[3] += 0.142857143f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.285714286f;
                            probs[2] += 0.714285714f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_55(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 27.28125f) {
            if (smoke_ma5 <= 50.3999996f) {
                if (smoke_ma5 <= 20.8999996f) {
                    if (smoke_adc <= 5.5f) {
                        if (co <= 50.5f) {
                            if (smoke_adc <= 4.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0714285714f;
                                probs[1] += 0.928571429f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_temp <= -0.00107549998f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.904761905f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0952380952f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.846153846f;
                        probs[2] += 0.0f;
                        probs[3] += 0.153846154f;
                    }
                }
            } else {
                if (co <= 116.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.166666667f;
                    probs[3] += 0.833333333f;
                } else {
                    if (smoke_ma5 <= 443.100006f) {
                        if (temp <= 25.375f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.181818182f;
                        probs[3] += 0.818181818f;
                    }
                }
            }
        } else {
            if (smoke_adc <= 86.5f) {
                probs[0] += 0.0909090909f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.909090909f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_56(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 62.0f) {
            if (co_ma5 <= 45.2000008f) {
                probs[0] += 0.272727273f;
                probs[1] += 0.727272727f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -0.0745569989f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.5f;
                        probs[2] += 0.0f;
                        probs[3] += 0.5f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.923076923f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0769230769f;
                    }
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (temp <= 27.5625f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_57(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (ror_temp <= 0.313501f) {
                if (co <= 45.5f) {
                    if (co_ma5 <= 45.6000004f) {
                        probs[0] += 0.333333333f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_temp <= -0.473530486f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.9375f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0625f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.875f;
                probs[2] += 0.0f;
                probs[3] += 0.125f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (temp <= 24.5f) {
                if (smoke_ma5 <= 100.0f) {
                    probs[0] += 0.0714285714f;
                    probs[1] += 0.0f;
                    probs[2] += 0.928571429f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 375.100006f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 405.5f) {
                            probs[0] += 0.0833333333f;
                            probs[1] += 0.0f;
                            probs[2] += 0.916666667f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                if (smoke_adc <= 18.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_58(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (ror_temp <= 0.00886199996f) {
            if (co <= 41.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 92.0f) {
                    if (smoke_adc <= 24.5f) {
                        if (temp <= 27.21875f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0909090909f;
                            probs[1] += 0.909090909f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.888888889f;
                        probs[2] += 0.0f;
                        probs[3] += 0.111111111f;
                    }
                } else {
                    if (ror_temp <= -0.196468003f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.818181818f;
                        probs[3] += 0.181818182f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        } else {
            if (co <= 88.5f) {
                if (temp <= 27.46875f) {
                    if (co_ma5 <= 41.8999996f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 95.6000023f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.4375f;
                    probs[2] += 0.25f;
                    probs[3] += 0.3125f;
                } else {
                    if (temp <= 26.6875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_59(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 38.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 48.7999992f) {
            if (ror_temp <= 0.291900992f) {
                if (co_ma5 <= 43.8999996f) {
                    probs[0] += 0.428571429f;
                    probs[1] += 0.571428571f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -0.457112998f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.75f;
                        probs[2] += 0.0f;
                        probs[3] += 0.25f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.733333333f;
                probs[2] += 0.0f;
                probs[3] += 0.266666667f;
            }
        } else {
            if (smoke_ma5 <= 446.900009f) {
                if (smoke_adc <= 193.0f) {
                    if (smoke_ma5 <= 106.700001f) {
                        if (co <= 121.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.533333333f;
                            probs[3] += 0.466666667f;
                        } else {
                            if (smoke_ma5 <= 95.6000023f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 1.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.1f;
                                probs[3] += 0.9f;
                            }
                        }
                    } else {
                        if (ror_temp <= 1.78863595f) {
                            if (smoke_ma5 <= 194.599998f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.846153846f;
                                probs[3] += 0.153846154f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    }
                } else {
                    if (flame <= 0.5f) {
                        if (co <= 221.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.210526316f;
                            probs[3] += 0.789473684f;
                        } else {
                            if (co_ma5 <= 218.200005f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.444444444f;
                                probs[3] += 0.555555556f;
                            } else {
                                if (temp <= 24.21875f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.939393939f;
                                    probs[3] += 0.0606060606f;
                                }
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_60(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co_ma5 <= 39.1999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 44.5f) {
                probs[0] += 0.153846154f;
                probs[1] += 0.846153846f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_temp <= -0.473530486f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.777777778f;
                    probs[2] += 0.0f;
                    probs[3] += 0.222222222f;
                } else {
                    if (ror_temp <= 0.289519489f) {
                        if (smoke_adc <= 13.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 102.0f) {
                                probs[0] += 0.125f;
                                probs[1] += 0.875f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.9f;
                        probs[2] += 0.0f;
                        probs[3] += 0.1f;
                    }
                }
            }
        }
    } else {
        if (temp <= 24.5f) {
            if (smoke_adc <= 101.5f) {
                probs[0] += 0.1f;
                probs[1] += 0.0f;
                probs[2] += 0.9f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co <= 101.5f) {
                probs[0] += 0.222222222f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.777777778f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_61(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co <= 41.0f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 50.5f) {
                if (temp <= 27.15625f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.285714286f;
                    probs[1] += 0.714285714f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_adc <= 20.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -1.16211161e-05f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.947368421f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0526315789f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.9f;
                        probs[2] += 0.0f;
                        probs[3] += 0.1f;
                    }
                }
            }
        }
    } else {
        if (temp <= 25.375f) {
            if (smoke_adc <= 94.0f) {
                probs[0] += 0.333333333f;
                probs[1] += 0.0f;
                probs[2] += 0.666666667f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (flame <= 0.5f) {
                if (smoke_ma5 <= 236.5f) {
                    if (co_ma5 <= 158.800003f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        probs[0] += 0.285714286f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.714285714f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_62(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_ma5 <= 90.2000008f) {
            if (co <= 38.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 45.2000008f) {
                    probs[0] += 0.375f;
                    probs[1] += 0.625f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 0.313501f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.875f;
                        probs[2] += 0.0f;
                        probs[3] += 0.125f;
                    }
                }
            }
        } else {
            if (temp <= 24.5f) {
                if (co_ma5 <= 375.100006f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 405.5f) {
                        probs[0] += 0.0909090909f;
                        probs[1] += 0.0f;
                        probs[2] += 0.909090909f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_63(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        if (co_ma5 <= 38.6999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.75f;
            probs[1] += 0.25f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (smoke_adc <= 62.0f) {
            if (smoke_ma5 <= 72.3000011f) {
                if (ror_temp <= -0.473530486f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.7f;
                    probs[2] += 0.0f;
                    probs[3] += 0.3f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.666666667f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.333333333f;
            }
        } else {
            if (flame <= 0.5f) {
                if (co <= 221.0f) {
                    if (smoke_ma5 <= 197.099998f) {
                        if (co_ma5 <= 136.699997f) {
                            if (smoke_ma5 <= 100.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.4f;
                                probs[3] += 0.6f;
                            } else {
                                if (co <= 133.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.705882353f;
                                    probs[3] += 0.294117647f;
                                }
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.173913043f;
                        probs[3] += 0.826086957f;
                    }
                } else {
                    if (smoke_ma5 <= 177.299995f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.3f;
                        probs[2] += 0.7f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 371.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (temp <= 24.21875f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.470588235f;
                                probs[3] += 0.529411765f;
                            }
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_64(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co <= 39.0f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 59.8999996f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 22.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.7f;
                        probs[2] += 0.0f;
                        probs[3] += 0.3f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.9f;
                        probs[2] += 0.0f;
                        probs[3] += 0.1f;
                    }
                }
            }
        }
    } else {
        if (smoke_ma5 <= 446.900009f) {
            if (flame <= 0.5f) {
                if (temp <= 24.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 179.300003f) {
                        probs[0] += 0.230769231f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.769230769f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_65(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (co <= 43.5f) {
                probs[0] += 0.2f;
                probs[1] += 0.8f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 30.5f) {
                    if (smoke_adc <= 13.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= -0.1187285f) {
                            probs[0] += 0.0666666667f;
                            probs[1] += 0.933333333f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.722222222f;
                    probs[2] += 0.0f;
                    probs[3] += 0.277777778f;
                }
            }
        } else {
            if (co_ma5 <= 351.399994f) {
                if (flame <= 0.5f) {
                    if (temp <= 24.5f) {
                        if (co_ma5 <= 119.600002f) {
                            probs[0] += 0.111111111f;
                            probs[1] += 0.0f;
                            probs[2] += 0.888888889f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (flame <= 0.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_66(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 27.28125f) {
            if (smoke_ma5 <= 50.3999996f) {
                if (ror_temp <= -0.473530486f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.7f;
                    probs[2] += 0.0f;
                    probs[3] += 0.3f;
                } else {
                    if (smoke_ma5 <= 37.1000004f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.2f;
                    }
                }
            } else {
                if (smoke_ma5 <= 442.0f) {
                    if (ror_temp <= 1.14567602f) {
                        if (flame <= 0.5f) {
                            if (co <= 117.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.818181818f;
                                probs[3] += 0.181818182f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.285714286f;
                    probs[3] += 0.714285714f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_67(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (flame <= 0.5f) {
            if (co <= 145.0f) {
                if (co_ma5 <= 115.299999f) {
                    if (temp <= 27.21875f) {
                        if (co_ma5 <= 45.5f) {
                            probs[0] += 0.0666666667f;
                            probs[1] += 0.933333333f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (ror_temp <= 0.00118050004f) {
                            probs[0] += 0.285714286f;
                            probs[1] += 0.714285714f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (smoke_adc <= 86.0f) {
                        if (smoke_ma5 <= 20.3999996f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.529411765f;
                            probs[2] += 0.0f;
                            probs[3] += 0.470588235f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (temp <= 22.59375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 146.699997f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.333333333f;
                        probs[3] += 0.666666667f;
                    } else {
                        if (co <= 278.5f) {
                            if (smoke_ma5 <= 214.25f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_temp <= 7.14414051f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 1.0f;
                                }
                            }
                        } else {
                            if (ror_temp <= -0.183413997f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.692307692f;
                                probs[3] += 0.307692308f;
                            } else {
                                if (ror_temp <= 0.72677502f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.692307692f;
                                    probs[3] += 0.307692308f;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_68(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_adc <= 86.0f) {
            if (co <= 39.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 24.5f) {
                    if (smoke_ma5 <= 7.0999999f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 47.1000004f) {
                            probs[0] += 0.222222222f;
                            probs[1] += 0.777777778f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.666666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.333333333f;
                }
            }
        } else {
            if (temp <= 26.6875f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_69(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_adc <= 86.0f) {
            if (co_ma5 <= 39.0999985f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 59.1000004f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.454545455f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.545454545f;
                }
            }
        } else {
            if (temp <= 26.6875f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_70(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 66.5f) {
        if (co <= 41.5f) {
            if (smoke_adc <= 0.5f) {
                if (temp <= 27.4375f) {
                    if (co_ma5 <= 35.8999996f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.909090909f;
                        probs[1] += 0.0909090909f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co <= 48.5f) {
                if (temp <= 27.0625f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.642857143f;
                    probs[2] += 0.0f;
                    probs[3] += 0.357142857f;
                } else {
                    if (co <= 45.5f) {
                        probs[0] += 0.0909090909f;
                        probs[1] += 0.909090909f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co_ma5 <= 73.0999985f) {
                    if (smoke_ma5 <= 12.2000003f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0714285714f;
                        probs[1] += 0.928571429f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_ma5 <= 25.3999996f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.583333333f;
                        probs[2] += 0.0f;
                        probs[3] += 0.416666667f;
                    }
                }
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (ror_temp <= 1.98104495f) {
                if (smoke_ma5 <= 100.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.25f;
                    probs[2] += 0.75f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -0.215292498f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.666666667f;
                        probs[3] += 0.333333333f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_71(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (temp <= 27.4375f) {
            if (co <= 39.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 37.1000004f) {
                    if (ror_temp <= -0.457112998f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.9f;
                        probs[2] += 0.0f;
                        probs[3] += 0.1f;
                    } else {
                        if (co_ma5 <= 45.6000004f) {
                            probs[0] += 0.125f;
                            probs[1] += 0.875f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.769230769f;
                    probs[2] += 0.0f;
                    probs[3] += 0.230769231f;
                }
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (ror_temp <= 1.98104495f) {
                if (co <= 113.5f) {
                    probs[0] += 0.4f;
                    probs[1] += 0.0f;
                    probs[2] += 0.2f;
                    probs[3] += 0.4f;
                } else {
                    if (temp <= 24.21875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 357.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.727272727f;
                            probs[3] += 0.272727273f;
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_72(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (temp <= 26.875f) {
                if (co_ma5 <= 100.600002f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.727272727f;
                    probs[2] += 0.0f;
                    probs[3] += 0.272727273f;
                } else {
                    if (smoke_ma5 <= 25.3999996f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.846153846f;
                        probs[2] += 0.0f;
                        probs[3] += 0.153846154f;
                    }
                }
            } else {
                if (co <= 45.5f) {
                    if (ror_temp <= 0.0070499999f) {
                        probs[0] += 0.111111111f;
                        probs[1] += 0.888888889f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        }
    } else {
        if (co_ma5 <= 362.600006f) {
            if (flame <= 0.5f) {
                if (temp <= 26.6875f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (co <= 436.0f) {
                if (temp <= 30.375f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.5f;
                    probs[3] += 0.5f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (smoke_adc <= 489.5f) {
                    if (ror_temp <= 7.65419608f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_73(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 81.5f) {
        if (temp <= 27.4375f) {
            if (co <= 39.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_temp <= 0.313501f) {
                    if (smoke_ma5 <= 20.8999996f) {
                        if (smoke_ma5 <= 7.0999999f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (temp <= 27.15625f) {
                                if (co_ma5 <= 48.6999989f) {
                                    probs[0] += 0.0769230769f;
                                    probs[1] += 0.923076923f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                if (smoke_adc <= 7.5f) {
                                    probs[0] += 0.05f;
                                    probs[1] += 0.95f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.111111111f;
                                    probs[1] += 0.888888889f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        }
                    } else {
                        if (co <= 143.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.416666667f;
                            probs[2] += 0.0f;
                            probs[3] += 0.583333333f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.636363636f;
                    probs[2] += 0.0f;
                    probs[3] += 0.363636364f;
                }
            }
        } else {
            if (co_ma5 <= 103.499996f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.666666667f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.333333333f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (temp <= 26.6875f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_74(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 43.7999992f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 81.5f) {
                if (co <= 36.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 48.5f) {
                        if (temp <= 27.0625f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.692307692f;
                            probs[2] += 0.0f;
                            probs[3] += 0.307692308f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co <= 278.5f) {
                    if (temp <= 26.65625f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    if (co <= 371.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 337.899994f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.545454545f;
                            probs[3] += 0.454545455f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_75(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 43.7999992f) {
        if (co <= 36.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.9f;
            probs[1] += 0.1f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (temp <= 26.875f) {
                if (smoke_adc <= 25.5f) {
                    if (smoke_ma5 <= 20.8999996f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.866666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.133333333f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.545454545f;
                    probs[2] += 0.0f;
                    probs[3] += 0.454545455f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (flame <= 0.5f) {
                if (temp <= 24.5f) {
                    if (smoke_adc <= 98.0f) {
                        probs[0] += 0.181818182f;
                        probs[1] += 0.0f;
                        probs[2] += 0.818181818f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (temp <= 31.25f) {
                        probs[0] += 0.111111111f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.888888889f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_76(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 41.5f) {
        if (ror_temp <= 0.131199501f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 36.3000011f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.833333333f;
                probs[1] += 0.166666667f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (smoke_adc <= 81.5f) {
                if (co <= 44.5f) {
                    probs[0] += 0.111111111f;
                    probs[1] += 0.888888889f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 45.5f) {
                        probs[0] += 0.0714285714f;
                        probs[1] += 0.928571429f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 245.799995f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.947368421f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0526315789f;
                        }
                    }
                }
            } else {
                if (smoke_adc <= 98.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.75f;
                    probs[3] += 0.25f;
                } else {
                    if (ror_temp <= 1.98104495f) {
                        if (smoke_ma5 <= 324.699997f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 370.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (co_ma5 <= 362.800003f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.7f;
                                    probs[3] += 0.3f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_77(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (ror_temp <= 0.846521974f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 53.3999996f) {
                if (ror_temp <= -0.473530486f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.818181818f;
                    probs[2] += 0.0f;
                    probs[3] += 0.181818182f;
                } else {
                    if (co_ma5 <= 45.2999992f) {
                        probs[0] += 0.25f;
                        probs[1] += 0.75f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (ror_temp <= -0.238801993f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                } else {
                    if (smoke_adc <= 455.5f) {
                        if (ror_temp <= -0.183061495f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.863636364f;
                            probs[3] += 0.136363636f;
                        } else {
                            if (temp <= 24.21875f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (smoke_adc <= 337.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.692307692f;
                                    probs[3] += 0.307692308f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.307692308f;
                        probs[3] += 0.692307692f;
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_78(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        if (co <= 36.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 5.69999981f) {
                probs[0] += 0.833333333f;
                probs[1] += 0.166666667f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        }
    } else {
        if (smoke_adc <= 33.0f) {
            if (smoke_ma5 <= 48.1999989f) {
                if (ror_temp <= -0.473530486f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.7f;
                    probs[2] += 0.0f;
                    probs[3] += 0.3f;
                } else {
                    if (smoke_ma5 <= 23.3000002f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.111111111f;
                        probs[1] += 0.888888889f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.571428571f;
                probs[1] += 0.285714286f;
                probs[2] += 0.0f;
                probs[3] += 0.142857143f;
            }
        } else {
            if (ror_temp <= 0.846521974f) {
                if (temp <= 25.21875f) {
                    if (co <= 439.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= 0.0719729997f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.454545455f;
                            probs[2] += 0.545454545f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_79(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.0999985f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (flame <= 0.5f) {
            if (co_ma5 <= 115.299999f) {
                if (smoke_ma5 <= 20.3999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.142857143f;
                    probs[1] += 0.642857143f;
                    probs[2] += 0.0f;
                    probs[3] += 0.214285714f;
                }
            } else {
                if (temp <= 22.59375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 5.14676601f) {
                        if (ror_temp <= -0.183061495f) {
                            if (ror_temp <= -0.215292498f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.727272727f;
                                probs[3] += 0.272727273f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.857142857f;
                                probs[3] += 0.142857143f;
                            }
                        } else {
                            if (co_ma5 <= 159.900002f) {
                                if (smoke_ma5 <= 129.199997f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.111111111f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.888888889f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_80(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co_ma5 <= 39.1999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (temp <= 26.875f) {
                if (temp <= 22.6875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.285714286f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.714285714f;
                }
            } else {
                if (temp <= 27.21875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 7.5f) {
                        if (ror_temp <= 0.0655014981f) {
                            probs[0] += 0.153846154f;
                            probs[1] += 0.846153846f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.222222222f;
                        probs[1] += 0.777777778f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        }
    } else {
        if (temp <= 25.375f) {
            if (co <= 484.5f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.272727273f;
                probs[2] += 0.727272727f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_81(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co_ma5 <= 43.7999992f) {
            if (co <= 43.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.666666667f;
                probs[1] += 0.333333333f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 30.6999998f) {
                if (ror_temp <= -0.473530486f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.785714286f;
                    probs[2] += 0.0f;
                    probs[3] += 0.214285714f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.1f;
                probs[1] += 0.4f;
                probs[2] += 0.0f;
                probs[3] += 0.5f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (co_ma5 <= 136.300003f) {
                if (ror_temp <= 0.193911001f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.352941176f;
                    probs[3] += 0.647058824f;
                }
            } else {
                if (temp <= 27.5625f) {
                    if (smoke_adc <= 107.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.333333333f;
                        probs[2] += 0.666666667f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_82(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (ror_temp <= -0.107712001f) {
            if (co <= 40.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 11.8000002f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0769230769f;
                    probs[1] += 0.461538462f;
                    probs[2] += 0.0f;
                    probs[3] += 0.461538462f;
                }
            }
        } else {
            if (co_ma5 <= 39.1999989f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 65.3999977f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 0.00907250005f) {
                        if (co <= 84.5f) {
                            probs[0] += 0.111111111f;
                            probs[1] += 0.888888889f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.461538462f;
                        probs[1] += 0.384615385f;
                        probs[2] += 0.0f;
                        probs[3] += 0.153846154f;
                    }
                }
            }
        }
    } else {
        if (temp <= 25.375f) {
            if (temp <= 23.71875f) {
                probs[0] += 0.0f;
                probs[1] += 0.125f;
                probs[2] += 0.875f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_83(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 41.5f) {
        if (smoke_adc <= 0.5f) {
            if (ror_temp <= 0.123045504f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 1.59999996f) {
                    probs[0] += 0.777777778f;
                    probs[1] += 0.222222222f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (co <= 131.5f) {
                if (co <= 114.5f) {
                    if (smoke_adc <= 18.0f) {
                        if (co <= 44.5f) {
                            probs[0] += 0.0526315789f;
                            probs[1] += 0.947368421f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.846153846f;
                        probs[2] += 0.0f;
                        probs[3] += 0.153846154f;
                    }
                } else {
                    if (smoke_ma5 <= 54.7000017f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co <= 174.5f) {
                    if (smoke_adc <= 65.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 134.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_ma5 <= 130.900002f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.5f;
                                probs[3] += 0.5f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    if (temp <= 27.5625f) {
                        if (smoke_ma5 <= 87.8000011f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_84(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co_ma5 <= 39.1999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (ror_temp <= -0.473530486f) {
                probs[0] += 0.0f;
                probs[1] += 0.818181818f;
                probs[2] += 0.0f;
                probs[3] += 0.181818182f;
            } else {
                if (co <= 43.5f) {
                    probs[0] += 0.222222222f;
                    probs[1] += 0.777777778f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 31.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.2f;
                    }
                }
            }
        }
    } else {
        if (temp <= 24.5f) {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 1.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 109.0f) {
                probs[0] += 0.0625f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.9375f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_85(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 48.7999992f) {
        if (temp <= 27.4375f) {
            if (co <= 41.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 31.8000002f) {
                    if (co_ma5 <= 45.2000008f) {
                        probs[0] += 0.111111111f;
                        probs[1] += 0.888888889f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= -0.457112998f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.923076923f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0769230769f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.714285714f;
                    probs[2] += 0.0f;
                    probs[3] += 0.285714286f;
                }
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 24.5f) {
            if (ror_temp <= -0.0249405f) {
                if (co_ma5 <= 369.399994f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0909090909f;
                    probs[1] += 0.0f;
                    probs[2] += 0.909090909f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (ror_temp <= 0.277491502f) {
                if (ror_temp <= -0.108837498f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                } else {
                    probs[0] += 0.5f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.5f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_86(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 42.6999989f) {
            if (co <= 38.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.625f;
                probs[1] += 0.375f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co <= 159.5f) {
                if (temp <= 25.5625f) {
                    if (smoke_ma5 <= 58.1000013f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_temp <= 0.313501f) {
                        if (smoke_adc <= 0.5f) {
                            if (smoke_ma5 <= 6.79999995f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0833333333f;
                                probs[1] += 0.916666667f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.636363636f;
                        probs[2] += 0.0f;
                        probs[3] += 0.363636364f;
                    }
                }
            } else {
                if (co_ma5 <= 171.699997f) {
                    if (temp <= 22.625f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 158.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.272727273f;
                            probs[3] += 0.727272727f;
                        }
                    }
                } else {
                    if (temp <= 27.71875f) {
                        if (co <= 484.5f) {
                            if (temp <= 22.59375f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.454545455f;
                            probs[2] += 0.545454545f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_87(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.0999985f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 51.7999992f) {
            if (temp <= 26.875f) {
                if (co <= 99.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.5f;
                    probs[2] += 0.0f;
                    probs[3] += 0.5f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co_ma5 <= 45.2000008f) {
                    probs[0] += 0.181818182f;
                    probs[1] += 0.818181818f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (ror_temp <= 0.846521974f) {
                if (ror_temp <= -0.238801993f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                } else {
                    if (smoke_ma5 <= 408.0f) {
                        if (temp <= 24.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.285714286f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.714285714f;
                        }
                    } else {
                        if (smoke_ma5 <= 421.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.636363636f;
                            probs[3] += 0.363636364f;
                        } else {
                            if (smoke_ma5 <= 435.400009f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.9f;
                                probs[3] += 0.1f;
                            }
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_88(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 36.5f) {
            if (ror_temp <= -0.457112998f) {
                probs[0] += 0.0f;
                probs[1] += 0.666666667f;
                probs[2] += 0.0f;
                probs[3] += 0.333333333f;
            } else {
                if (smoke_ma5 <= 25.3999996f) {
                    if (smoke_ma5 <= 8.0999999f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 8.70000029f) {
                            probs[0] += 0.08f;
                            probs[1] += 0.92f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.777777778f;
                    probs[2] += 0.0f;
                    probs[3] += 0.222222222f;
                }
            }
        } else {
            if (smoke_ma5 <= 197.199997f) {
                if (smoke_adc <= 94.5f) {
                    if (co <= 139.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.6f;
                        probs[2] += 0.0f;
                        probs[3] += 0.4f;
                    }
                } else {
                    if (temp <= 25.46875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                if (smoke_adc <= 444.5f) {
                    if (temp <= 25.375f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    if (smoke_ma5 <= 448.899994f) {
                        if (temp <= 25.53125f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    }
}

static inline void predict_tree_89(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (smoke_ma5 <= 1.5f) {
            if (co <= 38.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 27.4375f) {
                if (co_ma5 <= 39.1999989f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 257.699997f) {
                        if (smoke_ma5 <= 20.8999996f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.8f;
                            probs[2] += 0.0f;
                            probs[3] += 0.2f;
                        }
                    } else {
                        probs[0] += 0.0869565217f;
                        probs[1] += 0.782608696f;
                        probs[2] += 0.0f;
                        probs[3] += 0.130434783f;
                    }
                }
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        }
    } else {
        if (co_ma5 <= 351.699997f) {
            if (ror_temp <= 0.942852974f) {
                if (smoke_adc <= 415.5f) {
                    if (temp <= 25.375f) {
                        if (smoke_adc <= 95.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.25f;
                            probs[2] += 0.75f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.380952381f;
                    probs[3] += 0.619047619f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (ror_temp <= 0.805616498f) {
                if (flame <= 0.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_90(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 62.0f) {
            if (smoke_adc <= 24.5f) {
                if (co <= 44.5f) {
                    probs[0] += 0.125f;
                    probs[1] += 0.875f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 20.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.928571429f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0714285714f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.789473684f;
                probs[2] += 0.0f;
                probs[3] += 0.210526316f;
            }
        } else {
            if (ror_temp <= 0.845315993f) {
                if (temp <= 25.375f) {
                    if (smoke_ma5 <= 100.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.375f;
                        probs[2] += 0.625f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_91(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co_ma5 <= 39.0999985f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 39.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co <= 48.5f) {
                    if (smoke_adc <= 11.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.692307692f;
                        probs[2] += 0.0f;
                        probs[3] += 0.307692308f;
                    }
                } else {
                    if (ror_temp <= -0.466091499f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.75f;
                        probs[2] += 0.0f;
                        probs[3] += 0.25f;
                    } else {
                        if (smoke_ma5 <= 32.6999998f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.666666667f;
                            probs[2] += 0.0f;
                            probs[3] += 0.333333333f;
                        }
                    }
                }
            }
        }
    } else {
        if (temp <= 25.375f) {
            if (ror_temp <= -0.0327029992f) {
                if (ror_temp <= -0.0532560013f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.166666667f;
                    probs[2] += 0.833333333f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_92(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 48.7999992f) {
        if (smoke_ma5 <= 1.30000001f) {
            if (temp <= 24.3125f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co <= 40.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (co <= 41.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co <= 45.5f) {
                    probs[0] += 0.125f;
                    probs[1] += 0.875f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -0.473530486f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.846153846f;
                        probs[2] += 0.0f;
                        probs[3] += 0.153846154f;
                    } else {
                        if (ror_temp <= 0.167527504f) {
                            if (co <= 50.5f) {
                                if (smoke_ma5 <= 8.0999999f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.166666667f;
                                    probs[1] += 0.833333333f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.875f;
                            probs[2] += 0.0f;
                            probs[3] += 0.125f;
                        }
                    }
                }
            }
        }
    } else {
        if (temp <= 24.5f) {
            if (smoke_ma5 <= 105.0f) {
                probs[0] += 0.1f;
                probs[1] += 0.0f;
                probs[2] += 0.9f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_93(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (smoke_ma5 <= 20.8999996f) {
                if (smoke_adc <= 12.5f) {
                    if (temp <= 27.09375f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 7.0999999f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 50.5f) {
                                probs[0] += 0.4f;
                                probs[1] += 0.6f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    if (co_ma5 <= 61.7000008f) {
                        probs[0] += 0.0909090909f;
                        probs[1] += 0.909090909f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (smoke_adc <= 20.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.777777778f;
                    probs[2] += 0.0f;
                    probs[3] += 0.222222222f;
                }
            }
        } else {
            if (co_ma5 <= 353.199997f) {
                if (co_ma5 <= 290.100006f) {
                    if (ror_temp <= 0.615955502f) {
                        if (smoke_ma5 <= 250.5f) {
                            if (ror_temp <= -0.188660003f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.777777778f;
                                probs[3] += 0.222222222f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.47826087f;
                            probs[3] += 0.52173913f;
                        }
                    } else {
                        if (smoke_ma5 <= 291.75f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.125f;
                            probs[3] += 0.875f;
                        }
                    }
                } else {
                    if (flame <= 0.5f) {
                        if (smoke_adc <= 407.5f) {
                            if (smoke_adc <= 383.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_temp <= 0.157964002f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.777777778f;
                                    probs[3] += 0.222222222f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.72f;
                            probs[3] += 0.28f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                if (smoke_adc <= 354.0f) {
                    if (co <= 374.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.272727273f;
                        probs[3] += 0.727272727f;
                    }
                } else {
                    if (ror_temp <= 0.595612481f) {
                        if (smoke_ma5 <= 443.5f) {
                            if (smoke_ma5 <= 413.5f) {
                                if (co_ma5 <= 372.699997f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.8125f;
                                    probs[3] += 0.1875f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.363636364f;
                                    probs[3] += 0.636363636f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.25f;
                            probs[3] += 0.75f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    }
}

static inline void predict_tree_94(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co_ma5 <= 38.6999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 45.2000008f) {
                probs[0] += 0.142857143f;
                probs[1] += 0.857142857f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_temp <= 0.313501f) {
                    if (ror_temp <= -0.473530486f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.777777778f;
                        probs[2] += 0.0f;
                        probs[3] += 0.222222222f;
                    } else {
                        if (smoke_adc <= 11.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (temp <= 27.15625f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0526315789f;
                                probs[1] += 0.947368421f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.666666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.333333333f;
                }
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (smoke_ma5 <= 97.6000023f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.368421053f;
                probs[3] += 0.631578947f;
            } else {
                if (smoke_adc <= 57.5f) {
                    probs[0] += 0.714285714f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.285714286f;
                } else {
                    if (co_ma5 <= 218.0f) {
                        if (ror_temp <= 1.87126395f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        if (co <= 371.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co_ma5 <= 337.899994f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.7f;
                                probs[3] += 0.3f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_95(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 41.5f) {
        if (smoke_ma5 <= 1.5f) {
            if (smoke_ma5 <= 1.30000001f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.714285714f;
                probs[1] += 0.285714286f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (smoke_adc <= 62.0f) {
            if (temp <= 26.875f) {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -0.0745569989f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.375f;
                        probs[2] += 0.0f;
                        probs[3] += 0.625f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.777777778f;
                        probs[2] += 0.0f;
                        probs[3] += 0.222222222f;
                    }
                }
            } else {
                if (smoke_adc <= 12.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -0.115055498f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.333333333f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        } else {
            if (temp <= 25.375f) {
                if (temp <= 23.71875f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.142857143f;
                    probs[2] += 0.857142857f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_96(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co <= 41.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 71.0f) {
                if (smoke_ma5 <= 33.999999f) {
                    if (temp <= 27.21875f) {
                        if (temp <= 27.15625f) {
                            if (co <= 50.5f) {
                                if (smoke_adc <= 6.0f) {
                                    probs[0] += 0.0238095238f;
                                    probs[1] += 0.976190476f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (ror_temp <= 0.006112f) {
                                if (ror_temp <= -0.00648299977f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.25f;
                                    probs[1] += 0.75f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        if (smoke_ma5 <= 6.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.333333333f;
                            probs[1] += 0.666666667f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.75f;
                    probs[2] += 0.0f;
                    probs[3] += 0.25f;
                }
            } else {
                if (co_ma5 <= 172.400002f) {
                    if (temp <= 26.625f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    if (temp <= 27.71875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_97(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (temp <= 24.5f) {
            if (co <= 64.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 22.59375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (smoke_ma5 <= 53.8000011f) {
                if (co_ma5 <= 42.6999989f) {
                    if (temp <= 27.40625f) {
                        if (co <= 36.5f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.777777778f;
                            probs[1] += 0.222222222f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_adc <= 108.5f) {
                    probs[0] += 0.333333333f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.666666667f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_98(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (ror_temp <= 0.846521974f) {
            if (co <= 114.5f) {
                if (temp <= 26.96875f) {
                    if (temp <= 22.625f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0526315789f;
                        probs[3] += 0.947368421f;
                    }
                } else {
                    if (co_ma5 <= 45.2000008f) {
                        probs[0] += 0.166666667f;
                        probs[1] += 0.833333333f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 27.21875f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 5.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.916666667f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0833333333f;
                            }
                        }
                    }
                }
            } else {
                if (temp <= 22.59375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (flame <= 0.5f) {
                        if (temp <= 24.21875f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_ma5 <= 346.300003f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.714285714f;
                                probs[3] += 0.285714286f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_99(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co_ma5 <= 42.6999989f) {
            if (co_ma5 <= 38.2999992f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.666666667f;
                probs[1] += 0.333333333f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 20.8999996f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co <= 142.0f) {
                    probs[0] += 0.0769230769f;
                    probs[1] += 0.384615385f;
                    probs[2] += 0.0f;
                    probs[3] += 0.538461538f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        }
    } else {
        if (temp <= 25.375f) {
            if (co <= 474.5f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.153846154f;
                probs[2] += 0.846153846f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_100(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (smoke_adc <= 24.5f) {
            if (temp <= 27.46875f) {
                if (co_ma5 <= 39.1999989f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -0.457112998f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.769230769f;
                        probs[2] += 0.0f;
                        probs[3] += 0.230769231f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0555555556f;
            probs[1] += 0.722222222f;
            probs[2] += 0.0f;
            probs[3] += 0.222222222f;
        }
    } else {
        if (temp <= 24.5f) {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 1.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 98.5f) {
                probs[0] += 0.166666667f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.833333333f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_101(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_adc <= 86.0f) {
            if (co <= 39.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 24.5f) {
                    if (smoke_adc <= 5.5f) {
                        if (co_ma5 <= 45.6000004f) {
                            probs[0] += 0.25f;
                            probs[1] += 0.75f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.75f;
                    probs[2] += 0.0f;
                    probs[3] += 0.25f;
                }
            }
        } else {
            if (co <= 221.0f) {
                if (smoke_adc <= 187.5f) {
                    if (smoke_ma5 <= 100.400002f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.875f;
                        probs[3] += 0.125f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.16f;
                    probs[3] += 0.84f;
                }
            } else {
                if (co_ma5 <= 218.200005f) {
                    if (co <= 245.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.727272727f;
                        probs[3] += 0.272727273f;
                    }
                } else {
                    if (co_ma5 <= 326.300003f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 382.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 394.5f) {
                                if (co_ma5 <= 338.099991f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.555555556f;
                                    probs[3] += 0.444444444f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_102(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 36.5f) {
        if (co_ma5 <= 42.6999989f) {
            if (smoke_ma5 <= 5.29999995f) {
                if (co_ma5 <= 36.3000011f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.8f;
                    probs[1] += 0.2f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 48.1999989f) {
                if (ror_temp <= -0.457112998f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.625f;
                    probs[2] += 0.0f;
                    probs[3] += 0.375f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.666666667f;
                probs[1] += 0.166666667f;
                probs[2] += 0.0f;
                probs[3] += 0.166666667f;
            }
        }
    } else {
        if (co_ma5 <= 349.199997f) {
            if (flame <= 0.5f) {
                if (ror_temp <= 1.98104495f) {
                    if (smoke_ma5 <= 97.6000023f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.5f;
                        probs[2] += 0.5f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 326.900009f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_temp <= -0.00769200025f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.777777778f;
                                probs[3] += 0.222222222f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (temp <= 25.65625f) {
                if (co <= 448.5f) {
                    if (ror_temp <= -0.0546765011f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.142857143f;
                        probs[2] += 0.857142857f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_103(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (ror_temp <= 0.305068493f) {
                if (co_ma5 <= 45.2000008f) {
                    probs[0] += 0.0909090909f;
                    probs[1] += 0.909090909f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 20.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 114.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.888888889f;
                            probs[2] += 0.0f;
                            probs[3] += 0.111111111f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.8f;
                probs[2] += 0.0f;
                probs[3] += 0.2f;
            }
        } else {
            if (co_ma5 <= 353.199997f) {
                if (flame <= 0.5f) {
                    if (ror_temp <= 1.98104495f) {
                        if (co <= 73.0f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co_ma5 <= 326.900009f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (co_ma5 <= 329.900009f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.5625f;
                                    probs[3] += 0.4375f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (ror_temp <= 0.595612481f) {
                    if (flame <= 0.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_104(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 42.6999989f) {
            if (co <= 38.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.857142857f;
                probs[1] += 0.142857143f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co_ma5 <= 115.299999f) {
                if (smoke_adc <= 19.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.888888889f;
                    probs[2] += 0.0f;
                    probs[3] += 0.111111111f;
                }
            } else {
                if (temp <= 22.59375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 5.14556003f) {
                        if (co <= 116.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.8f;
                            probs[3] += 0.2f;
                        } else {
                            if (ror_temp <= -0.205811001f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.666666667f;
                                probs[3] += 0.333333333f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_105(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 36.5f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 20.5f) {
                if (co_ma5 <= 45.2000008f) {
                    probs[0] += 0.2f;
                    probs[1] += 0.8f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_temp <= -0.00289949996f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.533333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.466666667f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        }
    } else {
        if (ror_temp <= 0.846521974f) {
            if (temp <= 25.21875f) {
                if (smoke_adc <= 93.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.333333333f;
                    probs[2] += 0.666666667f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_106(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (smoke_ma5 <= 20.8999996f) {
                if (co_ma5 <= 45.2000008f) {
                    probs[0] += 0.222222222f;
                    probs[1] += 0.777777778f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_adc <= 20.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.454545455f;
                    probs[2] += 0.0f;
                    probs[3] += 0.545454545f;
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (smoke_adc <= 93.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.454545455f;
                    probs[3] += 0.545454545f;
                } else {
                    if (temp <= 26.6875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_107(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 36.5f) {
        if (co_ma5 <= 42.6999989f) {
            if (temp <= 27.40625f) {
                if (co <= 36.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.8f;
                    probs[1] += 0.2f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co <= 42.5f) {
                probs[0] += 0.5f;
                probs[1] += 0.5f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 20.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -0.00289949996f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.625f;
                        probs[2] += 0.0f;
                        probs[3] += 0.375f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        }
    } else {
        if (smoke_ma5 <= 443.100006f) {
            if (smoke_ma5 <= 91.7000008f) {
                if (co_ma5 <= 139.699997f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.466666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.533333333f;
                }
            } else {
                if (smoke_ma5 <= 190.199997f) {
                    if (temp <= 26.15625f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    if (co_ma5 <= 223.400002f) {
                        if (ror_temp <= 4.61734259f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.235294118f;
                            probs[3] += 0.764705882f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        if (ror_temp <= 1.05891299f) {
                            if (flame <= 0.5f) {
                                if (co <= 371.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.962962963f;
                                    probs[3] += 0.037037037f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 1.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_108(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (ror_temp <= 0.00416550005f) {
                if (smoke_ma5 <= 78.9999981f) {
                    if (ror_temp <= -1.6e-05f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 7.0999999f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co_ma5 <= 56.0f) {
                                probs[0] += 0.272727273f;
                                probs[1] += 0.727272727f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    if (ror_temp <= -0.183061495f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.523809524f;
                        probs[3] += 0.476190476f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (smoke_adc <= 64.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 218.0f) {
                        if (temp <= 26.59375f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        if (co <= 380.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 424.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.4f;
                                probs[3] += 0.6f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_109(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (co_ma5 <= 119.799999f) {
            if (flame <= 0.5f) {
                if (co <= 114.5f) {
                    if (co <= 44.5f) {
                        probs[0] += 0.1875f;
                        probs[1] += 0.8125f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 45.2000008f) {
                            probs[0] += 0.125f;
                            probs[1] += 0.875f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.55f;
                    probs[2] += 0.35f;
                    probs[3] += 0.1f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (ror_temp <= 0.846521974f) {
                if (temp <= 22.59375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -0.289724998f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        if (temp <= 24.28125f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.285714286f;
                            probs[3] += 0.714285714f;
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_110(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (smoke_ma5 <= 1.5f) {
            if (co <= 38.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 27.4375f) {
                if (ror_temp <= -0.0508650001f) {
                    if (co_ma5 <= 41.8999996f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 18.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.714285714f;
                            probs[2] += 0.0f;
                            probs[3] += 0.285714286f;
                        }
                    }
                } else {
                    if (temp <= 21.46875f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 7.5f) {
                            if (co <= 41.5f) {
                                probs[0] += 1.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (co <= 47.5f) {
                                    probs[0] += 0.0769230769f;
                                    probs[1] += 0.923076923f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        } else {
                            if (co_ma5 <= 39.1999989f) {
                                probs[0] += 1.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (smoke_ma5 <= 21.8000002f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.846153846f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.153846154f;
                                }
                            }
                        }
                    }
                }
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        }
    } else {
        if (temp <= 25.375f) {
            if (temp <= 23.71875f) {
                probs[0] += 0.0f;
                probs[1] += 0.222222222f;
                probs[2] += 0.777777778f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_111(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (ror_temp <= 0.942852974f) {
        if (co_ma5 <= 40.7999992f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 51.7999992f) {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.851851852f;
                    probs[2] += 0.0f;
                    probs[3] += 0.148148148f;
                }
            } else {
                if (flame <= 0.5f) {
                    if (co <= 80.0f) {
                        probs[0] += 0.555555556f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.444444444f;
                    } else {
                        if (temp <= 24.21875f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 355.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.923076923f;
                                probs[3] += 0.0769230769f;
                            }
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_112(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 41.5f) {
        if (smoke_ma5 <= 1.5f) {
            if (ror_temp <= 0.131199501f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.888888889f;
                probs[1] += 0.111111111f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (smoke_ma5 <= 48.7999992f) {
            if (ror_temp <= 0.313501f) {
                if (smoke_ma5 <= 20.8999996f) {
                    if (ror_temp <= 3.34388642e-06f) {
                        if (temp <= 27.15625f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 10.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.222222222f;
                                probs[1] += 0.777777778f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_ma5 <= 25.3999996f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.785714286f;
                        probs[2] += 0.0f;
                        probs[3] += 0.214285714f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.769230769f;
                probs[2] += 0.0f;
                probs[3] += 0.230769231f;
            }
        } else {
            if (flame <= 0.5f) {
                if (ror_temp <= 1.98104495f) {
                    if (temp <= 24.21875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 353.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.875f;
                            probs[3] += 0.125f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_113(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co <= 39.0f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 43.5f) {
                probs[0] += 0.181818182f;
                probs[1] += 0.818181818f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 59.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.8125f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 9.5999999f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.571428571f;
                            probs[2] += 0.0f;
                            probs[3] += 0.428571429f;
                        }
                    }
                }
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (ror_temp <= 1.98104495f) {
                if (co_ma5 <= 119.600002f) {
                    probs[0] += 0.375f;
                    probs[1] += 0.0f;
                    probs[2] += 0.625f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 24.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.5f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.5f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_114(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 36.5f) {
        if (temp <= 27.4375f) {
            if (temp <= 21.46875f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 41.8999996f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 257.699997f) {
                        if (smoke_adc <= 20.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.954545455f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0454545455f;
                        }
                    } else {
                        probs[0] += 0.0666666667f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.133333333f;
                    }
                }
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 25.21875f) {
            if (co <= 481.0f) {
                if (temp <= 23.71875f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0714285714f;
                    probs[2] += 0.928571429f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.333333333f;
                probs[2] += 0.666666667f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_115(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (ror_temp <= 0.846521974f) {
        if (co <= 42.0f) {
            if (co_ma5 <= 40.5999985f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.888888889f;
                probs[1] += 0.111111111f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_adc <= 85.5f) {
                if (smoke_adc <= 24.5f) {
                    if (smoke_adc <= 20.5f) {
                        if (co <= 50.5f) {
                            if (co_ma5 <= 45.5f) {
                                probs[0] += 0.333333333f;
                                probs[1] += 0.666666667f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.888888889f;
                        probs[2] += 0.0f;
                        probs[3] += 0.111111111f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.733333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.266666667f;
                }
            } else {
                if (flame <= 0.5f) {
                    if (temp <= 24.21875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 325.300003f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_ma5 <= 345.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.7f;
                                probs[3] += 0.3f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_116(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 27.28125f) {
            if (co <= 114.5f) {
                if (temp <= 26.96875f) {
                    if (temp <= 22.625f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0909090909f;
                        probs[3] += 0.909090909f;
                    }
                } else {
                    if (co_ma5 <= 43.8999996f) {
                        probs[0] += 0.666666667f;
                        probs[1] += 0.333333333f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co <= 159.5f) {
                    if (smoke_ma5 <= 58.1000013f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_ma5 <= 81.4999981f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= 1.14567602f) {
                            if (flame <= 0.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 1.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    }
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (temp <= 31.5f) {
                    probs[0] += 0.1f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.9f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_117(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_ma5 <= 89.0f) {
            if (smoke_adc <= 13.5f) {
                if (smoke_ma5 <= 6.54999995f) {
                    if (co <= 39.0f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co_ma5 <= 44.5f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 17.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.2f;
                            probs[1] += 0.8f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                if (co <= 45.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0163934426f;
                    probs[1] += 0.983606557f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (temp <= 24.5f) {
                if (co <= 116.5f) {
                    probs[0] += 0.142857143f;
                    probs[1] += 0.0f;
                    probs[2] += 0.857142857f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co <= 163.5f) {
                    probs[0] += 0.25f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.75f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_118(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 38.7999992f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 27.28125f) {
            if (co_ma5 <= 115.299999f) {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.111111111f;
                    probs[2] += 0.0f;
                    probs[3] += 0.888888889f;
                }
            } else {
                if (co <= 174.0f) {
                    if (smoke_ma5 <= 58.1000013f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 158.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.125f;
                            probs[1] += 0.0f;
                            probs[2] += 0.625f;
                            probs[3] += 0.25f;
                        }
                    }
                } else {
                    if (flame <= 0.5f) {
                        if (smoke_ma5 <= 87.8000011f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            if (smoke_adc <= 42.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_119(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 43.7999992f) {
            if (co_ma5 <= 38.6999989f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.833333333f;
                probs[1] += 0.166666667f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co_ma5 <= 115.299999f) {
                if (temp <= 27.21875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 61.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.2f;
                    }
                }
            } else {
                if (co <= 159.0f) {
                    if (smoke_adc <= 86.0f) {
                        if (ror_temp <= -0.0218360005f) {
                            probs[0] += 0.0833333333f;
                            probs[1] += 0.666666667f;
                            probs[2] += 0.0f;
                            probs[3] += 0.25f;
                        } else {
                            if (co <= 125.0f) {
                                if (smoke_ma5 <= 11.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0714285714f;
                                    probs[1] += 0.785714286f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.142857143f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        if (smoke_ma5 <= 104.599998f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.888888889f;
                            probs[3] += 0.111111111f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (co_ma5 <= 275.0f) {
                        if (ror_temp <= 5.08536252f) {
                            if (temp <= 22.59375f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        if (smoke_ma5 <= 135.099997f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (temp <= 24.28125f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.411764706f;
                                probs[3] += 0.588235294f;
                            }
                        }
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_120(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 41.5f) {
        if (co_ma5 <= 48.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.857142857f;
            probs[1] += 0.142857143f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (smoke_ma5 <= 68.3000011f) {
                if (temp <= 27.21875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 0.0655014981f) {
                        probs[0] += 0.0909090909f;
                        probs[1] += 0.909090909f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (temp <= 24.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_121(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 36.5f) {
        if (co_ma5 <= 39.1999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 57.5f) {
                if (co_ma5 <= 45.6000004f) {
                    probs[0] += 0.0588235294f;
                    probs[1] += 0.941176471f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 45.5f) {
                        probs[0] += 0.0454545455f;
                        probs[1] += 0.954545455f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.727272727f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.272727273f;
            }
        }
    } else {
        if (co <= 360.0f) {
            if (ror_temp <= 0.942852974f) {
                if (smoke_ma5 <= 95.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.235294118f;
                    probs[3] += 0.764705882f;
                } else {
                    if (smoke_ma5 <= 294.933334f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (flame <= 0.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (smoke_ma5 <= 446.900009f) {
                if (co_ma5 <= 445.900009f) {
                    if (co <= 449.0f) {
                        if (co_ma5 <= 367.199997f) {
                            if (ror_temp <= 3.3792714f) {
                                if (temp <= 23.90625f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.555555556f;
                                    probs[3] += 0.444444444f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 1.0f;
                            }
                        } else {
                            if (smoke_adc <= 360.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0588235294f;
                                probs[3] += 0.941176471f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 1.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.625f;
                        probs[2] += 0.125f;
                        probs[3] += 0.25f;
                    }
                } else {
                    if (smoke_ma5 <= 420.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.777777778f;
                        probs[3] += 0.222222222f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_122(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (flame <= 0.5f) {
            if (smoke_ma5 <= 68.3000011f) {
                if (co <= 44.5f) {
                    probs[0] += 0.2f;
                    probs[1] += 0.8f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 8.0999999f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 5.5f) {
                            if (ror_temp <= -5.70000011e-05f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.125f;
                                probs[1] += 0.875f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                if (ror_temp <= 1.97983897f) {
                    if (ror_temp <= -0.182550497f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.727272727f;
                        probs[3] += 0.272727273f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_123(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 48.7999992f) {
            if (temp <= 27.21875f) {
                if (temp <= 26.875f) {
                    if (smoke_ma5 <= 20.8999996f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 150.099998f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.833333333f;
                            probs[2] += 0.0f;
                            probs[3] += 0.166666667f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 6.70000005f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.2f;
                    probs[1] += 0.8f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (ror_temp <= 0.846521974f) {
                if (smoke_ma5 <= 443.100006f) {
                    if (co <= 113.5f) {
                        probs[0] += 0.142857143f;
                        probs[1] += 0.0f;
                        probs[2] += 0.142857143f;
                        probs[3] += 0.714285714f;
                    } else {
                        if (flame <= 0.5f) {
                            if (temp <= 24.21875f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (smoke_ma5 <= 345.5f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.7f;
                                    probs[3] += 0.3f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.25f;
                    probs[3] += 0.75f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_124(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 62.0f) {
            if (smoke_ma5 <= 48.1999989f) {
                if (co_ma5 <= 59.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 26.5f) {
                        if (co_ma5 <= 60.7999992f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.846153846f;
                            probs[2] += 0.0f;
                            probs[3] += 0.153846154f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.769230769f;
                        probs[2] += 0.0f;
                        probs[3] += 0.230769231f;
                    }
                }
            } else {
                probs[0] += 0.333333333f;
                probs[1] += 0.333333333f;
                probs[2] += 0.0f;
                probs[3] += 0.333333333f;
            }
        } else {
            if (smoke_ma5 <= 106.799999f) {
                if (flame <= 0.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.136363636f;
                    probs[2] += 0.409090909f;
                    probs[3] += 0.454545455f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (flame <= 0.5f) {
                    if (ror_temp <= 1.98104495f) {
                        if (co <= 370.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 375.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.727272727f;
                                probs[3] += 0.272727273f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_125(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (temp <= 27.4375f) {
            if (co_ma5 <= 39.1999989f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 32.6999998f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.772727273f;
                        probs[2] += 0.0f;
                        probs[3] += 0.227272727f;
                    } else {
                        probs[0] += 0.0833333333f;
                        probs[1] += 0.5f;
                        probs[2] += 0.0f;
                        probs[3] += 0.416666667f;
                    }
                }
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (co <= 204.5f) {
                if (ror_temp <= 1.87075347f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (co <= 371.0f) {
                    if (ror_temp <= 0.72677502f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.666666667f;
                        probs[3] += 0.333333333f;
                    }
                } else {
                    if (co_ma5 <= 337.899994f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0625f;
                        probs[2] += 0.375f;
                        probs[3] += 0.5625f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_126(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (smoke_ma5 <= 20.8999996f) {
                if (smoke_adc <= 12.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 61.7000008f) {
                        probs[0] += 0.333333333f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (smoke_adc <= 20.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.5625f;
                    probs[2] += 0.0f;
                    probs[3] += 0.4375f;
                }
            }
        } else {
            if (ror_temp <= 0.846521974f) {
                if (flame <= 0.5f) {
                    if (ror_temp <= -0.183061495f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.666666667f;
                        probs[3] += 0.333333333f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_127(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co_ma5 <= 39.0999985f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 20.5f) {
                if (temp <= 27.21875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 5.0999999f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.125f;
                        probs[1] += 0.875f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (ror_temp <= -0.00345249998f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.642857143f;
                    probs[2] += 0.0f;
                    probs[3] += 0.357142857f;
                } else {
                    if (smoke_ma5 <= 19.8000002f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.333333333f;
                    }
                }
            }
        }
    } else {
        if (smoke_adc <= 460.0f) {
            if (ror_temp <= 0.942852974f) {
                if (temp <= 25.375f) {
                    if (co_ma5 <= 275.0f) {
                        if (smoke_adc <= 98.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.222222222f;
                            probs[2] += 0.777777778f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (co <= 463.0f) {
                if (temp <= 34.40625f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0833333333f;
                    probs[3] += 0.916666667f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (smoke_ma5 <= 553.299988f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.411764706f;
                    probs[3] += 0.588235294f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_128(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 33.0f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 20.8999996f) {
                if (temp <= 27.21875f) {
                    if (co_ma5 <= 45.2000008f) {
                        probs[0] += 0.142857143f;
                        probs[1] += 0.857142857f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_adc <= 5.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.181818182f;
                        probs[1] += 0.818181818f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.352941176f;
                probs[2] += 0.0f;
                probs[3] += 0.647058824f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (ror_temp <= 1.98104495f) {
                if (ror_temp <= -0.196468003f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.727272727f;
                    probs[3] += 0.272727273f;
                } else {
                    if (smoke_adc <= 95.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.5f;
                        probs[2] += 0.5f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_129(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 38.7999992f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 119.799999f) {
                if (co <= 42.5f) {
                    probs[0] += 0.5f;
                    probs[1] += 0.5f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 114.5f) {
                        if (ror_temp <= -0.1472525f) {
                            if (ror_temp <= -0.176297002f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.25f;
                                probs[1] += 0.75f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.25f;
                        probs[3] += 0.0833333333f;
                    }
                }
            } else {
                if (temp <= 22.59375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 273.699997f) {
                        if (smoke_ma5 <= 215.099998f) {
                            if (ror_temp <= 0.343612492f) {
                                if (co_ma5 <= 174.700005f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0198019802f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.98019802f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.411764706f;
                                probs[3] += 0.588235294f;
                            }
                        } else {
                            if (smoke_ma5 <= 261.699997f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.15f;
                                probs[3] += 0.85f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.714285714f;
                                probs[3] += 0.285714286f;
                            }
                        }
                    } else {
                        if (ror_temp <= 0.621254027f) {
                            if (co_ma5 <= 292.599991f) {
                                probs[0] += 0.153846154f;
                                probs[1] += 0.0f;
                                probs[2] += 0.846153846f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_temp <= -0.181392498f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.736842105f;
                                    probs[3] += 0.263157895f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.615384615f;
                            probs[3] += 0.384615385f;
                        }
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_130(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (smoke_ma5 <= 20.3000002f) {
            if (temp <= 27.4375f) {
                if (co <= 41.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 32.6999998f) {
                if (smoke_ma5 <= 21.1999998f) {
                    probs[0] += 0.153846154f;
                    probs[1] += 0.538461538f;
                    probs[2] += 0.0f;
                    probs[3] += 0.307692308f;
                } else {
                    probs[0] += 0.0588235294f;
                    probs[1] += 0.941176471f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.1f;
                probs[1] += 0.55f;
                probs[2] += 0.0f;
                probs[3] += 0.35f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (temp <= 26.6875f) {
                if (smoke_adc <= 97.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.333333333f;
                    probs[2] += 0.666666667f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_131(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 38.5999985f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (co <= 43.5f) {
                probs[0] += 0.285714286f;
                probs[1] += 0.714285714f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 20.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 100.600002f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.7f;
                        probs[2] += 0.0f;
                        probs[3] += 0.3f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        } else {
            if (temp <= 24.5f) {
                if (co <= 115.5f) {
                    probs[0] += 0.5f;
                    probs[1] += 0.0f;
                    probs[2] += 0.5f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 84.5f) {
                    probs[0] += 0.0909090909f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.909090909f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_132(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 42.3999996f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 59.1000004f) {
                if (smoke_ma5 <= 25.3999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.125f;
                    probs[1] += 0.875f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (temp <= 24.5f) {
                    if (ror_temp <= -0.0419144984f) {
                        if (smoke_adc <= 126.0f) {
                            probs[0] += 0.111111111f;
                            probs[1] += 0.0f;
                            probs[2] += 0.888888889f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co <= 135.5f) {
                        probs[0] += 0.666666667f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.333333333f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_133(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co_ma5 <= 39.1999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 20.5f) {
                if (ror_temp <= -0.1472525f) {
                    if (smoke_ma5 <= 9.29999971f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0416666667f;
                        probs[1] += 0.958333333f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co <= 114.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.5f;
                    probs[2] += 0.0f;
                    probs[3] += 0.5f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (smoke_adc <= 86.0f) {
                probs[0] += 0.307692308f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.692307692f;
            } else {
                if (ror_temp <= 1.97983897f) {
                    if (co <= 370.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 386.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.733333333f;
                            probs[3] += 0.266666667f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_134(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 31.5f) {
                if (smoke_ma5 <= 20.8999996f) {
                    if (temp <= 27.15625f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 48.0999985f) {
                            probs[0] += 0.181818182f;
                            probs[1] += 0.818181818f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.913043478f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0869565217f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.615384615f;
                probs[2] += 0.0f;
                probs[3] += 0.384615385f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (smoke_adc <= 86.0f) {
                probs[0] += 0.545454545f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.454545455f;
            } else {
                if (temp <= 27.5625f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_135(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_adc <= 86.0f) {
            if (smoke_ma5 <= 1.5f) {
                if (smoke_ma5 <= 0.100000001f) {
                    if (ror_temp <= 0.00933599984f) {
                        probs[0] += 0.8f;
                        probs[1] += 0.2f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.3f;
                        probs[1] += 0.7f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_adc <= 3.5f) {
                        if (co <= 38.0f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 46.5f) {
                                probs[0] += 0.0833333333f;
                                probs[1] += 0.916666667f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.785714286f;
                        probs[1] += 0.214285714f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co <= 40.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 38.3999996f) {
                        if (ror_temp <= 0.0626809988f) {
                            if (co_ma5 <= 46.2000008f) {
                                probs[0] += 0.0769230769f;
                                probs[1] += 0.923076923f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (smoke_ma5 <= 7.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0909090909f;
                                probs[1] += 0.909090909f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.454545455f;
                        probs[2] += 0.0f;
                        probs[3] += 0.545454545f;
                    }
                }
            }
        } else {
            if (smoke_adc <= 208.0f) {
                if (smoke_ma5 <= 100.400002f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.875f;
                    probs[3] += 0.125f;
                } else {
                    if (co_ma5 <= 122.900002f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.888888889f;
                        probs[3] += 0.111111111f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (ror_temp <= 5.14676601f) {
                    if (co <= 371.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 23.90625f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 400.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.916666667f;
                                probs[3] += 0.0833333333f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_136(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        if (co_ma5 <= 38.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.833333333f;
            probs[1] += 0.166666667f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (smoke_adc <= 55.5f) {
            if (temp <= 26.875f) {
                if (smoke_adc <= 24.5f) {
                    if (co_ma5 <= 258.899994f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.990291262f;
                        probs[2] += 0.0f;
                        probs[3] += 0.00970873786f;
                    } else {
                        probs[0] += 0.111111111f;
                        probs[1] += 0.888888889f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.761904762f;
                    probs[2] += 0.0f;
                    probs[3] += 0.238095238f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_adc <= 193.0f) {
                if (ror_temp <= 1.120804f) {
                    if (temp <= 23.71875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.25f;
                        probs[2] += 0.75f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= -0.154762998f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.75f;
                            probs[3] += 0.25f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (co <= 230.5f) {
                    if (flame <= 0.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.291666667f;
                        probs[3] += 0.708333333f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    if (temp <= 25.375f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    }
}

static inline void predict_tree_137(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 20.8999996f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 20.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.625f;
                    probs[2] += 0.0f;
                    probs[3] += 0.375f;
                }
            }
        }
    } else {
        if (temp <= 25.375f) {
            if (ror_temp <= -0.0327029992f) {
                if (smoke_adc <= 126.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.222222222f;
                    probs[2] += 0.777777778f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_138(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (temp <= 27.4375f) {
            if (co <= 39.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 45.2999992f) {
                    probs[0] += 0.4f;
                    probs[1] += 0.6f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 59.8999996f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 60.5f) {
                            if (co <= 59.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.928571429f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0714285714f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.818181818f;
                                probs[2] += 0.0f;
                                probs[3] += 0.181818182f;
                            }
                        } else {
                            if (ror_temp <= -3.12111592e-06f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.923076923f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0769230769f;
                            }
                        }
                    }
                }
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (smoke_ma5 <= 446.900009f) {
            if (ror_temp <= 0.941646993f) {
                if (smoke_ma5 <= 97.6000023f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.5f;
                    probs[2] += 0.166666667f;
                    probs[3] += 0.333333333f;
                } else {
                    if (temp <= 25.46875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_139(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        if (co_ma5 <= 38.3999996f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.625f;
            probs[1] += 0.375f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (smoke_ma5 <= 65.8999977f) {
                if (smoke_ma5 <= 31.8000002f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.1f;
                    probs[1] += 0.9f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_adc <= 86.0f) {
                    probs[0] += 0.625f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.375f;
                } else {
                    if (co_ma5 <= 218.0f) {
                        if (smoke_adc <= 205.0f) {
                            if (smoke_ma5 <= 100.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.833333333f;
                                probs[3] += 0.166666667f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (ror_temp <= 11.601418f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.666666667f;
                                probs[3] += 0.333333333f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 1.0f;
                            }
                        }
                    } else {
                        if (smoke_ma5 <= 324.699997f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_ma5 <= 335.699997f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.545454545f;
                                probs[3] += 0.454545455f;
                            } else {
                                if (smoke_adc <= 444.5f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.857142857f;
                                    probs[3] += 0.142857143f;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_140(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 44.5f) {
                probs[0] += 0.1f;
                probs[1] += 0.9f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 26.875f) {
                    if (co <= 99.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.222222222f;
                        probs[2] += 0.0f;
                        probs[3] += 0.777777778f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co_ma5 <= 45.2000008f) {
                        probs[0] += 0.142857143f;
                        probs[1] += 0.857142857f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        }
    } else {
        if (temp <= 25.375f) {
            if (temp <= 23.71875f) {
                probs[0] += 0.0f;
                probs[1] += 0.125f;
                probs[2] += 0.875f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_141(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 27.28125f) {
            if (smoke_ma5 <= 50.3999996f) {
                if (smoke_adc <= 27.0f) {
                    if (ror_temp <= -0.473530486f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.833333333f;
                        probs[2] += 0.0f;
                        probs[3] += 0.166666667f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.714285714f;
                    probs[2] += 0.0f;
                    probs[3] += 0.285714286f;
                }
            } else {
                if (ror_temp <= 1.14567602f) {
                    if (flame <= 0.5f) {
                        if (co <= 116.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.833333333f;
                            probs[3] += 0.166666667f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (smoke_ma5 <= 85.6333313f) {
                probs[0] += 0.1f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.9f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_142(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (flame <= 0.5f) {
            if (smoke_ma5 <= 68.3000011f) {
                if (co <= 44.5f) {
                    probs[0] += 0.181818182f;
                    probs[1] += 0.818181818f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 45.2000008f) {
                        probs[0] += 0.0666666667f;
                        probs[1] += 0.933333333f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (temp <= 24.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_143(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (temp <= 26.875f) {
                if (ror_temp <= -0.0892729983f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.636363636f;
                    probs[2] += 0.0f;
                    probs[3] += 0.363636364f;
                } else {
                    if (co_ma5 <= 102.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.2f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co <= 45.5f) {
                    if (co_ma5 <= 46.7000008f) {
                        probs[0] += 0.111111111f;
                        probs[1] += 0.888888889f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_ma5 <= 12.2000003f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0769230769f;
                        probs[1] += 0.923076923f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        } else {
            if (co_ma5 <= 362.600006f) {
                if (temp <= 24.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (ror_temp <= 0.595612481f) {
                    if (temp <= 25.65625f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_144(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (ror_temp <= -0.107655503f) {
            if (co <= 38.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_temp <= -0.473530486f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.833333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.166666667f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (co <= 39.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 27.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.916666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0833333333f;
                }
            }
        }
    } else {
        if (temp <= 24.5f) {
            if (ror_temp <= -0.0249405f) {
                if (smoke_adc <= 120.5f) {
                    probs[0] += 0.2f;
                    probs[1] += 0.0f;
                    probs[2] += 0.8f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_adc <= 76.0f) {
                probs[0] += 0.133333333f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.866666667f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_145(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 48.7999992f) {
        if (ror_temp <= -0.113157f) {
            if (co_ma5 <= 45.1999989f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 60.1000004f) {
                    if (co_ma5 <= 59.6000004f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.714285714f;
                        probs[2] += 0.0f;
                        probs[3] += 0.285714286f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (co <= 39.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_temp <= 0.313501f) {
                    if (co_ma5 <= 45.2000008f) {
                        probs[0] += 0.363636364f;
                        probs[1] += 0.636363636f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.857142857f;
                    probs[2] += 0.0f;
                    probs[3] += 0.142857143f;
                }
            }
        }
    } else {
        if (co_ma5 <= 503.100006f) {
            if (smoke_ma5 <= 106.700001f) {
                if (ror_temp <= 1.0074225f) {
                    probs[0] += 0.105263158f;
                    probs[1] += 0.0f;
                    probs[2] += 0.526315789f;
                    probs[3] += 0.368421053f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (temp <= 24.5f) {
                    if (co <= 119.0f) {
                        probs[0] += 0.125f;
                        probs[1] += 0.0f;
                        probs[2] += 0.875f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co_ma5 <= 178.200005f) {
                        if (co <= 172.0f) {
                            probs[0] += 0.0909090909f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.909090909f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_146(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 53.3999996f) {
            if (ror_temp <= -0.473530486f) {
                probs[0] += 0.0f;
                probs[1] += 0.666666667f;
                probs[2] += 0.0f;
                probs[3] += 0.333333333f;
            } else {
                if (ror_temp <= 0.313501f) {
                    if (co_ma5 <= 41.1999989f) {
                        probs[0] += 0.833333333f;
                        probs[1] += 0.166666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.6f;
                    probs[2] += 0.0f;
                    probs[3] += 0.4f;
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (temp <= 24.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_147(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co_ma5 <= 42.6999989f) {
            if (co <= 39.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.666666667f;
                probs[1] += 0.333333333f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 48.1999989f) {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 150.099998f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.461538462f;
                        probs[2] += 0.0f;
                        probs[3] += 0.538461538f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.444444444f;
                probs[1] += 0.222222222f;
                probs[2] += 0.0f;
                probs[3] += 0.333333333f;
            }
        }
    } else {
        if (temp <= 25.40625f) {
            if (temp <= 23.71875f) {
                probs[0] += 0.0f;
                probs[1] += 0.0588235294f;
                probs[2] += 0.941176471f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_148(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (flame <= 0.5f) {
            if (smoke_adc <= 71.0f) {
                if (co <= 39.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 25.84375f) {
                        if (co <= 104.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.5625f;
                            probs[2] += 0.0f;
                            probs[3] += 0.4375f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (ror_temp <= 1.98104495f) {
                    if (ror_temp <= -0.196468003f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.714285714f;
                        probs[3] += 0.285714286f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_149(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (smoke_ma5 <= 2.10000002f) {
            if (smoke_ma5 <= 1.30000001f) {
                if (smoke_adc <= 0.5f) {
                    if (co_ma5 <= 40.2999992f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (temp <= 27.15625f) {
                        probs[0] += 0.166666667f;
                        probs[1] += 0.833333333f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co <= 38.0f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (ror_temp <= -0.240041994f) {
                if (co <= 43.5f) {
                    probs[0] += 0.714285714f;
                    probs[1] += 0.285714286f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 59.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 6.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.857142857f;
                            probs[2] += 0.0f;
                            probs[3] += 0.142857143f;
                        }
                    }
                }
            } else {
                if (smoke_ma5 <= 21.3000002f) {
                    if (smoke_ma5 <= 17.1000004f) {
                        if (smoke_ma5 <= 16.1000004f) {
                            if (smoke_adc <= 0.5f) {
                                if (smoke_ma5 <= 4.29999995f) {
                                    probs[0] += 0.518518519f;
                                    probs[1] += 0.481481481f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.841463415f;
                                    probs[1] += 0.158536585f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                if (temp <= 27.4375f) {
                                    probs[0] += 0.418660287f;
                                    probs[1] += 0.581339713f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 1.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        } else {
                            probs[0] += 0.266666667f;
                            probs[1] += 0.733333333f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (temp <= 21.53125f) {
                            probs[0] += 0.44f;
                            probs[1] += 0.56f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (smoke_ma5 <= 25.3999996f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.882352941f;
                        probs[2] += 0.0f;
                        probs[3] += 0.117647059f;
                    }
                }
            }
        }
    } else {
        if (smoke_ma5 <= 197.199997f) {
            if (smoke_ma5 <= 106.700001f) {
                if (ror_temp <= 1.000583f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.733333333f;
                    probs[3] += 0.266666667f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (ror_temp <= 0.75044398f) {
                    if (smoke_adc <= 109.5f) {
                        probs[0] += 0.0909090909f;
                        probs[1] += 0.0f;
                        probs[2] += 0.909090909f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (temp <= 24.5f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_temp <= -0.00106299995f) {
                    if (co_ma5 <= 299.199997f) {
                        probs[0] += 0.2f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.8f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_150(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 36.5f) {
        if (temp <= 27.4375f) {
            if (ror_temp <= -0.0846180022f) {
                if (temp <= 26.875f) {
                    if (co <= 139.5f) {
                        if (co <= 29.5f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.272727273f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.727272727f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_ma5 <= 4.39999986f) {
                        if (co <= 59.0f) {
                            probs[0] += 0.333333333f;
                            probs[1] += 0.666666667f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co <= 39.0f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (co <= 221.0f) {
                if (smoke_adc <= 187.5f) {
                    if (ror_temp <= 0.324630499f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.642857143f;
                        probs[3] += 0.357142857f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0588235294f;
                    probs[3] += 0.941176471f;
                }
            } else {
                if (smoke_ma5 <= 175.299995f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.7f;
                    probs[2] += 0.3f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 220.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.769230769f;
                        probs[3] += 0.230769231f;
                    } else {
                        if (smoke_ma5 <= 324.699997f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_temp <= 0.709990501f) {
                                if (co <= 370.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.93877551f;
                                    probs[3] += 0.0612244898f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.428571429f;
                                probs[3] += 0.571428571f;
                            }
                        }
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_151(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_adc <= 86.0f) {
            if (smoke_adc <= 13.5f) {
                if (co <= 39.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_temp <= 0.0002045f) {
                    if (ror_temp <= -0.00586599996f) {
                        if (co_ma5 <= 48.5f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.6f;
                            probs[2] += 0.0f;
                            probs[3] += 0.4f;
                        }
                    } else {
                        if (co <= 98.5f) {
                            probs[0] += 0.4f;
                            probs[1] += 0.6f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (co <= 35.5f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.384615385f;
                        probs[1] += 0.461538462f;
                        probs[2] += 0.0f;
                        probs[3] += 0.153846154f;
                    }
                }
            }
        } else {
            if (smoke_adc <= 444.5f) {
                if (co <= 278.5f) {
                    if (smoke_ma5 <= 214.25f) {
                        if (smoke_ma5 <= 100.400002f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.7f;
                            probs[3] += 0.3f;
                        } else {
                            if (co <= 148.5f) {
                                if (ror_temp <= 0.0565475002f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.6f;
                                    probs[3] += 0.4f;
                                }
                            } else {
                                if (co_ma5 <= 151.099998f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.75f;
                                    probs[3] += 0.25f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        }
                    } else {
                        if (ror_temp <= 7.14414051f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    }
                } else {
                    if (ror_temp <= -0.181392498f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.777777778f;
                        probs[3] += 0.222222222f;
                    } else {
                        if (smoke_adc <= 407.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 413.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.777777778f;
                                probs[3] += 0.222222222f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.636363636f;
                probs[3] += 0.363636364f;
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_152(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 62.0f) {
            if (smoke_adc <= 20.5f) {
                if (co <= 50.5f) {
                    if (co_ma5 <= 45.6999989f) {
                        probs[0] += 0.125f;
                        probs[1] += 0.875f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.631578947f;
                    probs[2] += 0.0f;
                    probs[3] += 0.368421053f;
                }
            }
        } else {
            if (temp <= 25.375f) {
                if (smoke_adc <= 101.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.2f;
                    probs[2] += 0.8f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_153(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (smoke_ma5 <= 20.8999996f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.863636364f;
                probs[2] += 0.0f;
                probs[3] += 0.136363636f;
            }
        } else {
            if (smoke_ma5 <= 446.900009f) {
                if (temp <= 24.5f) {
                    if (temp <= 23.84375f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 253.800003f) {
                            probs[0] += 0.142857143f;
                            probs[1] += 0.0f;
                            probs[2] += 0.857142857f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 282.0f) {
                                probs[0] += 0.0769230769f;
                                probs[1] += 0.0f;
                                probs[2] += 0.923076923f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    if (co_ma5 <= 99.375f) {
                        probs[0] += 0.0714285714f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.928571429f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_154(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 62.0f) {
            if (co <= 42.5f) {
                probs[0] += 0.5f;
                probs[1] += 0.5f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 32.6999998f) {
                    if (ror_temp <= -0.473530486f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.2f;
                    } else {
                        if (co_ma5 <= 45.5f) {
                            probs[0] += 0.0909090909f;
                            probs[1] += 0.909090909f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.75f;
                    probs[2] += 0.0f;
                    probs[3] += 0.25f;
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (smoke_adc <= 189.0f) {
                    if (smoke_ma5 <= 97.6000023f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.1f;
                        probs[2] += 0.7f;
                        probs[3] += 0.2f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (temp <= 26.6875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_155(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (ror_temp <= -0.113956001f) {
            if (co_ma5 <= 42.2999992f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 15.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.7f;
                    probs[2] += 0.0f;
                    probs[3] += 0.3f;
                }
            }
        } else {
            if (smoke_adc <= 24.5f) {
                if (co_ma5 <= 39.0999985f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 41.5f) {
                        probs[0] += 0.8f;
                        probs[1] += 0.2f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.95f;
                probs[2] += 0.0f;
                probs[3] += 0.05f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (ror_temp <= 1.98104495f) {
                if (smoke_adc <= 95.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.166666667f;
                    probs[2] += 0.833333333f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 371.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= -0.0109609989f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.8f;
                            probs[3] += 0.2f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_156(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 40.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (flame <= 0.5f) {
            if (temp <= 24.5f) {
                if (temp <= 22.59375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_temp <= 1.76458146f) {
                    if (co_ma5 <= 69.6999969f) {
                        if (ror_temp <= -0.00406750012f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_ma5 <= 9.0999999f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.2f;
                                probs[1] += 0.8f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.571428571f;
                        probs[2] += 0.0f;
                        probs[3] += 0.428571429f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_157(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 41.5f) {
        if (co_ma5 <= 48.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.875f;
            probs[1] += 0.125f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (smoke_adc <= 62.0f) {
            if (ror_temp <= -0.464626998f) {
                probs[0] += 0.0f;
                probs[1] += 0.529411765f;
                probs[2] += 0.0f;
                probs[3] += 0.470588235f;
            } else {
                if (smoke_adc <= 24.5f) {
                    if (co_ma5 <= 45.2000008f) {
                        probs[0] += 0.166666667f;
                        probs[1] += 0.833333333f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.75f;
                    probs[2] += 0.0f;
                    probs[3] += 0.25f;
                }
            }
        } else {
            if (co_ma5 <= 353.199997f) {
                if (smoke_adc <= 89.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0952380952f;
                    probs[2] += 0.0f;
                    probs[3] += 0.904761905f;
                } else {
                    if (temp <= 25.375f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                if (co_ma5 <= 500.0f) {
                    if (co_ma5 <= 425.599991f) {
                        if (co_ma5 <= 374.699997f) {
                            if (temp <= 28.9375f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 1.0f;
                            }
                        } else {
                            if (co <= 428.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 1.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.2f;
                                probs[3] += 0.8f;
                            }
                        }
                    } else {
                        if (smoke_adc <= 420.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.842105263f;
                            probs[3] += 0.157894737f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.705882353f;
                            probs[3] += 0.294117647f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_158(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 48.7999992f) {
        if (co <= 41.5f) {
            if (smoke_adc <= 0.5f) {
                if (co <= 35.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.875f;
                    probs[1] += 0.125f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_adc <= 24.5f) {
                if (smoke_adc <= 20.5f) {
                    if (temp <= 27.21875f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 5.4000001f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.1f;
                            probs[1] += 0.9f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.947368421f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0526315789f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.727272727f;
                probs[2] += 0.0f;
                probs[3] += 0.272727273f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (smoke_ma5 <= 97.6000023f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.461538462f;
                probs[3] += 0.538461538f;
            } else {
                if (ror_temp <= 1.98104495f) {
                    if (ror_temp <= -0.183061495f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.736842105f;
                        probs[3] += 0.263157895f;
                    } else {
                        if (ror_temp <= -0.0419144984f) {
                            if (ror_temp <= -0.0562235005f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.125f;
                                probs[1] += 0.0f;
                                probs[2] += 0.875f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_159(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_ma5 <= 89.8000031f) {
            if (co_ma5 <= 39.1999989f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 27.21875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 7.5f) {
                        if (smoke_adc <= 0.5f) {
                            probs[0] += 0.0833333333f;
                            probs[1] += 0.916666667f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.1f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.1f;
                    }
                }
            }
        } else {
            if (smoke_adc <= 57.5f) {
                probs[0] += 0.545454545f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.454545455f;
            } else {
                if (ror_temp <= 1.98104495f) {
                    if (ror_temp <= -0.196468003f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.833333333f;
                        probs[3] += 0.166666667f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_160(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 62.0f) {
            if (ror_temp <= -0.473530486f) {
                probs[0] += 0.0f;
                probs[1] += 0.666666667f;
                probs[2] += 0.0f;
                probs[3] += 0.333333333f;
            } else {
                if (co <= 39.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 32.6999998f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.705882353f;
                        probs[2] += 0.0f;
                        probs[3] += 0.294117647f;
                    }
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (temp <= 26.6875f) {
                    if (temp <= 23.71875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0526315789f;
                        probs[2] += 0.947368421f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_161(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 20.8999996f) {
                if (smoke_adc <= 14.5f) {
                    if (smoke_ma5 <= 0.700000018f) {
                        if (co_ma5 <= 46.5f) {
                            probs[0] += 0.2f;
                            probs[1] += 0.8f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_ma5 <= 12.5f) {
                        probs[0] += 0.181818182f;
                        probs[1] += 0.818181818f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (smoke_adc <= 20.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.6875f;
                    probs[2] += 0.0f;
                    probs[3] += 0.3125f;
                }
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (temp <= 26.6875f) {
                if (co_ma5 <= 275.0f) {
                    if (temp <= 23.71875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.260869565f;
                        probs[2] += 0.739130435f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_162(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 43.7999992f) {
        if (smoke_adc <= 8.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 36.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.777777778f;
                probs[1] += 0.222222222f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        }
    } else {
        if (smoke_adc <= 62.0f) {
            if (smoke_adc <= 20.5f) {
                if (temp <= 27.21875f) {
                    if (smoke_ma5 <= 25.3999996f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.2f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co <= 52.5f) {
                        probs[0] += 0.277777778f;
                        probs[1] += 0.722222222f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co <= 101.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.285714286f;
                    probs[2] += 0.0f;
                    probs[3] += 0.714285714f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (temp <= 25.375f) {
                if (smoke_ma5 <= 100.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.166666667f;
                    probs[2] += 0.833333333f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_163(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 38.6999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 27.28125f) {
            if (smoke_adc <= 85.5f) {
                if (co <= 73.5f) {
                    if (co_ma5 <= 69.7999992f) {
                        if (co_ma5 <= 59.8999996f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 11.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.846153846f;
                                probs[2] += 0.0f;
                                probs[3] += 0.153846154f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.857142857f;
                        probs[2] += 0.0f;
                        probs[3] += 0.142857143f;
                    }
                } else {
                    if (smoke_adc <= 36.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.555555556f;
                        probs[2] += 0.0f;
                        probs[3] += 0.444444444f;
                    }
                }
            } else {
                if (flame <= 0.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (co_ma5 <= 104.349998f) {
                probs[0] += 0.3f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.7f;
            } else {
                if (flame <= 0.5f) {
                    if (co <= 147.5f) {
                        probs[0] += 0.428571429f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.571428571f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_164(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 41.5f) {
        if (co_ma5 <= 38.6999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.8f;
            probs[1] += 0.2f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (co <= 115.5f) {
            if (smoke_ma5 <= 20.8999996f) {
                if (smoke_ma5 <= 7.0999999f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 50.5f) {
                        if (ror_temp <= -0.154450506f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.166666667f;
                            probs[1] += 0.833333333f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0769230769f;
                probs[3] += 0.923076923f;
            }
        } else {
            if (temp <= 25.375f) {
                if (ror_temp <= 0.000660378872f) {
                    if (smoke_ma5 <= 79.3999996f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_ma5 <= 100.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.363636364f;
                        probs[2] += 0.636363636f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_165(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 27.28125f) {
            if (smoke_ma5 <= 50.3999996f) {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 20.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.434782609f;
                        probs[2] += 0.0f;
                        probs[3] += 0.565217391f;
                    }
                }
            } else {
                if (smoke_ma5 <= 442.0f) {
                    if (temp <= 24.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.277777778f;
                    probs[3] += 0.722222222f;
                }
            }
        } else {
            if (co <= 74.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_166(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co_ma5 <= 42.6999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 100.300001f) {
                if (temp <= 26.875f) {
                    if (ror_temp <= -0.0892729983f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.75f;
                        probs[2] += 0.0f;
                        probs[3] += 0.25f;
                    } else {
                        if (co <= 102.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.8f;
                            probs[2] += 0.0f;
                            probs[3] += 0.2f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.666666667f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.333333333f;
            }
        }
    } else {
        if (co_ma5 <= 351.399994f) {
            if (smoke_ma5 <= 106.700001f) {
                if (flame <= 0.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.176470588f;
                    probs[2] += 0.470588235f;
                    probs[3] += 0.352941176f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (temp <= 25.46875f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (co <= 436.0f) {
                if (smoke_ma5 <= 386.0f) {
                    if (smoke_ma5 <= 365.899994f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0833333333f;
                        probs[3] += 0.916666667f;
                    }
                } else {
                    if (temp <= 25.65625f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                if (temp <= 26.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_167(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (smoke_ma5 <= 1.67500001f) {
            if (co_ma5 <= 39.3999996f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co_ma5 <= 43.7999992f) {
                if (temp <= 27.40625f) {
                    if (temp <= 27.15625f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 8.5f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.833333333f;
                            probs[1] += 0.166666667f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co <= 45.5f) {
                    probs[0] += 0.25f;
                    probs[1] += 0.75f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 24.5f) {
                        if (temp <= 26.875f) {
                            if (ror_temp <= -0.0950154997f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.857142857f;
                                probs[2] += 0.0f;
                                probs[3] += 0.142857143f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.538461538f;
                        probs[2] += 0.0f;
                        probs[3] += 0.461538462f;
                    }
                }
            }
        }
    } else {
        if (smoke_adc <= 460.0f) {
            if (temp <= 25.375f) {
                if (temp <= 23.71875f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0909090909f;
                    probs[2] += 0.909090909f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (ror_temp <= 0.444720984f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.333333333f;
                probs[3] += 0.666666667f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_168(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 45.2000008f) {
                probs[0] += 0.222222222f;
                probs[1] += 0.777777778f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 20.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 114.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.636363636f;
                        probs[2] += 0.0f;
                        probs[3] += 0.363636364f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (co_ma5 <= 136.300003f) {
                if (ror_temp <= 0.177248001f) {
                    if (smoke_adc <= 95.5f) {
                        probs[0] += 0.0833333333f;
                        probs[1] += 0.0f;
                        probs[2] += 0.916666667f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.166666667f;
                    probs[3] += 0.833333333f;
                }
            } else {
                if (temp <= 24.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 11.601418f) {
                        probs[0] += 0.153846154f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.846153846f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_169(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (ror_temp <= 0.846521974f) {
        if (co_ma5 <= 38.6999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 115.5f) {
                if (smoke_ma5 <= 20.8999996f) {
                    if (temp <= 27.21875f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= -0.0309680013f) {
                            probs[0] += 0.181818182f;
                            probs[1] += 0.818181818f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.157894737f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.842105263f;
                }
            } else {
                if (temp <= 22.59375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 25.375f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_170(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 32.6999998f) {
            if (co <= 44.5f) {
                probs[0] += 0.0833333333f;
                probs[1] += 0.916666667f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co <= 60.5f) {
                    if (temp <= 27.03125f) {
                        if (ror_temp <= -0.439973995f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.857142857f;
                            probs[2] += 0.0f;
                            probs[3] += 0.142857143f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (ror_temp <= 0.846521974f) {
                if (smoke_adc <= 94.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.238095238f;
                    probs[2] += 0.0952380952f;
                    probs[3] += 0.666666667f;
                } else {
                    if (temp <= 25.375f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_171(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (ror_temp <= -0.450195491f) {
                probs[0] += 0.0f;
                probs[1] += 0.666666667f;
                probs[2] += 0.0f;
                probs[3] += 0.333333333f;
            } else {
                if (ror_temp <= 0.313501f) {
                    if (ror_temp <= -0.0924099982f) {
                        if (co <= 49.5f) {
                            probs[0] += 0.222222222f;
                            probs[1] += 0.777777778f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (temp <= 27.21875f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_ma5 <= 4.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0769230769f;
                                probs[1] += 0.923076923f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.636363636f;
                    probs[2] += 0.0f;
                    probs[3] += 0.363636364f;
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (ror_temp <= 1.97983897f) {
                    if (co <= 80.0f) {
                        probs[0] += 0.5f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.5f;
                    } else {
                        if (co <= 371.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 377.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.444444444f;
                                probs[3] += 0.555555556f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_172(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co_ma5 <= 39.1999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 20.8999996f) {
                if (co_ma5 <= 45.2000008f) {
                    probs[0] += 0.0833333333f;
                    probs[1] += 0.916666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 31.8000002f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.636363636f;
                    probs[2] += 0.0f;
                    probs[3] += 0.363636364f;
                } else {
                    probs[0] += 0.1f;
                    probs[1] += 0.9f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        }
    } else {
        if (smoke_adc <= 188.5f) {
            if (smoke_adc <= 99.5f) {
                if (ror_temp <= 1.0227235f) {
                    probs[0] += 0.142857143f;
                    probs[1] += 0.0f;
                    probs[2] += 0.5f;
                    probs[3] += 0.357142857f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (ror_temp <= 3.8646041f) {
                    if (co <= 122.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.545454545f;
                        probs[3] += 0.454545455f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (temp <= 25.375f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_173(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (ror_temp <= 0.846521974f) {
        if (co_ma5 <= 39.1999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 85.5f) {
                if (co <= 42.5f) {
                    probs[0] += 0.6f;
                    probs[1] += 0.4f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 48.5f) {
                        if (smoke_adc <= 8.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.647058824f;
                            probs[2] += 0.0f;
                            probs[3] += 0.352941176f;
                        }
                    } else {
                        if (co_ma5 <= 59.8999996f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co_ma5 <= 60.3999996f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.714285714f;
                                probs[2] += 0.0f;
                                probs[3] += 0.285714286f;
                            } else {
                                if (ror_temp <= 0.00998000032f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.875f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.125f;
                                }
                            }
                        }
                    }
                }
            } else {
                if (ror_temp <= -0.238801993f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                } else {
                    if (smoke_adc <= 444.5f) {
                        if (ror_temp <= 0.390674502f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 387.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.6875f;
                                probs[3] += 0.3125f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.551724138f;
                        probs[3] += 0.448275862f;
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_174(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (smoke_adc <= 23.5f) {
            if (ror_temp <= -0.0577760004f) {
                if (ror_temp <= -0.336767495f) {
                    if (smoke_adc <= 11.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.588235294f;
                        probs[2] += 0.0f;
                        probs[3] += 0.411764706f;
                    }
                } else {
                    if (smoke_adc <= 19.5f) {
                        if (co <= 39.0f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (smoke_ma5 <= 1.5f) {
                    if (co_ma5 <= 39.7999992f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (temp <= 27.4375f) {
                        if (smoke_ma5 <= 6.5f) {
                            if (co <= 41.5f) {
                                probs[0] += 1.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (co_ma5 <= 42.3999996f) {
                                probs[0] += 1.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        } else {
            if (smoke_adc <= 31.5f) {
                probs[0] += 0.111111111f;
                probs[1] += 0.888888889f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.785714286f;
                probs[2] += 0.0f;
                probs[3] += 0.214285714f;
            }
        }
    } else {
        if (co_ma5 <= 353.199997f) {
            if (temp <= 25.375f) {
                if (co <= 116.5f) {
                    probs[0] += 0.222222222f;
                    probs[1] += 0.0f;
                    probs[2] += 0.777777778f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co <= 109.0f) {
                    probs[0] += 0.166666667f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.833333333f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (flame <= 0.5f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_175(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (smoke_ma5 <= 20.8999996f) {
                if (co <= 44.5f) {
                    probs[0] += 0.133333333f;
                    probs[1] += 0.866666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 45.2000008f) {
                        probs[0] += 0.125f;
                        probs[1] += 0.875f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (smoke_ma5 <= 25.3999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.764705882f;
                    probs[2] += 0.0f;
                    probs[3] += 0.235294118f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (smoke_ma5 <= 443.100006f) {
                if (smoke_ma5 <= 89.8000031f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                } else {
                    if (ror_temp <= 0.941646993f) {
                        if (temp <= 24.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_176(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 43.7999992f) {
        if (smoke_adc <= 8.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 36.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.8f;
                probs[1] += 0.2f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        }
    } else {
        if (smoke_adc <= 62.0f) {
            if (smoke_ma5 <= 20.8999996f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co <= 140.5f) {
                    probs[0] += 0.0666666667f;
                    probs[1] += 0.2f;
                    probs[2] += 0.0f;
                    probs[3] += 0.733333333f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (ror_temp <= 0.845315993f) {
                if (temp <= 25.375f) {
                    if (smoke_ma5 <= 100.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.166666667f;
                        probs[2] += 0.833333333f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_177(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co <= 42.0f) {
            if (ror_temp <= 0.132841505f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 2.89999998f) {
                    probs[0] += 0.833333333f;
                    probs[1] += 0.166666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (co <= 159.5f) {
                if (smoke_ma5 <= 55.1000013f) {
                    if (co <= 45.5f) {
                        if (smoke_adc <= 0.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0769230769f;
                            probs[1] += 0.923076923f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (co_ma5 <= 45.7999992f) {
                            probs[0] += 0.0714285714f;
                            probs[1] += 0.928571429f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (co_ma5 <= 150.199997f) {
                        if (co_ma5 <= 120.150002f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.75f;
                            probs[3] += 0.25f;
                        } else {
                            if (smoke_ma5 <= 113.599998f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.7f;
                                probs[3] += 0.3f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.642857143f;
                        probs[3] += 0.357142857f;
                    }
                }
            } else {
                if (ror_temp <= 5.14676601f) {
                    if (smoke_adc <= 93.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_178(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (ror_temp <= -0.219129495f) {
            if (temp <= 27.40625f) {
                if (smoke_ma5 <= 9.79999971f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.692307692f;
                    probs[2] += 0.0f;
                    probs[3] += 0.307692308f;
                }
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co <= 39.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co <= 44.5f) {
                    probs[0] += 0.153846154f;
                    probs[1] += 0.846153846f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 37.1000004f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.2f;
                    }
                }
            }
        }
    } else {
        if (temp <= 25.375f) {
            if (co <= 118.5f) {
                probs[0] += 0.0769230769f;
                probs[1] += 0.0f;
                probs[2] += 0.923076923f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co <= 98.5f) {
                probs[0] += 0.375f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.625f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_179(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 39.1999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 114.5f) {
                if (temp <= 27.625f) {
                    if (smoke_ma5 <= 19.6000004f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.777777778f;
                        probs[2] += 0.111111111f;
                        probs[3] += 0.111111111f;
                    }
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_adc <= 81.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 26.6875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_180(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (temp <= 27.4375f) {
            if (co <= 39.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 26.875f) {
                    if (co <= 99.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.615384615f;
                        probs[2] += 0.0f;
                        probs[3] += 0.384615385f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_temp <= 0.0626809988f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= 0.0718945004f) {
                            probs[0] += 0.0714285714f;
                            probs[1] += 0.928571429f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 24.5f) {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 1.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 44.5f) {
                probs[0] += 0.666666667f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.333333333f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_181(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 53.3999996f) {
            if (ror_temp <= -0.473530486f) {
                probs[0] += 0.0f;
                probs[1] += 0.538461538f;
                probs[2] += 0.0f;
                probs[3] += 0.461538462f;
            } else {
                if (ror_temp <= 0.313501f) {
                    if (smoke_ma5 <= 8.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 8.9000001f) {
                            probs[0] += 0.0833333333f;
                            probs[1] += 0.916666667f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.777777778f;
                    probs[2] += 0.0f;
                    probs[3] += 0.222222222f;
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (smoke_adc <= 93.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.5625f;
                    probs[3] += 0.4375f;
                } else {
                    if (co_ma5 <= 218.0f) {
                        if (temp <= 26.625f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        if (co <= 371.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (temp <= 24.21875f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.6f;
                                probs[3] += 0.4f;
                            }
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_182(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (temp <= 26.875f) {
                if (ror_temp <= -0.097533498f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.727272727f;
                    probs[2] += 0.0f;
                    probs[3] += 0.272727273f;
                } else {
                    if (co_ma5 <= 102.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.888888889f;
                        probs[2] += 0.0f;
                        probs[3] += 0.111111111f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co_ma5 <= 45.2000008f) {
                    probs[0] += 0.0769230769f;
                    probs[1] += 0.923076923f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        }
    } else {
        if (temp <= 25.375f) {
            if (smoke_ma5 <= 102.599998f) {
                probs[0] += 0.0f;
                probs[1] += 0.181818182f;
                probs[2] += 0.818181818f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_183(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 62.0f) {
            if (smoke_adc <= 20.5f) {
                if (co <= 50.5f) {
                    if (temp <= 27.15625f) {
                        if (co_ma5 <= 45.6999989f) {
                            probs[0] += 0.166666667f;
                            probs[1] += 0.833333333f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.166666667f;
                        probs[1] += 0.833333333f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.523809524f;
                    probs[2] += 0.0f;
                    probs[3] += 0.476190476f;
                }
            }
        } else {
            if (temp <= 25.375f) {
                if (temp <= 23.71875f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0625f;
                    probs[2] += 0.9375f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_184(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        if (smoke_ma5 <= 5.29999995f) {
            if (smoke_ma5 <= 5.0999999f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 32.7999992f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.833333333f;
                    probs[1] += 0.166666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 27.28125f) {
            if (smoke_adc <= 85.5f) {
                if (smoke_ma5 <= 37.1000004f) {
                    if (ror_temp <= -0.464626998f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.714285714f;
                        probs[2] += 0.0f;
                        probs[3] += 0.285714286f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0833333333f;
                    probs[1] += 0.416666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.5f;
                }
            } else {
                if (ror_temp <= -0.289724998f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                } else {
                    if (flame <= 0.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            if (co <= 118.0f) {
                probs[0] += 0.857142857f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.142857143f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_185(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 41.5f) {
        if (smoke_ma5 <= 1.5f) {
            if (ror_temp <= 0.126602504f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.923076923f;
                probs[1] += 0.0769230769f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 27.28125f) {
            if (smoke_adc <= 62.0f) {
                if (smoke_ma5 <= 32.6999998f) {
                    if (ror_temp <= -0.466091499f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.2f;
                    } else {
                        if (co_ma5 <= 45.2000008f) {
                            probs[0] += 0.142857143f;
                            probs[1] += 0.857142857f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.428571429f;
                    probs[2] += 0.0f;
                    probs[3] += 0.571428571f;
                }
            } else {
                if (temp <= 25.375f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (smoke_adc <= 86.5f) {
                probs[0] += 0.0588235294f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.941176471f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_186(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (co_ma5 <= 73.0999985f) {
            if (co <= 44.5f) {
                probs[0] += 0.125f;
                probs[1] += 0.875f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co <= 59.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 10.0999999f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0714285714f;
                        probs[1] += 0.571428571f;
                        probs[2] += 0.0f;
                        probs[3] += 0.357142857f;
                    }
                }
            }
        } else {
            if (smoke_adc <= 62.0f) {
                if (smoke_adc <= 24.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.576923077f;
                    probs[2] += 0.0f;
                    probs[3] += 0.423076923f;
                }
            } else {
                if (ror_temp <= 0.846521974f) {
                    if (smoke_adc <= 444.5f) {
                        if (temp <= 25.375f) {
                            if (smoke_adc <= 95.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0909090909f;
                                probs[2] += 0.909090909f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        }
                    } else {
                        if (co_ma5 <= 426.300003f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.142857143f;
                            probs[3] += 0.857142857f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.818181818f;
                            probs[3] += 0.181818182f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_187(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (ror_temp <= 0.846521974f) {
            if (smoke_ma5 <= 53.3999996f) {
                if (smoke_ma5 <= 20.8999996f) {
                    if (temp <= 27.21875f) {
                        if (ror_temp <= 5.1e-05f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co_ma5 <= 45.6999989f) {
                                probs[0] += 0.0714285714f;
                                probs[1] += 0.928571429f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        if (co <= 52.5f) {
                            probs[0] += 0.2f;
                            probs[1] += 0.8f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (co_ma5 <= 167.099998f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.272727273f;
                        probs[2] += 0.0f;
                        probs[3] += 0.727272727f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (flame <= 0.5f) {
                    if (temp <= 24.28125f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.6f;
                        probs[3] += 0.4f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_188(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.1999989f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 50.3999996f) {
            if (co <= 45.5f) {
                if (smoke_ma5 <= 1.30000001f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.142857143f;
                    probs[1] += 0.857142857f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_temp <= -0.473530486f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.75f;
                    probs[2] += 0.0f;
                    probs[3] += 0.25f;
                } else {
                    if (ror_temp <= 0.289519489f) {
                        if (smoke_ma5 <= 12.7000003f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co_ma5 <= 93.9000015f) {
                                probs[0] += 0.0666666667f;
                                probs[1] += 0.933333333f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.875f;
                        probs[2] += 0.0f;
                        probs[3] += 0.125f;
                    }
                }
            }
        } else {
            if (smoke_adc <= 460.0f) {
                if (temp <= 25.375f) {
                    if (ror_temp <= -0.0249405f) {
                        if (temp <= 23.84375f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.105263158f;
                            probs[1] += 0.0f;
                            probs[2] += 0.894736842f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_adc <= 80.5f) {
                        probs[0] += 0.2f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.8f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                if (smoke_ma5 <= 392.299988f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.1875f;
                    probs[3] += 0.8125f;
                } else {
                    if (temp <= 28.3125f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0769230769f;
                        probs[3] += 0.923076923f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    }
}

static inline void predict_tree_189(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co <= 39.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 27.28125f) {
            if (co <= 116.5f) {
                if (smoke_adc <= 24.5f) {
                    if (ror_temp <= -0.464551985f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.705882353f;
                        probs[2] += 0.0f;
                        probs[3] += 0.294117647f;
                    } else {
                        if (co_ma5 <= 45.6999989f) {
                            probs[0] += 0.0909090909f;
                            probs[1] += 0.909090909f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.166666667f;
                    probs[3] += 0.833333333f;
                }
            } else {
                if (smoke_adc <= 86.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 25.375f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            if (co_ma5 <= 109.099998f) {
                probs[0] += 0.1f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.9f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_190(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (temp <= 27.4375f) {
            if (smoke_ma5 <= 6.70000005f) {
                if (co <= 39.0f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 45.5f) {
                        probs[0] += 0.111111111f;
                        probs[1] += 0.888888889f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (temp <= 21.46875f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -3.12111592e-06f) {
                        if (co_ma5 <= 41.8999996f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_ma5 <= 20.8999996f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (co <= 142.0f) {
                                    probs[0] += 0.0833333333f;
                                    probs[1] += 0.416666667f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.5f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        }
                    } else {
                        if (smoke_ma5 <= 9.9000001f) {
                            if (co <= 40.5f) {
                                probs[0] += 1.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (co_ma5 <= 45.8999996f) {
                                probs[0] += 1.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                }
            }
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 25.40625f) {
            if (co <= 484.5f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.3f;
                probs[2] += 0.7f;
                probs[3] += 0.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_191(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_ma5 <= 89.8000031f) {
            if (smoke_ma5 <= 20.3000002f) {
                if (ror_temp <= -0.113109499f) {
                    if (co_ma5 <= 41.0f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co <= 39.0f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 45.2000008f) {
                            probs[0] += 0.111111111f;
                            probs[1] += 0.888888889f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                if (ror_temp <= 0.0183725003f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.4f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.6f;
                }
            }
        } else {
            if (ror_temp <= 1.98104495f) {
                if (temp <= 24.28125f) {
                    if (co <= 116.5f) {
                        probs[0] += 0.0833333333f;
                        probs[1] += 0.0f;
                        probs[2] += 0.916666667f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.1f;
                    probs[1] += 0.0f;
                    probs[2] += 0.3f;
                    probs[3] += 0.6f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_192(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 43.8999996f) {
                probs[0] += 0.375f;
                probs[1] += 0.625f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 20.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 101.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.333333333f;
                        probs[2] += 0.0f;
                        probs[3] += 0.666666667f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        }
    } else {
        if (smoke_adc <= 444.5f) {
            if (temp <= 25.375f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (ror_temp <= 0.447783485f) {
                if (temp <= 25.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_193(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        if (co <= 37.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.8f;
            probs[1] += 0.2f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (smoke_adc <= 62.0f) {
            if (smoke_ma5 <= 20.8999996f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co <= 107.5f) {
                    probs[0] += 0.3f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.7f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (smoke_ma5 <= 446.900009f) {
                if (flame <= 0.5f) {
                    if (temp <= 26.6875f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_194(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_ma5 <= 50.3999996f) {
        if (co_ma5 <= 39.1999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 31.5f) {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.916666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0833333333f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.7f;
                probs[2] += 0.0f;
                probs[3] += 0.3f;
            }
        }
    } else {
        if (ror_temp <= 0.845315993f) {
            if (flame <= 0.5f) {
                if (ror_temp <= -0.183061495f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.611111111f;
                    probs[3] += 0.388888889f;
                } else {
                    if (temp <= 26.8125f) {
                        if (smoke_ma5 <= 102.599998f) {
                            probs[0] += 0.166666667f;
                            probs[1] += 0.0f;
                            probs[2] += 0.833333333f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_195(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co <= 41.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 68.3000011f) {
                if (co_ma5 <= 45.2000008f) {
                    probs[0] += 0.166666667f;
                    probs[1] += 0.833333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 97.6000023f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.5f;
                    probs[3] += 0.5f;
                } else {
                    if (temp <= 24.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_196(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        if (smoke_adc <= 8.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 36.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.818181818f;
                probs[1] += 0.181818182f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        }
    } else {
        if (smoke_ma5 <= 48.7999992f) {
            if (ror_temp <= -0.473530486f) {
                probs[0] += 0.0f;
                probs[1] += 0.6875f;
                probs[2] += 0.0f;
                probs[3] += 0.3125f;
            } else {
                if (smoke_ma5 <= 31.8000002f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.75f;
                    probs[2] += 0.0f;
                    probs[3] += 0.25f;
                }
            }
        } else {
            if (co_ma5 <= 349.699997f) {
                if (flame <= 0.5f) {
                    if (co_ma5 <= 272.800003f) {
                        if (smoke_ma5 <= 215.099998f) {
                            if (temp <= 26.46875f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.1f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.9f;
                            }
                        } else {
                            if (smoke_ma5 <= 236.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.4f;
                                probs[3] += 0.6f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.266666667f;
                                probs[3] += 0.733333333f;
                            }
                        }
                    } else {
                        if (temp <= 24.28125f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.45f;
                            probs[3] += 0.55f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (flame <= 0.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        }
    }
}

static inline void predict_tree_197(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 39.0999985f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 27.28125f) {
            if (smoke_adc <= 85.5f) {
                if (smoke_adc <= 20.5f) {
                    if (co_ma5 <= 258.899994f) {
                        if (co_ma5 <= 118.399998f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_temp <= -0.0397380013f) {
                                probs[0] += 0.0909090909f;
                                probs[1] += 0.909090909f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0769230769f;
                        probs[1] += 0.923076923f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co <= 97.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.1f;
                        probs[2] += 0.0f;
                        probs[3] += 0.9f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (flame <= 0.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (flame <= 0.5f) {
                if (co_ma5 <= 138.900002f) {
                    probs[0] += 0.166666667f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.833333333f;
                } else {
                    probs[0] += 0.0434782609f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.956521739f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_198(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (smoke_adc <= 62.0f) {
        if (co <= 39.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 59.8999996f) {
                if (co_ma5 <= 45.2000008f) {
                    probs[0] += 0.105263158f;
                    probs[1] += 0.894736842f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 20.8999996f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 20.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.352941176f;
                        probs[2] += 0.0f;
                        probs[3] += 0.647058824f;
                    }
                }
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (ror_temp <= 1.98104495f) {
                if (co <= 370.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 1.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 341.399994f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.117647059f;
                        probs[2] += 0.588235294f;
                        probs[3] += 0.294117647f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_199(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame, float probs[4]) {
    if (co_ma5 <= 42.6999989f) {
        if (co_ma5 <= 38.2999992f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.857142857f;
            probs[1] += 0.142857143f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (co_ma5 <= 146.699997f) {
                if (co_ma5 <= 115.299999f) {
                    if (co <= 110.5f) {
                        if (co_ma5 <= 85.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_temp <= -0.00289949996f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.1f;
                                probs[1] += 0.9f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.928571429f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0714285714f;
                    }
                } else {
                    if (temp <= 22.625f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 142.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.333333333f;
                            probs[3] += 0.666666667f;
                        }
                    }
                }
            } else {
                if (temp <= 22.59375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 7.22687799f) {
                        if (co_ma5 <= 292.599991f) {
                            if (ror_temp <= -0.0393634997f) {
                                if (smoke_ma5 <= 182.400002f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.357142857f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.5f;
                                    probs[3] += 0.142857143f;
                                }
                            } else {
                                if (smoke_ma5 <= 159.700005f) {
                                    probs[0] += 0.0178571429f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.982142857f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        } else {
                            if (ror_temp <= -0.166569501f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.833333333f;
                                probs[3] += 0.166666667f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

// ================================================
// FINAL PREDICTION FUNCTION
// ================================================

static inline int predictFireState(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float co, float co_ma5, float flame) {

    // Replace invalid inputs using training medians
    temp = impute_temp(temp);
    ror_temp = impute_ror_temp(ror_temp);
    smoke_adc = impute_smoke_adc(smoke_adc);
    smoke_ma5 = impute_smoke_ma5(smoke_ma5);
    co = impute_co(co);
    co_ma5 = impute_co_ma5(co_ma5);
    flame = impute_flame(flame);

    float probs[4] = {0.0f, 0.0f, 0.0f, 0.0f};

    // Execute all decision trees
    predict_tree_0(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_1(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_2(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_3(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_4(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_5(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_6(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_7(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_8(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_9(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_10(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_11(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_12(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_13(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_14(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_15(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_16(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_17(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_18(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_19(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_20(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_21(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_22(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_23(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_24(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_25(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_26(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_27(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_28(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_29(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_30(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_31(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_32(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_33(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_34(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_35(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_36(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_37(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_38(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_39(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_40(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_41(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_42(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_43(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_44(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_45(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_46(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_47(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_48(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_49(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_50(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_51(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_52(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_53(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_54(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_55(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_56(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_57(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_58(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_59(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_60(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_61(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_62(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_63(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_64(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_65(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_66(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_67(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_68(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_69(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_70(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_71(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_72(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_73(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_74(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_75(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_76(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_77(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_78(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_79(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_80(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_81(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_82(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_83(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_84(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_85(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_86(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_87(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_88(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_89(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_90(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_91(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_92(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_93(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_94(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_95(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_96(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_97(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_98(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_99(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_100(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_101(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_102(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_103(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_104(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_105(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_106(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_107(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_108(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_109(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_110(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_111(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_112(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_113(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_114(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_115(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_116(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_117(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_118(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_119(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_120(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_121(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_122(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_123(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_124(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_125(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_126(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_127(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_128(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_129(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_130(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_131(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_132(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_133(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_134(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_135(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_136(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_137(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_138(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_139(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_140(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_141(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_142(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_143(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_144(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_145(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_146(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_147(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_148(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_149(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_150(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_151(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_152(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_153(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_154(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_155(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_156(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_157(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_158(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_159(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_160(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_161(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_162(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_163(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_164(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_165(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_166(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_167(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_168(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_169(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_170(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_171(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_172(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_173(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_174(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_175(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_176(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_177(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_178(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_179(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_180(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_181(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_182(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_183(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_184(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_185(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_186(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_187(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_188(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_189(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_190(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_191(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_192(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_193(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_194(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_195(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_196(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_197(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_198(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);
    predict_tree_199(temp, ror_temp, smoke_adc, smoke_ma5, co, co_ma5, flame, probs);

    // Select class with maximum probability
    int best_class = 0;

    for (int i = 1; i < RF_NUM_CLASSES; i++) {
        if (probs[i] > probs[best_class]) {
            best_class = i;
        }
    }

    return best_class;
}

#endif
