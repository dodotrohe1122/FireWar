#ifndef RF_FIRE_MODEL_H
#define RF_FIRE_MODEL_H

#include <math.h>

// PyroSense Edge Random Forest
// Generated from scikit-learn Pipeline
// Feature order:// temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2,// co, co_ma5, ror_MQ7, flame

static inline float impute_temp(float x) {
    return isfinite(x) ? x : 23.1875f;
}

static inline float impute_ror_temp(float x) {
    return isfinite(x) ? x : 0.022616f;
}

static inline float impute_smoke_adc(float x) {
    return isfinite(x) ? x : 39.0f;
}

static inline float impute_smoke_ma5(float x) {
    return isfinite(x) ? x : 38.6f;
}

static inline float impute_ror_MQ2(float x) {
    return isfinite(x) ? x : -0.833817f;
}

static inline float impute_co(float x) {
    return isfinite(x) ? x : 46.0f;
}

static inline float impute_co_ma5(float x) {
    return isfinite(x) ? x : 46.0f;
}

static inline float impute_ror_MQ7(float x) {
    return isfinite(x) ? x : -1.570762f;
}

static inline float impute_flame(float x) {
    return isfinite(x) ? x : 0.0f;
}

static inline void predict_tree_0(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 43.5f) {
            if (co_ma5 <= 42.3999996f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.727272727f;
                probs[1] += 0.272727273f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (ror_MQ2 <= 49.8083f) {
                if (co_ma5 <= 144.399994f) {
                    if (smoke_adc <= 90.0f) {
                        if (co_ma5 <= 44.1000004f) {
                            probs[0] += 0.266666667f;
                            probs[1] += 0.733333333f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (smoke_adc <= 96.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.444444444f;
                            probs[2] += 0.555555556f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (smoke_ma5 <= 214.0f) {
                        if (ror_temp <= 0.343612492f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.111111111f;
                            probs[2] += 0.888888889f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (temp <= 23.78125f) {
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
                }
            } else {
                if (temp <= 23.40625f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_1(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 81.5f) {
        if (smoke_adc <= 35.5f) {
            if (temp <= 22.96875f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 23.96875f) {
                    if (co_ma5 <= 44.1000004f) {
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
                    probs[0] += 0.588235294f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.411764706f;
                }
            }
        } else {
            if (co <= 42.0f) {
                if (ror_MQ7 <= -7.29354167f) {
                    probs[0] += 0.714285714f;
                    probs[1] += 0.285714286f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_temp <= 1.15622652f) {
                    if (ror_temp <= 0.415184006f) {
                        if (co <= 44.5f) {
                            if (smoke_adc <= 36.5f) {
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
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (temp <= 23.0625f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.833333333f;
                            probs[2] += 0.0f;
                            probs[3] += 0.166666667f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.285714286f;
                    probs[2] += 0.0f;
                    probs[3] += 0.714285714f;
                }
            }
        }
    } else {
        if (temp <= 25.1875f) {
            if (ror_temp <= 0.404836491f) {
                if (smoke_ma5 <= 101.5f) {
                    if (ror_MQ2 <= -58.537014f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.7f;
                        probs[2] += 0.3f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co <= 110.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 23.34375f) {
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
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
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

static inline void predict_tree_2(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 44.1000004f) {
        if (smoke_ma5 <= 36.0f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.466666667f;
            probs[1] += 0.533333333f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 24.3125f) {
            if (co <= 114.0f) {
                if (ror_MQ2 <= 147.835403f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.666666667f;
                    probs[2] += 0.333333333f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_MQ7 <= 352.764191f) {
                    if (temp <= 23.375f) {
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
                    if (temp <= 23.46875f) {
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
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_3(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 42.5f) {
        if (co_ma5 <= 43.6000004f) {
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
        if (flame <= 0.5f) {
            if (ror_MQ2 <= 42.5578995f) {
                if (temp <= 23.28125f) {
                    if (temp <= 23.15625f) {
                        if (ror_MQ7 <= 30.6451559f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ7 <= 50.6604004f) {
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
                        if (ror_temp <= -0.0149444994f) {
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
                    if (ror_temp <= 0.385143995f) {
                        if (co <= 136.0f) {
                            probs[0] += 0.142857143f;
                            probs[1] += 0.0f;
                            probs[2] += 0.714285714f;
                            probs[3] += 0.142857143f;
                        } else {
                            if (co_ma5 <= 326.900009f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.944444444f;
                                probs[3] += 0.0555555556f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.333333333f;
                        probs[3] += 0.666666667f;
                    }
                }
            } else {
                if (temp <= 27.375f) {
                    if (temp <= 23.46875f) {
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
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_4(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 42.2000008f) {
            if (ror_MQ7 <= -16.6575203f) {
                if (ror_temp <= -0.185582001f) {
                    probs[0] += 0.666666667f;
                    probs[1] += 0.333333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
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
            if (ror_MQ7 <= 45.2323494f) {
                if (co_ma5 <= 130.299999f) {
                    if (co_ma5 <= 44.1000004f) {
                        if (smoke_ma5 <= 36.5f) {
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
                    } else {
                        if (smoke_adc <= 32.5f) {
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
                    if (ror_temp <= -0.183061495f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.25f;
                        probs[2] += 0.166666667f;
                        probs[3] += 0.583333333f;
                    } else {
                        if (co_ma5 <= 151.899994f) {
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
                if (temp <= 23.46875f) {
                    if (smoke_adc <= 71.5f) {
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
                } else {
                    if (temp <= 26.5f) {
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

static inline void predict_tree_5(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 78.0f) {
        if (co <= 42.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 25.5f) {
                probs[0] += 0.333333333f;
                probs[1] += 0.111111111f;
                probs[2] += 0.0f;
                probs[3] += 0.555555556f;
            } else {
                if (ror_temp <= 0.913559467f) {
                    if (ror_MQ2 <= 33.8659344f) {
                        if (co_ma5 <= 42.5f) {
                            probs[0] += 0.5f;
                            probs[1] += 0.5f;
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
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.333333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.666666667f;
                }
            }
        }
    } else {
        if (temp <= 25.1875f) {
            if (co_ma5 <= 115.299999f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 111.299999f) {
                    if (ror_temp <= 0.325303495f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_adc <= 112.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.25f;
                        probs[2] += 0.75f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ7 <= 656.809326f) {
                            if (temp <= 23.40625f) {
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
                            probs[1] += 0.2f;
                            probs[2] += 0.8f;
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

static inline void predict_tree_6(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 42.5f) {
        if (smoke_ma5 <= 37.6000004f) {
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
        if (flame <= 0.5f) {
            if (temp <= 23.46875f) {
                if (temp <= 23.15625f) {
                    if (co_ma5 <= 43.3999996f) {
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
                    if (co_ma5 <= 53.6999989f) {
                        probs[0] += 0.6f;
                        probs[1] += 0.4f;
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
                if (ror_MQ7 <= 696.255798f) {
                    if (co_ma5 <= 136.300003f) {
                        if (smoke_adc <= 117.0f) {
                            if (ror_MQ7 <= 150.362f) {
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
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.428571429f;
                            probs[3] += 0.571428571f;
                        }
                    } else {
                        if (co <= 371.0f) {
                            if (ror_temp <= -0.183061495f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.727272727f;
                                probs[3] += 0.272727273f;
                            } else {
                                if (co_ma5 <= 145.900002f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.941176471f;
                                    probs[3] += 0.0588235294f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            }
                        } else {
                            if (ror_temp <= 0.181768999f) {
                                if (co <= 447.0f) {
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
                                probs[1] += 0.0f;
                                probs[2] += 0.583333333f;
                                probs[3] += 0.416666667f;
                            }
                        }
                    }
                } else {
                    if (smoke_ma5 <= 247.699997f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.785714286f;
                        probs[3] += 0.214285714f;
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

static inline void predict_tree_7(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_ma5 <= 34.7333336f) {
            if (ror_MQ2 <= -32.6938057f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co <= 44.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.5f;
                    probs[1] += 0.5f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (temp <= 23.46875f) {
                if (temp <= 23.21875f) {
                    if (ror_MQ7 <= -1.58412397f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 42.5f) {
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
                    probs[0] += 0.454545455f;
                    probs[1] += 0.545454545f;
                    probs[2] += 0.0f;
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

static inline void predict_tree_8(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 88.5f) {
        if (co <= 42.5f) {
            if (smoke_ma5 <= 34.3000011f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 35.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ7 <= 1.14852902f) {
                        probs[0] += 0.8f;
                        probs[1] += 0.2f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        } else {
            if (co <= 112.0f) {
                if (smoke_adc <= 27.5f) {
                    probs[0] += 0.2f;
                    probs[1] += 0.2f;
                    probs[2] += 0.0f;
                    probs[3] += 0.6f;
                } else {
                    if (ror_MQ2 <= 46.7559891f) {
                        if (smoke_ma5 <= 34.2999992f) {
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
                        probs[1] += 0.666666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.333333333f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.125f;
                probs[2] += 0.0f;
                probs[3] += 0.875f;
            }
        }
    } else {
        if (smoke_adc <= 301.5f) {
            if (temp <= 25.4375f) {
                if (co_ma5 <= 120.299999f) {
                    if (co_ma5 <= 115.299999f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.545454545f;
                        probs[2] += 0.454545455f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (temp <= 23.46875f) {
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
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (co <= 436.0f) {
                if (temp <= 25.1875f) {
                    if (ror_MQ2 <= 1050.31601f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.555555556f;
                        probs[2] += 0.444444444f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (temp <= 25.625f) {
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

static inline void predict_tree_9(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 42.5f) {
            if (ror_MQ7 <= -48.8535194f) {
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
        } else {
            if (smoke_ma5 <= 106.0f) {
                if (co_ma5 <= 41.9000015f) {
                    probs[0] += 0.888888889f;
                    probs[1] += 0.111111111f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.5f) {
                        if (ror_MQ7 <= 34.3573456f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 72.5f) {
                                probs[0] += 0.428571429f;
                                probs[1] += 0.571428571f;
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
                        probs[1] += 0.0f;
                        probs[2] += 0.923076923f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (ror_MQ7 <= -368.977798f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.454545455f;
                    probs[2] += 0.545454545f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 114.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.818181818f;
                        probs[2] += 0.181818182f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= 0.504090503f) {
                            if (co <= 201.5f) {
                                if (temp <= 23.3125f) {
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
                                probs[2] += 1.0f;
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
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_10(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_adc <= 87.5f) {
            if (co <= 42.5f) {
                if (smoke_ma5 <= 36.1000004f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.7f;
                    probs[1] += 0.3f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 33.3000011f) {
                    probs[0] += 0.857142857f;
                    probs[1] += 0.142857143f;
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
            if (smoke_ma5 <= 106.799999f) {
                if (co <= 114.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.384615385f;
                    probs[2] += 0.615384615f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_temp <= 0.38720949f) {
                    if (co <= 129.5f) {
                        if (ror_MQ2 <= 49.1008472f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0625f;
                            probs[2] += 0.9375f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (ror_temp <= -0.186421998f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.277777778f;
                            probs[2] += 0.722222222f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 215.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (co <= 243.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.714285714f;
                                    probs[2] += 0.285714286f;
                                    probs[3] += 0.0f;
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
                    probs[1] += 0.7f;
                    probs[2] += 0.3f;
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

static inline void predict_tree_11(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 78.5f) {
        if (smoke_ma5 <= 34.7333336f) {
            if (co <= 44.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.222222222f;
                probs[1] += 0.666666667f;
                probs[2] += 0.0f;
                probs[3] += 0.111111111f;
            }
        } else {
            if (co_ma5 <= 41.8999996f) {
                if (ror_temp <= -0.0287209991f) {
                    probs[0] += 0.75f;
                    probs[1] += 0.25f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (temp <= 23.21875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.277777778f;
                    probs[2] += 0.0f;
                    probs[3] += 0.722222222f;
                }
            }
        }
    } else {
        if (ror_MQ2 <= 712.777039f) {
            if (temp <= 25.1875f) {
                if (co <= 129.5f) {
                    if (ror_MQ7 <= 47.7345486f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= 0.135209497f) {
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
                    }
                } else {
                    if (ror_MQ7 <= 349.990051f) {
                        if (ror_MQ7 <= -251.465096f) {
                            if (smoke_adc <= 202.0f) {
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
                            if (ror_MQ2 <= 307.108353f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (co_ma5 <= 330.800003f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.1f;
                                    probs[2] += 0.9f;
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
                        if (co <= 196.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 244.5f) {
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
            if (temp <= 25.5f) {
                probs[0] += 0.0f;
                probs[1] += 0.2f;
                probs[2] += 0.8f;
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

static inline void predict_tree_12(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 42.2999992f) {
        if (smoke_adc <= 36.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.571428571f;
            probs[1] += 0.428571429f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 24.3125f) {
            if (co_ma5 <= 113.299999f) {
                if (ror_MQ7 <= 39.5827999f) {
                    if (smoke_ma5 <= 34.6000004f) {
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
                    if (smoke_adc <= 71.5f) {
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
            } else {
                if (temp <= 23.46875f) {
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
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_13(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 44.1000004f) {
        if (smoke_ma5 <= 35.7000008f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (ror_MQ2 <= 5.22929597f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.4f;
                probs[1] += 0.6f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        }
    } else {
        if (temp <= 23.46875f) {
            if (temp <= 23.09375f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 36.5f) {
                    probs[0] += 0.5f;
                    probs[1] += 0.5f;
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
            if (ror_MQ7 <= 694.110565f) {
                if (flame <= 0.5f) {
                    if (smoke_adc <= 376.0f) {
                        if (smoke_ma5 <= 97.6000023f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.733333333f;
                            probs[3] += 0.266666667f;
                        } else {
                            if (ror_MQ7 <= 488.829559f) {
                                if (smoke_adc <= 104.0f) {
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
                            } else {
                                if (ror_MQ7 <= 575.639526f) {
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
                        }
                    } else {
                        if (ror_MQ2 <= 107.41473f) {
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
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (co <= 464.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                } else {
                    if (temp <= 29.9375f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.2f;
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
    }
}

static inline void predict_tree_14(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 81.0f) {
        if (smoke_ma5 <= 35.3000011f) {
            if (co <= 44.5f) {
                if (co_ma5 <= 43.1000004f) {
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
                probs[0] += 0.714285714f;
                probs[1] += 0.142857143f;
                probs[2] += 0.0f;
                probs[3] += 0.142857143f;
            }
        } else {
            if (smoke_ma5 <= 83.1000023f) {
                if (co_ma5 <= 41.6000004f) {
                    probs[0] += 0.875f;
                    probs[1] += 0.125f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.21875f) {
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
                probs[0] += 0.0f;
                probs[1] += 0.5f;
                probs[2] += 0.0f;
                probs[3] += 0.5f;
            }
        }
    } else {
        if (ror_temp <= 0.622966498f) {
            if (temp <= 23.40625f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_MQ2 <= 611.724121f) {
                    if (ror_temp <= -0.236417495f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        if (temp <= 23.90625f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ2 <= 197.237549f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.888888889f;
                                probs[3] += 0.111111111f;
                            }
                        }
                    }
                } else {
                    if (temp <= 25.1875f) {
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
            if (co <= 147.5f) {
                if (ror_temp <= 3.15727055f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.75f;
                    probs[2] += 0.0f;
                    probs[3] += 0.25f;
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

static inline void predict_tree_15(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.3000011f) {
        if (temp <= 22.9375f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (smoke_ma5 <= 106.799999f) {
                if (smoke_ma5 <= 86.4000015f) {
                    if (smoke_ma5 <= 35.6999989f) {
                        probs[0] += 0.2f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 34.5f) {
                            if (smoke_adc <= 33.0f) {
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
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (smoke_ma5 <= 93.4000015f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.5f;
                        probs[2] += 0.125f;
                        probs[3] += 0.375f;
                    } else {
                        if (ror_MQ2 <= -21.8418602f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.8f;
                            probs[2] += 0.2f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                if (ror_MQ2 <= 1039.01599f) {
                    if (temp <= 23.40625f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 24.3125f) {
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
                    probs[2] += 0.0384615385f;
                    probs[3] += 0.961538462f;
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

static inline void predict_tree_16(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (co <= 114.5f) {
            if (smoke_adc <= 25.5f) {
                probs[0] += 0.307692308f;
                probs[1] += 0.230769231f;
                probs[2] += 0.0f;
                probs[3] += 0.461538462f;
            } else {
                if (ror_MQ7 <= 26.8923407f) {
                    if (co <= 44.5f) {
                        if (co_ma5 <= 44.0f) {
                            probs[0] += 0.375f;
                            probs[1] += 0.625f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (smoke_ma5 <= 34.5f) {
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
                    if (temp <= 22.84375f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.266666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.733333333f;
                    }
                }
            }
        } else {
            if (temp <= 25.1875f) {
                if (co <= 170.0f) {
                    if (temp <= 23.40625f) {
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
                    if (temp <= 23.3125f) {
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
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_17(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_ma5 <= 92.2000008f) {
            if (co <= 43.0f) {
                if (co_ma5 <= 42.2999992f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.7f;
                    probs[1] += 0.3f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 33.6000004f) {
                    probs[0] += 0.875f;
                    probs[1] += 0.125f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 33.5f) {
                        if (ror_temp <= -0.176002003f) {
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
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        } else {
            if (co_ma5 <= 115.299999f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_temp <= 0.438556999f) {
                    if (ror_temp <= -0.185251996f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.636363636f;
                        probs[2] += 0.363636364f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ2 <= -559.606293f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.5f;
                            probs[2] += 0.5f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ7 <= 670.967346f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.2f;
                                probs[2] += 0.8f;
                                probs[3] += 0.0f;
                            }
                        }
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_18(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (temp <= 22.9375f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (co_ma5 <= 115.299999f) {
                if (smoke_ma5 <= 33.7000008f) {
                    probs[0] += 0.625f;
                    probs[1] += 0.375f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ2 <= 911.14563f) {
                        if (co_ma5 <= 44.2000008f) {
                            if (co_ma5 <= 43.1000004f) {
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
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.625f;
                        probs[2] += 0.0f;
                        probs[3] += 0.375f;
                    }
                }
            } else {
                if (temp <= 23.46875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 4.95435701f) {
                        if (ror_temp <= -0.183061495f) {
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

static inline void predict_tree_19(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_adc <= 87.5f) {
            if (smoke_adc <= 35.5f) {
                if (temp <= 22.96875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 44.3999996f) {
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
                }
            } else {
                if (co_ma5 <= 41.7000008f) {
                    if (ror_MQ7 <= -5.67811704f) {
                        probs[0] += 0.714285714f;
                        probs[1] += 0.285714286f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_temp <= 0.630413502f) {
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
            if (ror_temp <= 0.422714993f) {
                if (co_ma5 <= 112.799999f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 133.5f) {
                        if (ror_MQ2 <= 22.3768053f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.461538462f;
                            probs[2] += 0.538461538f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (ror_MQ7 <= 560.631531f) {
                            if (ror_temp <= -0.1911235f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.375f;
                                probs[2] += 0.375f;
                                probs[3] += 0.25f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (co_ma5 <= 233.199997f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.4f;
                                probs[2] += 0.6f;
                                probs[3] += 0.0f;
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
                if (ror_temp <= 2.54736346f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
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
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_20(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.5f) {
        if (co <= 44.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (ror_MQ7 <= 6.02417946f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.2f;
                probs[1] += 0.3f;
                probs[2] += 0.0f;
                probs[3] += 0.5f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (smoke_ma5 <= 106.799999f) {
                if (ror_MQ7 <= 47.9905396f) {
                    if (co <= 43.5f) {
                        probs[0] += 0.428571429f;
                        probs[1] += 0.571428571f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 86.4000015f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_temp <= 0.508198515f) {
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
                } else {
                    if (smoke_ma5 <= 87.8000031f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0833333333f;
                        probs[2] += 0.916666667f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (ror_temp <= 2.68770242f) {
                    if (co_ma5 <= 119.399998f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 23.46875f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 106.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.666666667f;
                                probs[3] += 0.333333333f;
                            } else {
                                if (smoke_ma5 <= 324.699997f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.905660377f;
                                    probs[3] += 0.0943396226f;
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
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_21(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 43.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 35.2000008f) {
                    if (ror_MQ2 <= -20.8805904f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.375f;
                        probs[1] += 0.625f;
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
                if (co_ma5 <= 120.5f) {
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_22(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.8999996f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 24.3125f) {
            if (co <= 114.5f) {
                if (smoke_ma5 <= 33.1000004f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 42.0f) {
                        probs[0] += 0.375f;
                        probs[1] += 0.625f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 113.400002f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.666666667f;
                            probs[2] += 0.333333333f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                if (ror_temp <= 0.431527987f) {
                    if (temp <= 23.34375f) {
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
                    probs[1] += 1.0f;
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

static inline void predict_tree_23(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.1000004f) {
        if (co_ma5 <= 45.1000004f) {
            if (co_ma5 <= 44.1000004f) {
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
            probs[0] += 0.0f;
            probs[1] += 0.9f;
            probs[2] += 0.0f;
            probs[3] += 0.1f;
        }
    } else {
        if (temp <= 23.28125f) {
            if (temp <= 23.21875f) {
                if (smoke_ma5 <= 35.6999989f) {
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
                probs[0] += 0.285714286f;
                probs[1] += 0.714285714f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 24.3125f) {
                if (smoke_ma5 <= 107.699997f) {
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
        }
    }
}

static inline void predict_tree_24(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 41.8999996f) {
            if (ror_temp <= -0.353293493f) {
                if (co_ma5 <= 40.2000008f) {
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
            if (temp <= 23.46875f) {
                if (temp <= 23.09375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 35.1999989f) {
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
                if (ror_MQ2 <= 831.842072f) {
                    if (ror_temp <= 0.391077489f) {
                        if (ror_MQ2 <= -2.16199946f) {
                            if (ror_temp <= -0.163146004f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.333333333f;
                                probs[3] += 0.666666667f;
                            } else {
                                if (co <= 147.5f) {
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
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.111111111f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.888888889f;
                    }
                } else {
                    if (smoke_adc <= 301.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.5f;
                        probs[3] += 0.5f;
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

static inline void predict_tree_25(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 42.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (flame <= 0.5f) {
            if (co_ma5 <= 115.299999f) {
                if (smoke_ma5 <= 34.6000004f) {
                    probs[0] += 0.5f;
                    probs[1] += 0.5f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_adc <= 90.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.333333333f;
                    probs[2] += 0.166666667f;
                    probs[3] += 0.5f;
                } else {
                    if (temp <= 27.53125f) {
                        if (temp <= 23.375f) {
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

static inline void predict_tree_26(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 42.5f) {
            if (co_ma5 <= 42.0999985f) {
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
            if (co <= 114.0f) {
                if (temp <= 23.21875f) {
                    if (smoke_ma5 <= 34.6000004f) {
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
                    probs[0] += 0.3f;
                    probs[1] += 0.4f;
                    probs[2] += 0.3f;
                    probs[3] += 0.0f;
                }
            } else {
                if (temp <= 23.46875f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_27(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 41.8999996f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (temp <= 23.46875f) {
                if (co_ma5 <= 44.3000011f) {
                    if (ror_temp <= -0.122031502f) {
                        probs[0] += 0.428571429f;
                        probs[1] += 0.571428571f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_ma5 <= 34.2000008f) {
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
                if (co <= 115.5f) {
                    probs[0] += 0.428571429f;
                    probs[1] += 0.0f;
                    probs[2] += 0.571428571f;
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_28(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (temp <= 23.03125f) {
            probs[0] += 0.2f;
            probs[1] += 0.8f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (ror_temp <= 0.778345972f) {
            if (co_ma5 <= 116.399998f) {
                if (smoke_ma5 <= 34.1000004f) {
                    probs[0] += 0.625f;
                    probs[1] += 0.25f;
                    probs[2] += 0.0f;
                    probs[3] += 0.125f;
                } else {
                    if (co <= 110.5f) {
                        if (ror_temp <= 0.419406995f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ2 <= 7.37779278f) {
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
                        probs[0] += 0.0f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.333333333f;
                    }
                }
            } else {
                if (flame <= 0.5f) {
                    if (ror_temp <= -0.219380997f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.7f;
                        probs[2] += 0.2f;
                        probs[3] += 0.1f;
                    } else {
                        if (ror_temp <= 0.38720949f) {
                            if (temp <= 23.3125f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_temp <= -0.182452001f) {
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
                            probs[1] += 0.714285714f;
                            probs[2] += 0.285714286f;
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
            if (co <= 124.0f) {
                probs[0] += 0.0f;
                probs[1] += 0.307692308f;
                probs[2] += 0.0f;
                probs[3] += 0.692307692f;
            } else {
                if (flame <= 0.5f) {
                    if (smoke_ma5 <= 222.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.142857143f;
                        probs[2] += 0.0f;
                        probs[3] += 0.857142857f;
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

static inline void predict_tree_29(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.7999992f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (ror_temp <= 0.86015299f) {
            if (temp <= 23.46875f) {
                if (smoke_adc <= 33.5f) {
                    if (smoke_ma5 <= 34.2999992f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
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
            } else {
                if (temp <= 24.3125f) {
                    if (smoke_adc <= 93.5f) {
                        probs[0] += 0.428571429f;
                        probs[1] += 0.0f;
                        probs[2] += 0.571428571f;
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
            if (temp <= 24.875f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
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

static inline void predict_tree_30(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 78.0f) {
        if (co <= 42.5f) {
            if (co_ma5 <= 42.1000004f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 33.3999996f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.5f;
                    probs[1] += 0.5f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (temp <= 23.53125f) {
                if (ror_MQ7 <= 25.1773252f) {
                    if (temp <= 23.15625f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 53.8999996f) {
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
                    if (ror_MQ2 <= 24.8258691f) {
                        probs[0] += 0.428571429f;
                        probs[1] += 0.571428571f;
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
                probs[0] += 0.214285714f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.785714286f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (ror_temp <= 0.415347993f) {
                if (co <= 113.5f) {
                    if (ror_MQ2 <= 154.938049f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.7f;
                        probs[2] += 0.3f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (temp <= 23.3125f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 379.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ2 <= 28.354511f) {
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
            } else {
                if (ror_MQ2 <= 452.511459f) {
                    if (temp <= 23.03125f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.727272727f;
                        probs[2] += 0.0f;
                        probs[3] += 0.272727273f;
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

static inline void predict_tree_31(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co <= 42.5f) {
            if (co_ma5 <= 41.8999996f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.555555556f;
                probs[1] += 0.444444444f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 101.599998f) {
                if (ror_temp <= 0.917235494f) {
                    if (ror_MQ7 <= 40.2884502f) {
                        if (ror_MQ7 <= 13.2566104f) {
                            if (ror_MQ7 <= 4.12151515f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_MQ7 <= 5.25000358f) {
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
                            probs[0] += 0.0714285714f;
                            probs[1] += 0.928571429f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.222222222f;
                        probs[1] += 0.444444444f;
                        probs[2] += 0.333333333f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.5f;
                    probs[2] += 0.0f;
                    probs[3] += 0.5f;
                }
            } else {
                if (ror_temp <= 0.456340507f) {
                    if (co_ma5 <= 119.299999f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ2 <= -539.138031f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.363636364f;
                            probs[2] += 0.636363636f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 246.5f) {
                                if (temp <= 23.71875f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0952380952f;
                                    probs[2] += 0.904761905f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                if (co_ma5 <= 268.899994f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.666666667f;
                                    probs[2] += 0.333333333f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.983870968f;
                                    probs[3] += 0.0161290323f;
                                }
                            }
                        }
                    }
                } else {
                    if (ror_temp <= 2.68770242f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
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
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_32(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (temp <= 23.09375f) {
            if (co_ma5 <= 41.7999992f) {
                if (co <= 39.5f) {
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
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co <= 96.0f) {
                if (co <= 47.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 36.5f) {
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
                if (smoke_ma5 <= 106.299999f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.2f;
                    probs[2] += 0.8f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.71875f) {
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

static inline void predict_tree_33(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 43.5f) {
            if (smoke_adc <= 36.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.6f;
                probs[1] += 0.4f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co_ma5 <= 118.5f) {
                if (co_ma5 <= 42.6999989f) {
                    probs[0] += 0.75f;
                    probs[1] += 0.25f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 115.299999f) {
                        if (smoke_adc <= 34.5f) {
                            if (ror_MQ2 <= -1.15090598f) {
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
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.777777778f;
                        probs[2] += 0.222222222f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co <= 147.5f) {
                    if (temp <= 23.5f) {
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
                    if (ror_MQ7 <= 441.185745f) {
                        if (co <= 201.5f) {
                            if (smoke_adc <= 177.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.571428571f;
                                probs[2] += 0.428571429f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (co_ma5 <= 220.199997f) {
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

static inline void predict_tree_34(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.8999996f) {
        if (smoke_adc <= 36.5f) {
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
        if (co <= 111.5f) {
            if (smoke_ma5 <= 33.1000004f) {
                probs[0] += 0.714285714f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.285714286f;
            } else {
                if (smoke_adc <= 33.5f) {
                    probs[0] += 0.176470588f;
                    probs[1] += 0.529411765f;
                    probs[2] += 0.0f;
                    probs[3] += 0.294117647f;
                } else {
                    if (ror_MQ7 <= 26.8923407f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 68.5333328f) {
                            probs[0] += 0.0588235294f;
                            probs[1] += 0.470588235f;
                            probs[2] += 0.0f;
                            probs[3] += 0.470588235f;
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
                if (ror_MQ2 <= 986.084503f) {
                    if (co <= 133.5f) {
                        if (ror_temp <= 0.242135003f) {
                            if (smoke_ma5 <= 122.583332f) {
                                if (ror_temp <= 0.0954104997f) {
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
                                probs[1] += 0.666666667f;
                                probs[2] += 0.333333333f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (ror_MQ7 <= 60.1070242f) {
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
                        if (ror_temp <= 0.44802399f) {
                            if (ror_MQ7 <= 486.4534f) {
                                if (temp <= 23.28125f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.985507246f;
                                    probs[3] += 0.0144927536f;
                                }
                            } else {
                                if (co <= 228.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.75f;
                                    probs[2] += 0.25f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0277777778f;
                                    probs[2] += 0.972222222f;
                                    probs[3] += 0.0f;
                                }
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.416666667f;
                            probs[2] += 0.0f;
                            probs[3] += 0.583333333f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.222222222f;
                    probs[3] += 0.777777778f;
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

static inline void predict_tree_35(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (temp <= 23.03125f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 91.9000015f) {
                if (smoke_adc <= 36.5f) {
                    if (ror_MQ2 <= -23.3826303f) {
                        if (ror_MQ7 <= -8.91533995f) {
                            probs[0] += 0.6f;
                            probs[1] += 0.4f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (co_ma5 <= 43.5f) {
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
                    if (co_ma5 <= 46.6000004f) {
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
                if (co <= 141.5f) {
                    if (ror_MQ2 <= -11.2845039f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.333333333f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 135.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.333333333f;
                            probs[2] += 0.666666667f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (ror_temp <= 0.360342488f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0666666667f;
                        probs[2] += 0.933333333f;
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

static inline void predict_tree_36(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.1000004f) {
        if (ror_MQ2 <= -36.2817249f) {
            probs[0] += 0.166666667f;
            probs[1] += 0.833333333f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 45.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.1f;
                probs[1] += 0.3f;
                probs[2] += 0.0f;
                probs[3] += 0.6f;
            }
        }
    } else {
        if (smoke_ma5 <= 102.099998f) {
            if (co <= 114.0f) {
                if (temp <= 23.21875f) {
                    if (co <= 44.5f) {
                        if (ror_MQ7 <= -0.356849512f) {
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
                    probs[0] += 0.125f;
                    probs[1] += 0.3125f;
                    probs[2] += 0.0f;
                    probs[3] += 0.5625f;
                }
            } else {
                if (ror_temp <= 3.95156559f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.25f;
                    probs[2] += 0.75f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (temp <= 24.3125f) {
                if (co_ma5 <= 93.7999992f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 111.299999f) {
                        if (ror_MQ7 <= 117.067375f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0769230769f;
                            probs[2] += 0.923076923f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.461538462f;
                            probs[2] += 0.538461538f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (ror_temp <= 0.385143995f) {
                            if (temp <= 23.3125f) {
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
                            probs[1] += 0.333333333f;
                            probs[2] += 0.666666667f;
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
}

static inline void predict_tree_37(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.1000004f) {
        if (temp <= 22.90625f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 44.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.625f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.375f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (temp <= 23.46875f) {
                if (co_ma5 <= 41.7999992f) {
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
                if (temp <= 24.3125f) {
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

static inline void predict_tree_38(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.7999992f) {
        if (smoke_adc <= 36.5f) {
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
        if (co_ma5 <= 113.299999f) {
            if (temp <= 23.53125f) {
                if (co <= 42.5f) {
                    probs[0] += 0.545454545f;
                    probs[1] += 0.454545455f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ7 <= 31.053031f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 22.71875f) {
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
                probs[0] += 0.15f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.85f;
            }
        } else {
            if (temp <= 24.3125f) {
                if (smoke_adc <= 102.0f) {
                    if (co <= 117.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.375f;
                        probs[2] += 0.625f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.5f;
                        probs[2] += 0.5f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_MQ2 <= -700.042023f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.5f;
                        probs[2] += 0.5f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 132.5f) {
                            if (ror_temp <= 0.151432499f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.833333333f;
                                probs[2] += 0.166666667f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (ror_temp <= -0.1904395f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.375f;
                                probs[2] += 0.625f;
                                probs[3] += 0.0f;
                            } else {
                                if (co <= 229.5f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.019047619f;
                                    probs[2] += 0.980952381f;
                                    probs[3] += 0.0f;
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
}

static inline void predict_tree_39(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.5f) {
        if (ror_MQ2 <= -30.4096107f) {
            probs[0] += 0.4f;
            probs[1] += 0.6f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 36.5f) {
                if (co_ma5 <= 44.3999996f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.642857143f;
                    probs[1] += 0.285714286f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0714285714f;
                }
            } else {
                probs[0] += 0.142857143f;
                probs[1] += 0.857142857f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (smoke_ma5 <= 106.799999f) {
                if (smoke_adc <= 89.5f) {
                    if (co <= 43.5f) {
                        probs[0] += 0.5f;
                        probs[1] += 0.5f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= 0.614114016f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.833333333f;
                            probs[2] += 0.0f;
                            probs[3] += 0.166666667f;
                        }
                    }
                } else {
                    if (temp <= 23.40625f) {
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
                if (ror_temp <= 0.496127501f) {
                    if (temp <= 23.34375f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= -0.183061495f) {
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
                    if (smoke_ma5 <= 124.699997f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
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
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_40(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_ma5 <= 35.5f) {
            if (temp <= 22.9375f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 106.799999f) {
                if (temp <= 23.28125f) {
                    if (ror_MQ2 <= 45.867054f) {
                        if (smoke_adc <= 34.5f) {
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
                        probs[0] += 0.2f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.2f;
                    probs[1] += 0.0f;
                    probs[2] += 0.8f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_MQ2 <= -713.637817f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.46875f) {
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
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_41(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.0f) {
        if (smoke_adc <= 36.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.6f;
            probs[1] += 0.4f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 24.3125f) {
            if (temp <= 23.46875f) {
                if (smoke_adc <= 35.5f) {
                    if (temp <= 22.84375f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.375f;
                        probs[1] += 0.625f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (temp <= 23.15625f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 54.7000008f) {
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

static inline void predict_tree_42(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.8999996f) {
        if (ror_temp <= -0.375885502f) {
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
    } else {
        if (temp <= 24.3125f) {
            if (smoke_ma5 <= 106.0f) {
                if (smoke_ma5 <= 33.8999996f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.21875f) {
                        if (ror_MQ7 <= 46.2020683f) {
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
                        probs[0] += 0.0f;
                        probs[1] += 0.3125f;
                        probs[2] += 0.6875f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co <= 111.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.46875f) {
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
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_43(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_adc <= 87.5f) {
            if (smoke_adc <= 35.5f) {
                if (temp <= 22.96875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co <= 41.5f) {
                    if (co <= 39.5f) {
                        probs[0] += 0.714285714f;
                        probs[1] += 0.285714286f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co <= 44.5f) {
                        if (smoke_ma5 <= 36.6999989f) {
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
            }
        } else {
            if (co_ma5 <= 115.299999f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 23.375f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_44(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (smoke_ma5 <= 36.0f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.333333333f;
            probs[1] += 0.666666667f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 23.46875f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (ror_temp <= 0.390873f) {
                if (smoke_ma5 <= 302.75f) {
                    if (co <= 113.5f) {
                        probs[0] += 0.25f;
                        probs[1] += 0.0f;
                        probs[2] += 0.125f;
                        probs[3] += 0.625f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (temp <= 25.1875f) {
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
                if (temp <= 27.09375f) {
                    probs[0] += 0.125f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.875f;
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

static inline void predict_tree_45(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (ror_temp <= 1.33275253f) {
        if (co <= 43.5f) {
            if (smoke_adc <= 36.5f) {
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
            if (co_ma5 <= 118.400002f) {
                if (ror_MQ2 <= 109.728951f) {
                    if (smoke_ma5 <= 33.6000004f) {
                        probs[0] += 0.571428571f;
                        probs[1] += 0.142857143f;
                        probs[2] += 0.0f;
                        probs[3] += 0.285714286f;
                    } else {
                        if (co_ma5 <= 108.900002f) {
                            if (co_ma5 <= 44.1000004f) {
                                if (ror_MQ2 <= 1.82233751f) {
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
                            } else {
                                if (temp <= 23.21875f) {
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
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.75f;
                            probs[2] += 0.25f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.375f;
                    probs[2] += 0.0f;
                    probs[3] += 0.625f;
                }
            } else {
                if (ror_MQ2 <= 1191.44202f) {
                    if (flame <= 0.5f) {
                        if (temp <= 23.40625f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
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
    } else {
        if (ror_temp <= 2.37236404f) {
            probs[0] += 0.0f;
            probs[1] += 0.285714286f;
            probs[2] += 0.0f;
            probs[3] += 0.714285714f;
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_46(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 42.5f) {
        if (co_ma5 <= 42.0999985f) {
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
    } else {
        if (co_ma5 <= 118.5f) {
            if (flame <= 0.5f) {
                if (temp <= 23.28125f) {
                    if (ror_MQ7 <= 34.3573456f) {
                        if (co_ma5 <= 43.0f) {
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
                        if (ror_MQ7 <= 170.543098f) {
                            probs[0] += 0.5f;
                            probs[1] += 0.5f;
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
                    probs[0] += 0.5f;
                    probs[1] += 0.0f;
                    probs[2] += 0.333333333f;
                    probs[3] += 0.166666667f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (temp <= 24.3125f) {
                if (ror_temp <= 0.438556999f) {
                    if (ror_temp <= -0.219380997f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.833333333f;
                        probs[2] += 0.166666667f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ7 <= 678.800262f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0666666667f;
                            probs[2] += 0.933333333f;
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
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_47(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 118.5f) {
            if (smoke_adc <= 35.5f) {
                if (ror_temp <= 0.385478497f) {
                    if (temp <= 22.9375f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 35.2000008f) {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.6f;
                            probs[1] += 0.4f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.5f;
                    probs[1] += 0.5f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co <= 42.0f) {
                    if (co_ma5 <= 40.7749996f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.6f;
                        probs[1] += 0.4f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_adc <= 95.5f) {
                        if (co_ma5 <= 42.6999989f) {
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
                        if (smoke_adc <= 99.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.8f;
                            probs[2] += 0.2f;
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
            if (ror_temp <= 0.44802399f) {
                if (ror_MQ2 <= -589.552216f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.285714286f;
                    probs[2] += 0.714285714f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ7 <= 357.071289f) {
                        if (co <= 190.5f) {
                            if (smoke_adc <= 170.0f) {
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
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (co <= 196.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.307692308f;
                            probs[2] += 0.692307692f;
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
                probs[0] += 0.0f;
                probs[1] += 1.0f;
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

static inline void predict_tree_48(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 44.3000011f) {
            if (temp <= 22.90625f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 34.3000011f) {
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

static inline void predict_tree_49(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.0f) {
        if (co_ma5 <= 41.8999996f) {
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
        if (flame <= 0.5f) {
            if (smoke_ma5 <= 92.2000008f) {
                if (smoke_ma5 <= 35.3000011f) {
                    if (ror_MQ7 <= 6.72341347f) {
                        probs[0] += 0.2f;
                        probs[1] += 0.8f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.777777778f;
                        probs[1] += 0.222222222f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_temp <= 0.59948051f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.416666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.583333333f;
                    }
                }
            } else {
                if (ror_MQ7 <= 693.357819f) {
                    if (temp <= 23.46875f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 371.0f) {
                            if (temp <= 23.90625f) {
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
                            if (smoke_ma5 <= 390.899994f) {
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
                    }
                } else {
                    if (temp <= 27.53125f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.363636364f;
                        probs[2] += 0.636363636f;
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

static inline void predict_tree_50(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.8999996f) {
        if (ror_temp <= -0.397318006f) {
            probs[0] += 0.857142857f;
            probs[1] += 0.142857143f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (smoke_adc <= 93.5f) {
                if (smoke_ma5 <= 33.2000008f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 1.43023598f) {
                        if (co_ma5 <= 111.299999f) {
                            if (smoke_adc <= 33.5f) {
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
                            probs[0] += 0.0f;
                            probs[1] += 0.375f;
                            probs[2] += 0.375f;
                            probs[3] += 0.25f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.333333333f;
                    }
                }
            } else {
                if (temp <= 26.5f) {
                    if (temp <= 23.375f) {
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
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_51(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co <= 43.5f) {
            if (smoke_ma5 <= 35.8999996f) {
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
            if (co <= 114.0f) {
                if (temp <= 23.21875f) {
                    if (smoke_adc <= 34.5f) {
                        if (temp <= 22.78125f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.571428571f;
                            probs[1] += 0.428571429f;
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
                    probs[0] += 0.2f;
                    probs[1] += 0.6f;
                    probs[2] += 0.1f;
                    probs[3] += 0.1f;
                }
            } else {
                if (ror_temp <= 0.431527987f) {
                    if (ror_temp <= -0.248731002f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.777777778f;
                        probs[2] += 0.0f;
                        probs[3] += 0.222222222f;
                    } else {
                        if (ror_MQ7 <= 431.316406f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ2 <= 224.217499f) {
                                if (co_ma5 <= 309.800003f) {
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
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    if (temp <= 26.09375f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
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
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_52(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.3000011f) {
        if (temp <= 22.9375f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 44.1000004f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.875f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.125f;
            }
        }
    } else {
        if (temp <= 24.3125f) {
            if (smoke_adc <= 88.5f) {
                if (temp <= 23.21875f) {
                    if (co_ma5 <= 42.1000004f) {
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
                    probs[0] += 0.333333333f;
                    probs[1] += 0.666666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_adc <= 109.5f) {
                    if (co_ma5 <= 115.299999f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= 0.191622004f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.714285714f;
                            probs[2] += 0.285714286f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (temp <= 23.40625f) {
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
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_53(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.8999996f) {
        if (ror_temp <= -0.405119509f) {
            probs[0] += 0.923076923f;
            probs[1] += 0.0769230769f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (co <= 111.5f) {
            if (ror_MQ7 <= 28.41185f) {
                if (co_ma5 <= 107.599998f) {
                    if (temp <= 23.15625f) {
                        if (co <= 44.5f) {
                            if (ror_MQ2 <= -7.43771505f) {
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
                        if (ror_temp <= -0.147629499f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.571428571f;
                            probs[2] += 0.0f;
                            probs[3] += 0.428571429f;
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
            } else {
                if (smoke_adc <= 35.0f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 0.294557005f) {
                        if (ror_temp <= -0.147980005f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.555555556f;
                            probs[2] += 0.0f;
                            probs[3] += 0.444444444f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.25f;
                        probs[2] += 0.0f;
                        probs[3] += 0.75f;
                    }
                }
            }
        } else {
            if (temp <= 25.1875f) {
                if (co <= 133.5f) {
                    if (ror_temp <= 0.241780505f) {
                        if (ror_MQ7 <= 56.1097202f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.444444444f;
                            probs[2] += 0.555555556f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ7 <= 258.551758f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.1f;
                                probs[2] += 0.9f;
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
                    if (smoke_ma5 <= 108.599998f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.428571429f;
                        probs[2] += 0.571428571f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 23.40625f) {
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

static inline void predict_tree_54(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.0f) {
        if (ror_MQ7 <= -26.5899f) {
            if (smoke_ma5 <= 32.8000011f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.375f;
                probs[1] += 0.625f;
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
        if (co_ma5 <= 118.5f) {
            if (flame <= 0.5f) {
                if (temp <= 23.21875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.166666667f;
                    probs[1] += 0.416666667f;
                    probs[2] += 0.0833333333f;
                    probs[3] += 0.333333333f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (smoke_adc <= 193.0f) {
                if (temp <= 27.46875f) {
                    if (temp <= 23.46875f) {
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
                if (temp <= 25.1875f) {
                    if (temp <= 23.3125f) {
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
    }
}

static inline void predict_tree_55(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 42.5f) {
        if (ror_MQ2 <= -28.1844053f) {
            probs[0] += 0.833333333f;
            probs[1] += 0.166666667f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_adc <= 36.5f) {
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
            if (smoke_adc <= 93.5f) {
                if (smoke_adc <= 34.5f) {
                    if (co <= 47.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.416666667f;
                        probs[1] += 0.416666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.166666667f;
                    }
                } else {
                    if (co_ma5 <= 115.900002f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.5f;
                        probs[2] += 0.333333333f;
                        probs[3] += 0.166666667f;
                    }
                }
            } else {
                if (ror_temp <= 0.477954999f) {
                    if (ror_MQ2 <= -559.606293f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.916666667f;
                        probs[2] += 0.0833333333f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 112.400002f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (temp <= 23.3125f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_temp <= -0.182145499f) {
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
                            }
                        }
                    }
                } else {
                    if (ror_MQ2 <= 452.511459f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.6f;
                        probs[2] += 0.0f;
                        probs[3] += 0.4f;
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

static inline void predict_tree_56(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 44.3000011f) {
            if (co <= 43.5f) {
                if (smoke_adc <= 37.5f) {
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
                if (co <= 45.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.5f;
                    probs[1] += 0.5f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (co_ma5 <= 115.299999f) {
                if (co_ma5 <= 44.8999996f) {
                    if (ror_MQ2 <= 9.08787775f) {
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
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_temp <= 0.431527987f) {
                    if (co <= 191.5f) {
                        if (smoke_ma5 <= 182.0f) {
                            if (ror_MQ2 <= -313.473907f) {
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
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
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
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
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

static inline void predict_tree_57(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 81.5f) {
        if (smoke_ma5 <= 35.3000011f) {
            if (temp <= 22.90625f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 23.96875f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ2 <= -10.074337f) {
                        probs[0] += 0.8f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.2f;
                    } else {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            }
        } else {
            if (ror_temp <= 0.63955f) {
                if (co_ma5 <= 41.6000004f) {
                    probs[0] += 0.666666667f;
                    probs[1] += 0.333333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ2 <= 45.359724f) {
                        if (smoke_adc <= 32.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.875f;
                            probs[2] += 0.0f;
                            probs[3] += 0.125f;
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
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.444444444f;
                probs[2] += 0.0f;
                probs[3] += 0.555555556f;
            }
        }
    } else {
        if (temp <= 25.1875f) {
            if (co <= 114.5f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 118.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.666666667f;
                    probs[2] += 0.333333333f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ2 <= -659.069427f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.333333333f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 112.0f) {
                            if (ror_temp <= 0.348995507f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (co <= 239.0f) {
                                if (smoke_adc <= 223.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0224719101f;
                                    probs[2] += 0.97752809f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.833333333f;
                                    probs[2] += 0.166666667f;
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
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_58(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 42.5f) {
        if (smoke_ma5 <= 35.1000004f) {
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
        if (co <= 115.5f) {
            if (ror_MQ7 <= 26.6246004f) {
                if (co_ma5 <= 43.6000004f) {
                    probs[0] += 0.5f;
                    probs[1] += 0.5f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 30.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.6f;
                        probs[2] += 0.0f;
                        probs[3] += 0.4f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co_ma5 <= 89.4666672f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.333333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.666666667f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.5f;
                    probs[2] += 0.5f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (smoke_ma5 <= 302.75f) {
                if (flame <= 0.5f) {
                    if (ror_MQ7 <= 682.378967f) {
                        if (ror_MQ2 <= -713.637817f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_temp <= 0.436036989f) {
                                if (temp <= 23.34375f) {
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
                                if (ror_temp <= 1.61238402f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 1.0f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.333333333f;
                                    probs[2] += 0.0f;
                                    probs[3] += 0.666666667f;
                                }
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.166666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.833333333f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (flame <= 0.5f) {
                    if (ror_MQ7 <= 526.246536f) {
                        if (ror_MQ2 <= 55.1897335f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.625f;
                            probs[3] += 0.375f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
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
        }
    }
}

static inline void predict_tree_59(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 43.3000011f) {
            if (smoke_ma5 <= 37.6000004f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.571428571f;
                probs[1] += 0.428571429f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 33.8999996f) {
                    probs[0] += 0.888888889f;
                    probs[1] += 0.111111111f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ7 <= 46.2020683f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 77.0f) {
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

static inline void predict_tree_60(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.3000011f) {
        if (ror_MQ2 <= -27.9047899f) {
            probs[0] += 0.5f;
            probs[1] += 0.5f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (ror_temp <= -0.4331045f) {
                probs[0] += 0.636363636f;
                probs[1] += 0.272727273f;
                probs[2] += 0.0f;
                probs[3] += 0.0909090909f;
            } else {
                if (smoke_adc <= 36.5f) {
                    if (smoke_ma5 <= 34.8999996f) {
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
                    probs[0] += 0.6f;
                    probs[1] += 0.4f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (smoke_ma5 <= 101.699997f) {
                if (smoke_ma5 <= 92.2000008f) {
                    if (ror_temp <= 0.63955f) {
                        if (co_ma5 <= 42.8999996f) {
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
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.571428571f;
                        probs[2] += 0.0f;
                        probs[3] += 0.428571429f;
                    }
                } else {
                    if (temp <= 23.40625f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.75f;
                        probs[3] += 0.25f;
                    }
                }
            } else {
                if (temp <= 24.3125f) {
                    if (temp <= 23.46875f) {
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
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_61(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 25.0625f) {
        if (smoke_ma5 <= 34.7333336f) {
            if (ror_MQ2 <= -29.8596859f) {
                probs[0] += 0.333333333f;
                probs[1] += 0.666666667f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 34.3000011f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.928571429f;
                    probs[1] += 0.0714285714f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 35.3000011f) {
                    if (smoke_ma5 <= 34.8999996f) {
                        probs[0] += 0.125f;
                        probs[1] += 0.875f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.444444444f;
                        probs[1] += 0.555555556f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (temp <= 23.21875f) {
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

static inline void predict_tree_62(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.5f) {
        if (ror_MQ2 <= -30.5268555f) {
            probs[0] += 0.333333333f;
            probs[1] += 0.666666667f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 43.5f) {
                if (smoke_ma5 <= 34.3000011f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 34.4500008f) {
                        probs[0] += 0.888888889f;
                        probs[1] += 0.111111111f;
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
                if (ror_MQ2 <= -13.5069251f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.375f;
                    probs[1] += 0.375f;
                    probs[2] += 0.0f;
                    probs[3] += 0.25f;
                }
            }
        }
    } else {
        if (co_ma5 <= 115.299999f) {
            if (temp <= 24.6875f) {
                if (co_ma5 <= 43.5f) {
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
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (smoke_adc <= 193.0f) {
                if (ror_MQ2 <= -213.902855f) {
                    if (temp <= 27.9375f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.3125f;
                        probs[2] += 0.6875f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    if (temp <= 24.28125f) {
                        if (ror_temp <= 0.429462492f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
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
            } else {
                if (ror_temp <= 0.350966007f) {
                    if (ror_temp <= -0.344269007f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        if (temp <= 23.3125f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co_ma5 <= 278.699997f) {
                                if (smoke_ma5 <= 205.400002f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.8f;
                                    probs[3] += 0.2f;
                                }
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
    }
}

static inline void predict_tree_63(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co <= 42.5f) {
            if (smoke_adc <= 36.5f) {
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
            if (temp <= 23.46875f) {
                if (smoke_adc <= 36.5f) {
                    if (co_ma5 <= 43.2000008f) {
                        probs[0] += 0.75f;
                        probs[1] += 0.25f;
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
                if (temp <= 23.96875f) {
                    if (smoke_adc <= 93.5f) {
                        probs[0] += 0.444444444f;
                        probs[1] += 0.0f;
                        probs[2] += 0.555555556f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_MQ7 <= 131.720499f) {
                        probs[0] += 0.142857143f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.857142857f;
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

static inline void predict_tree_64(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 43.5f) {
            if (smoke_adc <= 35.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_MQ7 <= -10.4405494f) {
                    probs[0] += 0.142857143f;
                    probs[1] += 0.857142857f;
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
            if (co <= 114.0f) {
                if (smoke_adc <= 33.5f) {
                    if (ror_MQ7 <= -0.245315433f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.625f;
                        probs[1] += 0.375f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_MQ7 <= 205.519447f) {
                        if (temp <= 23.15625f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ7 <= -5.2118423f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.4f;
                                probs[1] += 0.6f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.714285714f;
                        probs[2] += 0.285714286f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (temp <= 23.46875f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_65(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.6000004f) {
        if (temp <= 22.90625f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 24.3125f) {
            if (co_ma5 <= 114.900002f) {
                if (co_ma5 <= 42.8999996f) {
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
            } else {
                if (temp <= 23.46875f) {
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
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_66(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 42.1000004f) {
        if (ror_temp <= -0.351065502f) {
            probs[0] += 0.7f;
            probs[1] += 0.3f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 34.833334f) {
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
        }
    } else {
        if (flame <= 0.5f) {
            if (ror_MQ2 <= 48.7190399f) {
                if (co_ma5 <= 114.900002f) {
                    if (smoke_adc <= 33.5f) {
                        if (ror_MQ7 <= 19.2775857f) {
                            probs[0] += 0.2f;
                            probs[1] += 0.8f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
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
                    if (temp <= 23.375f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 99.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.454545455f;
                            probs[3] += 0.545454545f;
                        } else {
                            if (temp <= 23.90625f) {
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
                if (co_ma5 <= 114.799999f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.714285714f;
                    probs[2] += 0.0f;
                    probs[3] += 0.285714286f;
                } else {
                    if (co_ma5 <= 218.0f) {
                        if (smoke_adc <= 202.5f) {
                            if (ror_MQ2 <= 293.705154f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0555555556f;
                                probs[2] += 0.944444444f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (ror_temp <= 4.73583552f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.875f;
                                probs[2] += 0.125f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 1.0f;
                            }
                        }
                    } else {
                        if (ror_MQ2 <= 710.8013f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.833333333f;
                            probs[3] += 0.166666667f;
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

static inline void predict_tree_67(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.8999996f) {
        if (smoke_ma5 <= 35.3000011f) {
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
        if (temp <= 23.46875f) {
            if (smoke_ma5 <= 33.1000004f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 35.1000004f) {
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
            if (ror_MQ7 <= 801.077515f) {
                if (flame <= 0.5f) {
                    if (temp <= 24.3125f) {
                        if (ror_MQ2 <= -10.0535874f) {
                            if (smoke_ma5 <= 112.699997f) {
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
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_68(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.7999992f) {
        if (ror_MQ7 <= -16.6575203f) {
            if (ror_temp <= -0.2169405f) {
                probs[0] += 0.666666667f;
                probs[1] += 0.333333333f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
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
        if (co_ma5 <= 119.900002f) {
            if (flame <= 0.5f) {
                if (co_ma5 <= 109.099998f) {
                    if (smoke_adc <= 33.5f) {
                        if (co <= 42.5f) {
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
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co <= 113.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.4f;
                        probs[2] += 0.4f;
                        probs[3] += 0.2f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (temp <= 24.3125f) {
                if (ror_MQ2 <= -559.606293f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.5f;
                    probs[2] += 0.5f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 0.44802399f) {
                        if (ror_temp <= -0.1911235f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.5f;
                            probs[2] += 0.5f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ7 <= 693.357819f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.2f;
                                probs[2] += 0.8f;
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
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_69(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 81.5f) {
        if (co_ma5 <= 41.7999992f) {
            if (smoke_ma5 <= 34.833334f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.571428571f;
                probs[1] += 0.428571429f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 33.8999996f) {
                probs[0] += 0.636363636f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.363636364f;
            } else {
                if (co_ma5 <= 105.900002f) {
                    if (ror_MQ7 <= 25.2804003f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 22.71875f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.333333333f;
                            probs[1] += 0.166666667f;
                            probs[2] += 0.0f;
                            probs[3] += 0.5f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.363636364f;
                    probs[2] += 0.0f;
                    probs[3] += 0.636363636f;
                }
            }
        }
    } else {
        if (smoke_adc <= 288.5f) {
            if (flame <= 0.5f) {
                if (ror_temp <= 0.404836491f) {
                    if (co_ma5 <= 114.900002f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 23.3125f) {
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
                    if (ror_temp <= 2.74922693f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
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
        } else {
            if (flame <= 0.5f) {
                if (ror_MQ2 <= 1291.138f) {
                    if (ror_MQ2 <= -95.2154198f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.666666667f;
                        probs[3] += 0.333333333f;
                    } else {
                        if (co <= 301.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.571428571f;
                            probs[2] += 0.142857143f;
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
                    probs[1] += 0.8f;
                    probs[2] += 0.0f;
                    probs[3] += 0.2f;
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

static inline void predict_tree_70(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.7999992f) {
        if (co <= 42.5f) {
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
        if (temp <= 23.46875f) {
            if (smoke_ma5 <= 34.2000008f) {
                probs[0] += 0.666666667f;
                probs[1] += 0.333333333f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 35.1000004f) {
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
            if (temp <= 24.3125f) {
                if (smoke_adc <= 91.5f) {
                    probs[0] += 0.666666667f;
                    probs[1] += 0.0f;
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
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_71(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_ma5 <= 35.3000011f) {
            if (temp <= 22.90625f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co_ma5 <= 116.399998f) {
                if (co_ma5 <= 42.3000011f) {
                    probs[0] += 0.428571429f;
                    probs[1] += 0.571428571f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_temp <= 0.431527987f) {
                    if (temp <= 23.3125f) {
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
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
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

static inline void predict_tree_72(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 83.5f) {
        if (temp <= 23.03125f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 48.8999996f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 23.96875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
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
    } else {
        if (ror_temp <= 0.622966498f) {
            if (temp <= 23.375f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_MQ7 <= 810.967743f) {
                    if (temp <= 25.1875f) {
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
            if (smoke_adc <= 133.0f) {
                if (ror_MQ2 <= -72.3812246f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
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
}

static inline void predict_tree_73(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.7999992f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 88.5f) {
            if (flame <= 0.5f) {
                if (smoke_ma5 <= 33.8999996f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 109.099998f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.375f;
                        probs[2] += 0.0f;
                        probs[3] += 0.625f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (ror_MQ7 <= 697.68927f) {
                if (temp <= 25.1875f) {
                    if (smoke_adc <= 104.0f) {
                        if (ror_MQ7 <= 25.8706489f) {
                            if (smoke_ma5 <= 98.6999969f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.75f;
                                probs[2] += 0.25f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.176470588f;
                            probs[2] += 0.823529412f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (ror_temp <= -0.233814999f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (temp <= 23.34375f) {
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
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (ror_MQ7 <= 801.077515f) {
                    if (temp <= 31.34375f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0769230769f;
                        probs[2] += 0.615384615f;
                        probs[3] += 0.307692308f;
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

static inline void predict_tree_74(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.0f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 23.46875f) {
            if (smoke_ma5 <= 35.3000011f) {
                probs[0] += 0.375f;
                probs[1] += 0.625f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 23.96875f) {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 1.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 85.1666679f) {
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
        }
    }
}

static inline void predict_tree_75(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_ma5 <= 34.8999996f) {
            if (co_ma5 <= 45.1000004f) {
                if (co_ma5 <= 43.7000008f) {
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
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_adc <= 99.5f) {
                if (temp <= 23.5f) {
                    if (smoke_ma5 <= 35.5f) {
                        probs[0] += 0.357142857f;
                        probs[1] += 0.642857143f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 33.5f) {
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
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.538461538f;
                    probs[3] += 0.461538462f;
                }
            } else {
                if (temp <= 23.40625f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ2 <= 1055.17145f) {
                        if (temp <= 27.53125f) {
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
                        probs[2] += 0.24137931f;
                        probs[3] += 0.75862069f;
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

static inline void predict_tree_76(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 42.0f) {
        if (smoke_ma5 <= 35.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.571428571f;
            probs[1] += 0.428571429f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (co <= 105.5f) {
            if (smoke_ma5 <= 32.6999998f) {
                probs[0] += 0.833333333f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.166666667f;
            } else {
                if (ror_MQ7 <= 26.6246004f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ7 <= 96.0746593f) {
                        probs[0] += 0.181818182f;
                        probs[1] += 0.454545455f;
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
        } else {
            if (flame <= 0.5f) {
                if (ror_temp <= 0.404836491f) {
                    if (ror_MQ7 <= 439.606201f) {
                        if (ror_MQ2 <= -470.483505f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.2f;
                            probs[2] += 0.8f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 116.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.25f;
                                probs[2] += 0.75f;
                                probs[3] += 0.0f;
                            } else {
                                if (temp <= 23.71875f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.2f;
                                    probs[2] += 0.8f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.994318182f;
                                    probs[3] += 0.00568181818f;
                                }
                            }
                        }
                    } else {
                        if (smoke_adc <= 299.0f) {
                            if (ror_MQ2 <= 224.217499f) {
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
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (smoke_adc <= 128.5f) {
                        if (co_ma5 <= 133.099998f) {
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

static inline void predict_tree_77(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.1000004f) {
        if (co_ma5 <= 45.1000004f) {
            if (co <= 41.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_MQ2 <= -5.25955391f) {
                    probs[0] += 0.857142857f;
                    probs[1] += 0.142857143f;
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
            probs[0] += 0.0f;
            probs[1] += 0.818181818f;
            probs[2] += 0.0f;
            probs[3] += 0.181818182f;
        }
    } else {
        if (smoke_ma5 <= 82.9500008f) {
            if (co_ma5 <= 41.1000004f) {
                probs[0] += 0.875f;
                probs[1] += 0.125f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_MQ2 <= 112.807903f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.444444444f;
                    probs[2] += 0.0f;
                    probs[3] += 0.555555556f;
                }
            }
        } else {
            if (smoke_ma5 <= 197.199997f) {
                if (ror_temp <= 2.74922693f) {
                    if (ror_temp <= 0.436252996f) {
                        if (co <= 114.0f) {
                            if (co_ma5 <= 107.5f) {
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
                            if (ror_MQ2 <= -313.473907f) {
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
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (ror_MQ2 <= 758.52536f) {
                    if (temp <= 24.3125f) {
                        if (ror_temp <= -0.186421998f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.909090909f;
                            probs[2] += 0.0909090909f;
                            probs[3] += 0.0f;
                        } else {
                            if (temp <= 23.375f) {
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
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    if (flame <= 0.5f) {
                        if (ror_temp <= 11.601418f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.777777778f;
                            probs[3] += 0.222222222f;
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

static inline void predict_tree_78(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.6999989f) {
        if (co_ma5 <= 44.1000004f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (ror_MQ2 <= -12.3935747f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.571428571f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.428571429f;
            }
        }
    } else {
        if (temp <= 24.3125f) {
            if (temp <= 23.46875f) {
                if (co <= 42.5f) {
                    probs[0] += 0.857142857f;
                    probs[1] += 0.142857143f;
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

static inline void predict_tree_79(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.1000004f) {
        if (ror_MQ2 <= -28.8247499f) {
            probs[0] += 0.5f;
            probs[1] += 0.5f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (temp <= 22.90625f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_MQ2 <= -12.0438151f) {
                    if (ror_MQ7 <= 4.0373776f) {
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
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        }
    } else {
        if (co <= 111.5f) {
            if (co <= 42.5f) {
                probs[0] += 0.727272727f;
                probs[1] += 0.272727273f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_MQ2 <= 46.7559891f) {
                    if (co_ma5 <= 109.099998f) {
                        if (smoke_adc <= 36.5f) {
                            if (ror_MQ2 <= 13.3195848f) {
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
                    if (temp <= 22.96875f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0625f;
                        probs[2] += 0.0f;
                        probs[3] += 0.9375f;
                    }
                }
            }
        } else {
            if (ror_temp <= 0.390873f) {
                if (temp <= 25.1875f) {
                    if (temp <= 23.34375f) {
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
                if (temp <= 25.125f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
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
}

static inline void predict_tree_80(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (smoke_ma5 <= 36.1999989f) {
            if (smoke_adc <= 36.5f) {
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
            probs[0] += 0.333333333f;
            probs[1] += 0.666666667f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (co <= 114.5f) {
            if (flame <= 0.5f) {
                if (temp <= 23.15625f) {
                    if (co_ma5 <= 43.3000011f) {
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
                    if (ror_temp <= -0.127772998f) {
                        probs[0] += 0.166666667f;
                        probs[1] += 0.5f;
                        probs[2] += 0.0f;
                        probs[3] += 0.333333333f;
                    } else {
                        if (co_ma5 <= 57.6000004f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.857142857f;
                            probs[2] += 0.142857143f;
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
            if (ror_MQ2 <= 712.777039f) {
                if (temp <= 25.1875f) {
                    if (smoke_ma5 <= 111.299999f) {
                        if (ror_temp <= 0.302493997f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (ror_temp <= -0.229488499f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 141.0f) {
                                if (co_ma5 <= 135.400002f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0555555556f;
                                    probs[2] += 0.944444444f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.625f;
                                    probs[2] += 0.375f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                if (ror_MQ2 <= -110.2229f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0348837209f;
                                    probs[2] += 0.965116279f;
                                    probs[3] += 0.0f;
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
            } else {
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
            }
        }
    }
}

static inline void predict_tree_81(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 42.2999992f) {
            if (co_ma5 <= 41.5499992f) {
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
            if (co_ma5 <= 115.299999f) {
                if (smoke_ma5 <= 35.0f) {
                    if (temp <= 22.96875f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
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
                if (temp <= 23.46875f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_82(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.1000004f) {
        if (ror_MQ2 <= -31.4276447f) {
            probs[0] += 0.0909090909f;
            probs[1] += 0.909090909f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (ror_temp <= -0.426687002f) {
                probs[0] += 0.555555556f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.444444444f;
            } else {
                if (co_ma5 <= 44.3999996f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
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
        if (temp <= 23.28125f) {
            if (co <= 42.5f) {
                probs[0] += 0.555555556f;
                probs[1] += 0.444444444f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 24.3125f) {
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
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_83(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 115.299999f) {
            if (co <= 43.5f) {
                if (smoke_ma5 <= 35.9000015f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.555555556f;
                    probs[1] += 0.444444444f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 33.6000004f) {
                    probs[0] += 0.833333333f;
                    probs[1] += 0.166666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.15625f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 54.1000004f) {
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
            if (co_ma5 <= 133.300003f) {
                if (temp <= 23.4375f) {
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
                if (temp <= 23.46875f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_84(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_adc <= 104.0f) {
            if (co <= 42.5f) {
                if (temp <= 23.09375f) {
                    if (co <= 37.5f) {
                        probs[0] += 0.875f;
                        probs[1] += 0.125f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 31.1000004f) {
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
                    }
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co_ma5 <= 113.299999f) {
                    if (temp <= 23.21875f) {
                        if (ror_MQ7 <= 45.5556698f) {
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
                        probs[0] += 0.285714286f;
                        probs[1] += 0.714285714f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co_ma5 <= 123.899998f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.3f;
                        probs[2] += 0.7f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.857142857f;
                        probs[2] += 0.142857143f;
                        probs[3] += 0.0f;
                    }
                }
            }
        } else {
            if (co <= 115.5f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_temp <= 0.477954999f) {
                    if (ror_temp <= -0.206633501f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.6f;
                        probs[2] += 0.4f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 23.34375f) {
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
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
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

static inline void predict_tree_85(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (smoke_ma5 <= 35.5f) {
            if (smoke_ma5 <= 34.3000011f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 23.15625f) {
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
            probs[0] += 0.666666667f;
            probs[1] += 0.333333333f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (smoke_adc <= 81.5f) {
            if (smoke_adc <= 27.5f) {
                probs[0] += 0.4f;
                probs[1] += 0.3f;
                probs[2] += 0.0f;
                probs[3] += 0.3f;
            } else {
                if (ror_temp <= 1.52272248f) {
                    if (ror_MQ7 <= 28.41185f) {
                        if (co_ma5 <= 43.2000008f) {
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
                        if (smoke_ma5 <= 38.6000004f) {
                            probs[0] += 0.25f;
                            probs[1] += 0.375f;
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
                    probs[0] += 0.0f;
                    probs[1] += 0.2f;
                    probs[2] += 0.0f;
                    probs[3] += 0.8f;
                }
            }
        } else {
            if (temp <= 25.1875f) {
                if (ror_temp <= 0.415347993f) {
                    if (ror_MQ2 <= -713.637817f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 23.34375f) {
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
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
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
}

static inline void predict_tree_86(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 83.5f) {
        if (co <= 42.5f) {
            if (ror_MQ2 <= -28.0412254f) {
                probs[0] += 0.928571429f;
                probs[1] += 0.0714285714f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (ror_temp <= 1.43023598f) {
                if (smoke_ma5 <= 33.3000011f) {
                    probs[0] += 0.444444444f;
                    probs[1] += 0.222222222f;
                    probs[2] += 0.0f;
                    probs[3] += 0.333333333f;
                } else {
                    if (temp <= 23.21875f) {
                        if (co_ma5 <= 44.1000004f) {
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
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.333333333f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.363636364f;
                probs[2] += 0.0f;
                probs[3] += 0.636363636f;
            }
        }
    } else {
        if (ror_temp <= 0.622966498f) {
            if (flame <= 0.5f) {
                if (temp <= 23.40625f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.90625f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ7 <= 69.0100994f) {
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
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (temp <= 27.15625f) {
                probs[0] += 0.0f;
                probs[1] += 0.571428571f;
                probs[2] += 0.0f;
                probs[3] += 0.428571429f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_87(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 42.1000004f) {
            if (ror_MQ7 <= -16.8794556f) {
                if (smoke_adc <= 31.0f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.5f;
                    probs[1] += 0.5f;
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
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 34.1000004f) {
                    probs[0] += 0.857142857f;
                    probs[1] += 0.142857143f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co <= 116.5f) {
                    probs[0] += 0.3125f;
                    probs[1] += 0.0f;
                    probs[2] += 0.6875f;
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_88(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 42.1000004f) {
            if (ror_MQ7 <= -40.4846306f) {
                probs[0] += 0.857142857f;
                probs[1] += 0.142857143f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co_ma5 <= 115.299999f) {
                if (co <= 43.5f) {
                    probs[0] += 0.428571429f;
                    probs[1] += 0.571428571f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.21875f) {
                        if (ror_MQ7 <= 45.5556698f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ7 <= 203.867599f) {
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
                        if (ror_MQ7 <= -8.16959047f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.285714286f;
                            probs[1] += 0.571428571f;
                            probs[2] += 0.0f;
                            probs[3] += 0.142857143f;
                        }
                    }
                }
            } else {
                if (ror_MQ2 <= 831.842072f) {
                    if (temp <= 23.46875f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 223.699997f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_temp <= -0.139851503f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.5f;
                                probs[3] += 0.5f;
                            } else {
                                if (ror_temp <= 0.262050509f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.636363636f;
                                    probs[3] += 0.363636364f;
                                }
                            }
                        }
                    }
                } else {
                    if (ror_MQ7 <= 715.793549f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.454545455f;
                        probs[3] += 0.545454545f;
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

static inline void predict_tree_89(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 43.5f) {
            if (co_ma5 <= 42.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.545454545f;
                probs[1] += 0.454545455f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (ror_MQ7 <= 24.2860203f) {
                if (co_ma5 <= 136.899998f) {
                    if (ror_MQ7 <= 13.1470904f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 46.3000011f) {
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
                    if (ror_temp <= -0.182195999f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.571428571f;
                        probs[2] += 0.428571429f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co_ma5 <= 112.5f) {
                    if (ror_MQ2 <= 120.579552f) {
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
                } else {
                    if (ror_temp <= 0.299888507f) {
                        if (ror_MQ2 <= -205.852692f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.538461538f;
                            probs[2] += 0.461538462f;
                            probs[3] += 0.0f;
                        } else {
                            if (temp <= 23.28125f) {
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
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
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

static inline void predict_tree_90(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 83.5f) {
        if (co <= 43.0f) {
            if (smoke_ma5 <= 35.5f) {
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
            if (temp <= 23.53125f) {
                if (ror_MQ7 <= 34.3573456f) {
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
                probs[0] += 0.111111111f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.888888889f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (co <= 111.5f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 23.46875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 1.78843746f) {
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

static inline void predict_tree_91(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.7999992f) {
        if (co_ma5 <= 40.8999996f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (temp <= 23.15625f) {
                probs[0] += 0.75f;
                probs[1] += 0.25f;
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
        if (co_ma5 <= 114.5f) {
            if (flame <= 0.5f) {
                if (ror_MQ7 <= 34.3573456f) {
                    if (smoke_ma5 <= 34.3000011f) {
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
                    if (ror_MQ7 <= 69.234787f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.9f;
                        probs[2] += 0.0f;
                        probs[3] += 0.1f;
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (temp <= 24.3125f) {
                if (ror_MQ7 <= 560.631531f) {
                    if (smoke_ma5 <= 111.299999f) {
                        if (co_ma5 <= 128.100002f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0909090909f;
                            probs[2] += 0.909090909f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.714285714f;
                            probs[2] += 0.285714286f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (temp <= 23.71875f) {
                            if (smoke_adc <= 155.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.6f;
                                probs[2] += 0.4f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.222222222f;
                                probs[2] += 0.777777778f;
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
                    if (co_ma5 <= 215.400002f) {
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
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_92(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_ma5 <= 34.6999989f) {
            if (co_ma5 <= 45.3000011f) {
                if (smoke_ma5 <= 34.3000011f) {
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
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 106.799999f) {
                if (co_ma5 <= 41.8999996f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.5f) {
                        if (ror_MQ2 <= 10.6681452f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 36.5f) {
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
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (temp <= 23.46875f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_93(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 43.5f) {
            if (ror_MQ2 <= -28.1844053f) {
                if (co <= 38.0f) {
                    probs[0] += 0.8f;
                    probs[1] += 0.2f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 35.2000008f) {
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
            if (co <= 114.5f) {
                if (smoke_adc <= 27.5f) {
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
                if (temp <= 23.46875f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_94(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (ror_MQ7 <= -26.8261652f) {
            probs[0] += 0.727272727f;
            probs[1] += 0.272727273f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (ror_MQ7 <= -7.92876101f) {
                if (smoke_adc <= 35.5f) {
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
        }
    } else {
        if (temp <= 24.3125f) {
            if (co <= 114.0f) {
                if (co_ma5 <= 42.2000008f) {
                    probs[0] += 0.666666667f;
                    probs[1] += 0.333333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ2 <= 147.835403f) {
                        if (smoke_ma5 <= 34.1000004f) {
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
                        probs[1] += 0.833333333f;
                        probs[2] += 0.166666667f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co <= 198.0f) {
                    if (ror_MQ7 <= 320.400101f) {
                        if (ror_temp <= 0.427236989f) {
                            if (ror_temp <= -0.119854502f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.307692308f;
                                probs[2] += 0.692307692f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (ror_temp <= 0.212022997f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.266666667f;
                            probs[2] += 0.733333333f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (smoke_ma5 <= 260.0f) {
                        if (ror_MQ7 <= 638.522827f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.363636364f;
                            probs[2] += 0.636363636f;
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
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_95(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (temp <= 23.09375f) {
            if (co <= 41.0f) {
                if (smoke_ma5 <= 32.2000008f) {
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
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_adc <= 73.5f) {
                if (co <= 50.0f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 37.0f) {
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
                if (smoke_adc <= 98.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0833333333f;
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_96(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.8999996f) {
        if (smoke_ma5 <= 34.8999996f) {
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
        if (flame <= 0.5f) {
            if (smoke_adc <= 102.5f) {
                if (temp <= 23.5f) {
                    if (co <= 41.0f) {
                        probs[0] += 0.5f;
                        probs[1] += 0.5f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0588235294f;
                    probs[1] += 0.0f;
                    probs[2] += 0.705882353f;
                    probs[3] += 0.235294118f;
                }
            } else {
                if (temp <= 23.46875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 26.5f) {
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

static inline void predict_tree_97(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_adc <= 35.5f) {
            if (co <= 43.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 30.5f) {
                    probs[0] += 0.25f;
                    probs[1] += 0.5f;
                    probs[2] += 0.0f;
                    probs[3] += 0.25f;
                } else {
                    if (co_ma5 <= 45.0f) {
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
            }
        } else {
            if (co_ma5 <= 118.5f) {
                if (co_ma5 <= 41.7999992f) {
                    if (co <= 40.5f) {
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
                    if (co <= 114.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.166666667f;
                        probs[3] += 0.166666667f;
                    }
                }
            } else {
                if (ror_temp <= 0.438556999f) {
                    if (temp <= 23.3125f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 324.699997f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ2 <= 20.027215f) {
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
                } else {
                    if (smoke_ma5 <= 158.599998f) {
                        if (ror_temp <= 0.98249501f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.333333333f;
                            probs[2] += 0.0f;
                            probs[3] += 0.666666667f;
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

static inline void predict_tree_98(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 43.5f) {
            if (smoke_adc <= 36.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.642857143f;
                probs[1] += 0.357142857f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co_ma5 <= 114.900002f) {
                if (ror_MQ7 <= 34.3573456f) {
                    if (co_ma5 <= 42.6000004f) {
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
                } else {
                    if (co_ma5 <= 50.6000004f) {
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
            } else {
                if (co_ma5 <= 133.400002f) {
                    if (temp <= 23.40625f) {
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
                    if (temp <= 23.46875f) {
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
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_99(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 25.0625f) {
        if (co_ma5 <= 42.2999992f) {
            if (ror_MQ7 <= -48.1501141f) {
                probs[0] += 0.8f;
                probs[1] += 0.2f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co_ma5 <= 115.299999f) {
                if (co <= 41.0f) {
                    probs[0] += 0.875f;
                    probs[1] += 0.125f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 33.5f) {
                        probs[0] += 0.333333333f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 34.6000004f) {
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
                if (ror_temp <= 0.438556999f) {
                    if (temp <= 23.3125f) {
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
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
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

static inline void predict_tree_100(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 42.5f) {
            if (co_ma5 <= 42.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.6f;
                probs[1] += 0.4f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 23.46875f) {
                if (co_ma5 <= 42.5f) {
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
            } else {
                if (co <= 118.5f) {
                    probs[0] += 0.117647059f;
                    probs[1] += 0.0f;
                    probs[2] += 0.882352941f;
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_101(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.1000004f) {
        if (ror_temp <= -0.445898503f) {
            probs[0] += 0.333333333f;
            probs[1] += 0.222222222f;
            probs[2] += 0.0f;
            probs[3] += 0.444444444f;
        } else {
            if (temp <= 22.9375f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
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
        if (co <= 115.5f) {
            if (ror_MQ2 <= 46.5112896f) {
                if (smoke_ma5 <= 97.1999969f) {
                    if (co <= 44.5f) {
                        if (co_ma5 <= 43.2999992f) {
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
                    probs[1] += 0.571428571f;
                    probs[2] += 0.0f;
                    probs[3] += 0.428571429f;
                }
            } else {
                if (co_ma5 <= 92.4666672f) {
                    if (smoke_adc <= 120.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.181818182f;
                        probs[2] += 0.0f;
                        probs[3] += 0.818181818f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.75f;
                        probs[2] += 0.0f;
                        probs[3] += 0.25f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.75f;
                    probs[2] += 0.25f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (ror_MQ2 <= 730.0047f) {
                if (flame <= 0.5f) {
                    if (ror_MQ2 <= -559.606293f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.6f;
                        probs[2] += 0.4f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 95.6000023f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.5f;
                            probs[2] += 0.166666667f;
                            probs[3] += 0.333333333f;
                        } else {
                            if (temp <= 23.46875f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_temp <= 0.343612492f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.995f;
                                    probs[3] += 0.005f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.533333333f;
                                    probs[3] += 0.466666667f;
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
                if (ror_temp <= 0.444720984f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.105263158f;
                    probs[3] += 0.894736842f;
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

static inline void predict_tree_102(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 25.0625f) {
        if (co <= 42.5f) {
            if (ror_MQ7 <= -26.8261652f) {
                probs[0] += 0.7f;
                probs[1] += 0.3f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 23.09375f) {
                    if (ror_MQ2 <= -13.3363352f) {
                        probs[0] += 0.714285714f;
                        probs[1] += 0.285714286f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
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
            }
        } else {
            if (smoke_adc <= 104.0f) {
                if (temp <= 23.28125f) {
                    if (ror_MQ7 <= 13.2566104f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 36.5f) {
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
                    probs[0] += 0.625f;
                    probs[1] += 0.0f;
                    probs[2] += 0.375f;
                    probs[3] += 0.0f;
                }
            } else {
                if (temp <= 23.46875f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_103(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 42.1000004f) {
            if (co <= 43.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.333333333f;
                probs[1] += 0.666666667f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 34.2000008f) {
                    probs[0] += 0.714285714f;
                    probs[1] += 0.285714286f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 35.2999992f) {
                        if (ror_MQ7 <= 5.84833956f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.5f;
                            probs[1] += 0.5f;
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
                if (temp <= 26.5f) {
                    if (smoke_adc <= 91.5f) {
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

static inline void predict_tree_104(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_ma5 <= 35.1000004f) {
            if (co <= 43.0f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.333333333f;
                probs[1] += 0.666666667f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 102.099998f) {
                if (co_ma5 <= 40.875f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 113.299999f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.75f;
                        probs[2] += 0.25f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (temp <= 23.40625f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_105(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 42.1999989f) {
            if (smoke_ma5 <= 35.1000004f) {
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
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 33.7000008f) {
                    probs[0] += 0.666666667f;
                    probs[1] += 0.333333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 34.5f) {
                        if (ror_MQ7 <= 4.53330255f) {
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
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (smoke_adc <= 97.5f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_106(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (smoke_ma5 <= 36.1000004f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.4f;
            probs[1] += 0.6f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (co_ma5 <= 115.299999f) {
            if (smoke_adc <= 121.0f) {
                if (temp <= 23.53125f) {
                    if (temp <= 23.15625f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ2 <= 7.98797297f) {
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
                    probs[0] += 0.272727273f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.727272727f;
                }
            } else {
                if (temp <= 25.375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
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
            if (flame <= 0.5f) {
                if (temp <= 24.3125f) {
                    if (co <= 171.0f) {
                        if (temp <= 23.46875f) {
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
                        if (smoke_ma5 <= 284.900009f) {
                            if (ror_MQ7 <= 607.016937f) {
                                if (smoke_adc <= 282.5f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0111731844f;
                                    probs[2] += 0.988826816f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0952380952f;
                                    probs[2] += 0.904761905f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.375f;
                                probs[2] += 0.625f;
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
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_107(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.7999992f) {
        if (ror_MQ7 <= -33.2426596f) {
            probs[0] += 0.714285714f;
            probs[1] += 0.285714286f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 24.3125f) {
            if (temp <= 23.46875f) {
                if (temp <= 23.09375f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 53.1999989f) {
                        probs[0] += 0.625f;
                        probs[1] += 0.375f;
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
                if (co_ma5 <= 117.700001f) {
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
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_108(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_ma5 <= 34.7333336f) {
            if (temp <= 23.09375f) {
                if (smoke_ma5 <= 32.2000008f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.428571429f;
                    probs[1] += 0.571428571f;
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
            if (temp <= 23.28125f) {
                if (temp <= 23.15625f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 47.5f) {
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
                if (ror_MQ2 <= 818.231201f) {
                    if (smoke_adc <= 93.0f) {
                        probs[0] += 0.0833333333f;
                        probs[1] += 0.0f;
                        probs[2] += 0.25f;
                        probs[3] += 0.666666667f;
                    } else {
                        if (ror_MQ7 <= 683.206512f) {
                            if (smoke_ma5 <= 324.699997f) {
                                if (smoke_ma5 <= 105.099998f) {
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
                                if (ror_MQ2 <= 183.433502f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.333333333f;
                                    probs[3] += 0.666666667f;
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
                            probs[2] += 0.583333333f;
                            probs[3] += 0.416666667f;
                        }
                    }
                } else {
                    if (ror_temp <= 11.601418f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.545454545f;
                        probs[3] += 0.454545455f;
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

static inline void predict_tree_109(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_adc <= 35.5f) {
            if (co_ma5 <= 44.3999996f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 32.5f) {
                    probs[0] += 0.0833333333f;
                    probs[1] += 0.583333333f;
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
            if (ror_MQ2 <= 49.8083f) {
                if (temp <= 23.5f) {
                    if (smoke_ma5 <= 34.2000008f) {
                        if (ror_temp <= -0.0311550004f) {
                            probs[0] += 0.75f;
                            probs[1] += 0.25f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 1.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (temp <= 23.21875f) {
                            if (ror_MQ2 <= 5.91404796f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (co_ma5 <= 44.3000011f) {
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
                            probs[0] += 0.8f;
                            probs[1] += 0.2f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (temp <= 23.90625f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ2 <= -128.7192f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0909090909f;
                            probs[3] += 0.909090909f;
                        }
                    }
                }
            } else {
                if (temp <= 23.46875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 26.5f) {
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

static inline void predict_tree_110(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.1000004f) {
        if (co <= 44.0f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 50.0f) {
                if (ror_temp <= -0.0645240024f) {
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
                probs[0] += 0.666666667f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.333333333f;
            }
        }
    } else {
        if (temp <= 23.28125f) {
            if (ror_MQ2 <= 14.2231002f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 44.0f) {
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
            if (ror_temp <= 0.390674502f) {
                if (ror_MQ7 <= 810.967743f) {
                    if (co <= 113.5f) {
                        probs[0] += 0.111111111f;
                        probs[1] += 0.0f;
                        probs[2] += 0.111111111f;
                        probs[3] += 0.777777778f;
                    } else {
                        if (ror_temp <= -0.438423507f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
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

static inline void predict_tree_111(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 43.5f) {
            if (smoke_ma5 <= 34.8999996f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.6f;
                probs[1] += 0.4f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co <= 111.5f) {
                if (smoke_ma5 <= 33.3000011f) {
                    probs[0] += 0.8f;
                    probs[1] += 0.2f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 33.5f) {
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
                if (temp <= 23.40625f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_112(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.3000011f) {
        if (ror_MQ2 <= -34.1424961f) {
            probs[0] += 0.222222222f;
            probs[1] += 0.777777778f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 44.1000004f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (temp <= 22.78125f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.5f;
                    probs[1] += 0.125f;
                    probs[2] += 0.0f;
                    probs[3] += 0.375f;
                }
            }
        }
    } else {
        if (co <= 114.0f) {
            if (temp <= 23.5f) {
                if (smoke_ma5 <= 35.6999989f) {
                    probs[0] += 0.3f;
                    probs[1] += 0.7f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 34.5f) {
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
                probs[1] += 0.0f;
                probs[2] += 0.0833333333f;
                probs[3] += 0.916666667f;
            }
        } else {
            if (flame <= 0.5f) {
                if (temp <= 23.46875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= 1.78863595f) {
                        if (temp <= 23.90625f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 395.5f) {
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
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_113(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 43.5f) {
            if (co_ma5 <= 42.1000004f) {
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
            if (smoke_ma5 <= 102.099998f) {
                if (ror_MQ7 <= 32.606905f) {
                    if (co_ma5 <= 42.2000008f) {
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
                    probs[0] += 0.0909090909f;
                    probs[1] += 0.454545455f;
                    probs[2] += 0.454545455f;
                    probs[3] += 0.0f;
                }
            } else {
                if (temp <= 23.46875f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_114(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 42.5f) {
            if (co_ma5 <= 42.0999985f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 28.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.4f;
                    probs[1] += 0.6f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (co <= 114.0f) {
                if (smoke_ma5 <= 33.7000008f) {
                    probs[0] += 0.714285714f;
                    probs[1] += 0.285714286f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ7 <= 25.4316254f) {
                        if (temp <= 23.15625f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ2 <= 5.51840591f) {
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
                        if (smoke_ma5 <= 59.1000004f) {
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
                }
            } else {
                if (ror_temp <= 0.456340507f) {
                    if (ror_MQ2 <= -713.637817f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ2 <= -538.48584f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.2f;
                            probs[2] += 0.8f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 216.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (co <= 237.5f) {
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
                        }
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_115(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (temp <= 23.28125f) {
            if (co <= 42.5f) {
                if (co <= 41.5f) {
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
                if (smoke_ma5 <= 35.3000011f) {
                    if (ror_MQ2 <= -17.4211655f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.4f;
                        probs[1] += 0.6f;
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
            if (ror_MQ7 <= 21.0921249f) {
                if (smoke_ma5 <= 72.9999981f) {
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
            } else {
                if (co_ma5 <= 119.600002f) {
                    probs[0] += 0.444444444f;
                    probs[1] += 0.0f;
                    probs[2] += 0.555555556f;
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_116(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_adc <= 102.5f) {
            if (smoke_ma5 <= 35.3000011f) {
                if (co_ma5 <= 45.0f) {
                    if (co_ma5 <= 43.6000004f) {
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
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_MQ2 <= 105.720299f) {
                    if (ror_MQ7 <= 47.9905396f) {
                        if (ror_MQ2 <= 41.0807438f) {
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
                        probs[1] += 0.8f;
                        probs[2] += 0.2f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.352941176f;
                    probs[2] += 0.647058824f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (temp <= 23.40625f) {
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_117(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 42.0f) {
        if (smoke_ma5 <= 37.6000004f) {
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
        if (temp <= 23.46875f) {
            if (co <= 42.5f) {
                probs[0] += 0.444444444f;
                probs[1] += 0.555555556f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (ror_MQ7 <= 694.110565f) {
                if (ror_temp <= 0.390873f) {
                    if (ror_temp <= -0.236417495f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        if (smoke_adc <= 95.5f) {
                            probs[0] += 0.166666667f;
                            probs[1] += 0.0f;
                            probs[2] += 0.666666667f;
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
            } else {
                if (temp <= 27.09375f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.818181818f;
                    probs[3] += 0.181818182f;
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

static inline void predict_tree_118(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_ma5 <= 35.1000004f) {
            if (co <= 44.5f) {
                if (co_ma5 <= 43.7000008f) {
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
                if (ror_MQ2 <= -28.9756594f) {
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
            }
        } else {
            if (temp <= 23.46875f) {
                if (co_ma5 <= 42.2000008f) {
                    probs[0] += 0.428571429f;
                    probs[1] += 0.571428571f;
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

static inline void predict_tree_119(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 43.5f) {
            if (co_ma5 <= 41.8999996f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.571428571f;
                probs[1] += 0.428571429f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 23.46875f) {
                if (co_ma5 <= 43.5f) {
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
                if (temp <= 23.84375f) {
                    if (ror_temp <= 0.343612492f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0769230769f;
                        probs[1] += 0.0f;
                        probs[2] += 0.923076923f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co_ma5 <= 277.699997f) {
                        probs[0] += 0.714285714f;
                        probs[1] += 0.0f;
                        probs[2] += 0.285714286f;
                        probs[3] += 0.0f;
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

static inline void predict_tree_120(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 44.1000004f) {
        if (temp <= 22.90625f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 24.3125f) {
            if (co_ma5 <= 114.5f) {
                if (ror_MQ7 <= 29.9194956f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 34.5f) {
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
                if (co <= 141.5f) {
                    if (smoke_ma5 <= 115.700001f) {
                        if (temp <= 23.5f) {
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
                        if (smoke_ma5 <= 125.049999f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0625f;
                            probs[2] += 0.9375f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.25f;
                            probs[2] += 0.75f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (ror_MQ7 <= 686.785217f) {
                        if (ror_temp <= -0.196468003f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.333333333f;
                            probs[2] += 0.666666667f;
                            probs[3] += 0.0f;
                        } else {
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
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.222222222f;
                        probs[2] += 0.777777778f;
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

static inline void predict_tree_121(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_ma5 <= 34.6999989f) {
            if (co_ma5 <= 43.7000008f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.428571429f;
                probs[1] += 0.571428571f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_adc <= 104.0f) {
                if (co_ma5 <= 112.900002f) {
                    if (temp <= 23.21875f) {
                        if (temp <= 23.03125f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 36.5f) {
                                probs[0] += 0.75f;
                                probs[1] += 0.25f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_MQ2 <= 5.84454942f) {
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
                        }
                    } else {
                        probs[0] += 0.428571429f;
                        probs[1] += 0.571428571f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (temp <= 23.4375f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.727272727f;
                        probs[3] += 0.272727273f;
                    }
                }
            } else {
                if (temp <= 26.5f) {
                    if (temp <= 23.46875f) {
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

static inline void predict_tree_122(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 41.8999996f) {
            if (ror_temp <= -0.351065502f) {
                probs[0] += 0.818181818f;
                probs[1] += 0.181818182f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 23.46875f) {
                if (co_ma5 <= 44.3000011f) {
                    if (smoke_adc <= 36.5f) {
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
                } else {
                    if (ror_MQ7 <= 40.6312656f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 42.1000004f) {
                            probs[0] += 0.6f;
                            probs[1] += 0.4f;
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
                if (ror_temp <= 0.391077489f) {
                    if (co <= 116.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.8f;
                        probs[3] += 0.2f;
                    } else {
                        if (ror_temp <= -0.1904395f) {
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
                    if (ror_temp <= 18.68997f) {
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
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_123(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 35.5f) {
        if (smoke_adc <= 33.5f) {
            if (smoke_ma5 <= 35.3999996f) {
                if (ror_MQ2 <= -30.2388706f) {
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
            } else {
                probs[0] += 0.111111111f;
                probs[1] += 0.666666667f;
                probs[2] += 0.0f;
                probs[3] += 0.222222222f;
            }
        } else {
            if (temp <= 22.96875f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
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
        if (co <= 114.5f) {
            if (flame <= 0.5f) {
                if (smoke_ma5 <= 35.3000011f) {
                    if (ror_MQ2 <= -2.72818612f) {
                        if (smoke_adc <= 36.5f) {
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
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_MQ7 <= 219.713799f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.833333333f;
                        probs[2] += 0.166666667f;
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
            if (ror_temp <= 0.615301996f) {
                if (smoke_adc <= 301.5f) {
                    if (ror_MQ7 <= 439.606201f) {
                        if (smoke_ma5 <= 108.0f) {
                            if (ror_MQ2 <= 2.51590538f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.875f;
                                probs[2] += 0.125f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.3f;
                                probs[2] += 0.7f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (ror_temp <= -0.180600502f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.3f;
                                probs[2] += 0.4f;
                                probs[3] += 0.3f;
                            } else {
                                if (smoke_ma5 <= 294.933334f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.96875f;
                                    probs[3] += 0.03125f;
                                }
                            }
                        }
                    } else {
                        if (temp <= 23.34375f) {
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
                    if (flame <= 0.5f) {
                        if (ror_temp <= -0.0764695015f) {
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
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                if (co <= 139.0f) {
                    if (smoke_ma5 <= 90.1000023f) {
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
                    if (ror_temp <= 2.10474348f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.1f;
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
    }
}

static inline void predict_tree_124(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.7999992f) {
        if (co <= 42.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.555555556f;
            probs[1] += 0.444444444f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (co <= 115.5f) {
                if (temp <= 23.5f) {
                    if (smoke_ma5 <= 34.7999992f) {
                        probs[0] += 0.6f;
                        probs[1] += 0.4f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.25f;
                    probs[1] += 0.0f;
                    probs[2] += 0.375f;
                    probs[3] += 0.375f;
                }
            } else {
                if (ror_MQ2 <= 1055.17145f) {
                    if (temp <= 23.46875f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 27.53125f) {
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
                    probs[2] += 0.19047619f;
                    probs[3] += 0.80952381f;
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

static inline void predict_tree_125(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 43.5f) {
            if (co_ma5 <= 42.2999992f) {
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
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 34.5f) {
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

static inline void predict_tree_126(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 44.3000011f) {
            if (co <= 43.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.285714286f;
                probs[1] += 0.714285714f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 100.899998f) {
                if (temp <= 23.21875f) {
                    if (smoke_ma5 <= 34.2000008f) {
                        probs[0] += 0.5f;
                        probs[1] += 0.5f;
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
                    probs[1] += 0.363636364f;
                    probs[2] += 0.636363636f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_MQ2 <= -659.069427f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.571428571f;
                    probs[2] += 0.428571429f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.46875f) {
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
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_127(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.8999996f) {
        if (smoke_ma5 <= 35.1000004f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.6f;
            probs[1] += 0.4f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (co_ma5 <= 114.900002f) {
            if (ror_MQ7 <= 28.41185f) {
                if (co_ma5 <= 44.6999989f) {
                    if (ror_MQ2 <= -8.81680632f) {
                        probs[0] += 0.5f;
                        probs[1] += 0.5f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_MQ7 <= 5.98599553f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= -0.404207006f) {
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
            } else {
                if (temp <= 24.96875f) {
                    if (co_ma5 <= 45.7999992f) {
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
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (ror_temp <= 0.390674502f) {
                if (temp <= 24.3125f) {
                    if (smoke_ma5 <= 213.400002f) {
                        if (ror_MQ2 <= -368.138992f) {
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
                        if (co_ma5 <= 223.599998f) {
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
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (flame <= 0.5f) {
                    if (smoke_adc <= 126.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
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

static inline void predict_tree_128(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (temp <= 23.09375f) {
            if (smoke_ma5 <= 33.7000008f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 33.5f) {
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
            if (co <= 94.0f) {
                if (ror_MQ7 <= -7.03807712f) {
                    if (co <= 47.0f) {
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
                    if (co_ma5 <= 49.0999985f) {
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
                if (co <= 119.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.133333333f;
                    probs[2] += 0.866666667f;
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_129(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_ma5 <= 35.6999989f) {
            if (smoke_ma5 <= 34.7999992f) {
                if (co <= 44.5f) {
                    if (co_ma5 <= 43.6000004f) {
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
                    probs[0] += 0.428571429f;
                    probs[1] += 0.571428571f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_MQ2 <= -1.21301162f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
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
            if (ror_MQ2 <= 42.5578995f) {
                if (temp <= 23.46875f) {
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
                if (co_ma5 <= 119.299999f) {
                    if (smoke_adc <= 78.5f) {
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
                    if (ror_temp <= 0.272078499f) {
                        if (co_ma5 <= 213.699997f) {
                            if (smoke_ma5 <= 180.699997f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.833333333f;
                                probs[2] += 0.166666667f;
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
                        probs[1] += 0.555555556f;
                        probs[2] += 0.444444444f;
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

static inline void predict_tree_130(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.5f) {
        if (temp <= 22.90625f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 44.1000004f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.75f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.25f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (co <= 110.5f) {
                if (smoke_adc <= 32.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.625f;
                    probs[2] += 0.0f;
                    probs[3] += 0.375f;
                } else {
                    if (smoke_adc <= 34.5f) {
                        probs[0] += 0.142857143f;
                        probs[1] += 0.857142857f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 42.7999992f) {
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
            } else {
                if (smoke_ma5 <= 105.700001f) {
                    if (temp <= 23.4375f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.6f;
                        probs[3] += 0.4f;
                    }
                } else {
                    if (ror_temp <= 0.516246483f) {
                        if (ror_temp <= -0.197834998f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.625f;
                            probs[2] += 0.25f;
                            probs[3] += 0.125f;
                        } else {
                            if (temp <= 23.34375f) {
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
                        if (smoke_ma5 <= 163.599998f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.714285714f;
                            probs[2] += 0.0f;
                            probs[3] += 0.285714286f;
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

static inline void predict_tree_131(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 42.2999992f) {
        if (ror_temp <= -0.417963505f) {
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
    } else {
        if (temp <= 23.46875f) {
            if (smoke_adc <= 33.5f) {
                if (smoke_ma5 <= 35.3999996f) {
                    probs[0] += 0.875f;
                    probs[1] += 0.125f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (temp <= 23.15625f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 39.5f) {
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
            }
        } else {
            if (temp <= 24.3125f) {
                if (smoke_ma5 <= 95.5f) {
                    probs[0] += 0.625f;
                    probs[1] += 0.0f;
                    probs[2] += 0.375f;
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

static inline void predict_tree_132(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 42.5f) {
        if (ror_MQ7 <= -40.7765751f) {
            probs[0] += 0.666666667f;
            probs[1] += 0.333333333f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (co <= 111.5f) {
            if (temp <= 23.28125f) {
                if (co_ma5 <= 44.1000004f) {
                    probs[0] += 0.222222222f;
                    probs[1] += 0.777777778f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 44.8999996f) {
                        if (smoke_adc <= 35.5f) {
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
                }
            } else {
                if (ror_MQ2 <= 1.05660057f) {
                    probs[0] += 0.6f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.4f;
                } else {
                    probs[0] += 0.125f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.875f;
                }
            }
        } else {
            if (ror_MQ2 <= 813.901611f) {
                if (flame <= 0.5f) {
                    if (temp <= 23.46875f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 148.0f) {
                            if (ror_MQ7 <= 56.1097202f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.571428571f;
                                probs[3] += 0.428571429f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (ror_MQ7 <= 683.206512f) {
                                if (temp <= 23.90625f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.894736842f;
                                    probs[3] += 0.105263158f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.7f;
                                probs[3] += 0.3f;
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
                if (flame <= 0.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.363636364f;
                    probs[3] += 0.636363636f;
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

static inline void predict_tree_133(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 42.2000008f) {
            if (smoke_adc <= 36.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.555555556f;
                probs[1] += 0.444444444f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co_ma5 <= 115.599998f) {
                if (co <= 40.5f) {
                    probs[0] += 0.666666667f;
                    probs[1] += 0.333333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 117.399998f) {
                        if (smoke_adc <= 33.5f) {
                            if (ror_MQ7 <= -1.38224065f) {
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
                if (ror_temp <= 0.431527987f) {
                    if (temp <= 23.3125f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= -0.181294002f) {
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
                    if (co_ma5 <= 133.099998f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_ma5 <= 166.700001f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.375f;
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
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_134(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 81.5f) {
        if (smoke_ma5 <= 35.1000004f) {
            if (temp <= 22.875f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_temp <= -0.437702f) {
                    probs[0] += 0.75f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.25f;
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (ror_MQ2 <= 46.2786694f) {
                if (co_ma5 <= 42.1000004f) {
                    probs[0] += 0.454545455f;
                    probs[1] += 0.545454545f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.21875f) {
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
            } else {
                probs[0] += 0.0909090909f;
                probs[1] += 0.363636364f;
                probs[2] += 0.0f;
                probs[3] += 0.545454545f;
            }
        }
    } else {
        if (ror_temp <= 0.390873f) {
            if (co_ma5 <= 113.299999f) {
                if (smoke_ma5 <= 89.7999992f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.6f;
                    probs[2] += 0.0f;
                    probs[3] += 0.4f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_MQ2 <= 1093.04395f) {
                    if (flame <= 0.5f) {
                        if (temp <= 23.3125f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (temp <= 23.90625f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_MQ7 <= 69.0100994f) {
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
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0588235294f;
                    probs[3] += 0.941176471f;
                }
            }
        } else {
            if (ror_temp <= 2.37886596f) {
                if (smoke_adc <= 163.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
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

static inline void predict_tree_135(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 81.5f) {
        if (co <= 43.5f) {
            if (co_ma5 <= 42.1000004f) {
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
            if (smoke_adc <= 25.5f) {
                probs[0] += 0.222222222f;
                probs[1] += 0.111111111f;
                probs[2] += 0.0f;
                probs[3] += 0.666666667f;
            } else {
                if (ror_MQ7 <= -278.614746f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.555555556f;
                    probs[2] += 0.0f;
                    probs[3] += 0.444444444f;
                } else {
                    if (ror_MQ7 <= 28.41185f) {
                        if (ror_MQ7 <= 13.2566104f) {
                            if (co_ma5 <= 42.5f) {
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
                            if (ror_temp <= -0.414058492f) {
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
                        if (co <= 93.0f) {
                            probs[0] += 0.111111111f;
                            probs[1] += 0.444444444f;
                            probs[2] += 0.0f;
                            probs[3] += 0.444444444f;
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
        if (smoke_ma5 <= 197.199997f) {
            if (temp <= 25.375f) {
                if (ror_temp <= 0.404637992f) {
                    if (temp <= 23.375f) {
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
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (temp <= 25.1875f) {
                if (ror_temp <= -0.186421998f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.833333333f;
                    probs[2] += 0.166666667f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 217.700005f) {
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
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_136(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (smoke_adc <= 35.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (temp <= 23.03125f) {
                probs[0] += 0.142857143f;
                probs[1] += 0.857142857f;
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
        if (temp <= 23.46875f) {
            if (ror_temp <= -0.217555001f) {
                if (smoke_adc <= 35.5f) {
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
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (ror_temp <= 0.390873f) {
                if (ror_temp <= -0.236417495f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                } else {
                    if (temp <= 23.90625f) {
                        if (smoke_ma5 <= 100.0f) {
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
                        if (ror_MQ2 <= 369.051041f) {
                            if (co <= 447.0f) {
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
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.461538462f;
                            probs[3] += 0.538461538f;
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

static inline void predict_tree_137(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co_ma5 <= 43.2000008f) {
            if (smoke_ma5 <= 36.6000004f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.4f;
                probs[1] += 0.6f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 111.299999f) {
                if (smoke_adc <= 109.5f) {
                    if (smoke_ma5 <= 97.6000023f) {
                        if (co_ma5 <= 44.3000011f) {
                            probs[0] += 0.25f;
                            probs[1] += 0.75f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_ma5 <= 34.2000008f) {
                                probs[0] += 0.285714286f;
                                probs[1] += 0.714285714f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (co <= 107.5f) {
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
                    } else {
                        if (ror_temp <= 0.490415007f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.444444444f;
                            probs[2] += 0.555555556f;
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
                    probs[1] += 0.333333333f;
                    probs[2] += 0.333333333f;
                    probs[3] += 0.333333333f;
                }
            } else {
                if (temp <= 24.3125f) {
                    if (ror_temp <= -0.251997001f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 120.400002f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_temp <= 0.38720949f) {
                                if (temp <= 23.71875f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.35f;
                                    probs[2] += 0.65f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.571428571f;
                                probs[2] += 0.428571429f;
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

static inline void predict_tree_138(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.7999992f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_adc <= 88.5f) {
            if (temp <= 23.53125f) {
                if (co <= 43.0f) {
                    probs[0] += 0.25f;
                    probs[1] += 0.75f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 35.1000004f) {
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
                if (smoke_adc <= 24.0f) {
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
        } else {
            if (ror_temp <= 0.390873f) {
                if (co <= 114.0f) {
                    if (temp <= 22.96875f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.444444444f;
                        probs[2] += 0.0f;
                        probs[3] += 0.555555556f;
                    }
                } else {
                    if (smoke_adc <= 378.0f) {
                        if (temp <= 23.3125f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ2 <= -347.045197f) {
                                if (co <= 274.5f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.4f;
                                    probs[3] += 0.6f;
                                }
                            } else {
                                if (temp <= 23.90625f) {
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
                        }
                    } else {
                        if (ror_temp <= -0.209031001f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        } else {
                            if (ror_MQ2 <= 361.027039f) {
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
                if (ror_temp <= 1.33275253f) {
                    if (temp <= 23.03125f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.153846154f;
                        probs[2] += 0.0f;
                        probs[3] += 0.846153846f;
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

static inline void predict_tree_139(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.7999992f) {
        if (co_ma5 <= 40.8999996f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (ror_MQ2 <= 0.547406986f) {
                probs[0] += 0.727272727f;
                probs[1] += 0.272727273f;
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
        if (temp <= 23.46875f) {
            if (co <= 42.5f) {
                probs[0] += 0.5f;
                probs[1] += 0.5f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 34.5f) {
                    if (ror_MQ7 <= -0.887254002f) {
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
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (ror_temp <= 0.390873f) {
                if (flame <= 0.5f) {
                    if (ror_temp <= -0.183061495f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.642857143f;
                        probs[3] += 0.357142857f;
                    } else {
                        if (co_ma5 <= 119.600002f) {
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
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (co_ma5 <= 104.125f) {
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
}

static inline void predict_tree_140(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_ma5 <= 35.6999989f) {
            if (co_ma5 <= 44.8999996f) {
                if (co_ma5 <= 43.6000004f) {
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
                if (ror_temp <= -0.242467001f) {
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
            if (co <= 114.5f) {
                if (smoke_adc <= 34.5f) {
                    if (ror_temp <= -0.0910205022f) {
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
                    if (co <= 44.5f) {
                        if (temp <= 22.84375f) {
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
                }
            } else {
                if (temp <= 23.40625f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_141(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 42.5f) {
        if (co_ma5 <= 42.1000004f) {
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
        if (co <= 114.5f) {
            if (temp <= 23.28125f) {
                if (smoke_ma5 <= 35.3000011f) {
                    if (co_ma5 <= 45.6000004f) {
                        probs[0] += 0.5f;
                        probs[1] += 0.5f;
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
                if (co <= 81.0f) {
                    probs[0] += 0.285714286f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.714285714f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0666666667f;
                    probs[3] += 0.933333333f;
                }
            }
        } else {
            if (temp <= 25.1875f) {
                if (temp <= 23.46875f) {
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
}

static inline void predict_tree_142(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.7999992f) {
        if (smoke_ma5 <= 35.1000004f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.571428571f;
            probs[1] += 0.428571429f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (co <= 115.5f) {
            if (smoke_ma5 <= 33.2000008f) {
                probs[0] += 0.846153846f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.153846154f;
            } else {
                if (temp <= 23.5f) {
                    if (co_ma5 <= 44.1000004f) {
                        if (co_ma5 <= 43.6999989f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.428571429f;
                            probs[1] += 0.571428571f;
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
                    probs[1] += 0.0f;
                    probs[2] += 0.0555555556f;
                    probs[3] += 0.944444444f;
                }
            }
        } else {
            if (ror_temp <= 0.390873f) {
                if (temp <= 25.1875f) {
                    if (temp <= 23.3125f) {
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
                if (temp <= 25.0625f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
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
}

static inline void predict_tree_143(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (ror_MQ7 <= -24.8797045f) {
            probs[0] += 0.857142857f;
            probs[1] += 0.142857143f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (ror_temp <= 0.782951474f) {
            if (smoke_ma5 <= 102.099998f) {
                if (temp <= 23.5f) {
                    if (temp <= 23.03125f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 36.5f) {
                            probs[0] += 0.75f;
                            probs[1] += 0.25f;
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
                    if (ror_MQ7 <= 47.2432346f) {
                        probs[0] += 0.4f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.6f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.625f;
                        probs[3] += 0.375f;
                    }
                }
            } else {
                if (temp <= 24.3125f) {
                    if (temp <= 23.375f) {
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
        } else {
            if (co <= 121.5f) {
                probs[0] += 0.0f;
                probs[1] += 0.8f;
                probs[2] += 0.0f;
                probs[3] += 0.2f;
            } else {
                if (temp <= 27.21875f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.181818182f;
                    probs[2] += 0.0f;
                    probs[3] += 0.818181818f;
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

static inline void predict_tree_144(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 83.5f) {
        if (smoke_ma5 <= 35.5f) {
            if (temp <= 22.9375f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 42.3999996f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.714285714f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.285714286f;
                }
            }
        } else {
            if (temp <= 23.96875f) {
                if (smoke_ma5 <= 38.1000004f) {
                    if (ror_MQ2 <= 18.2247896f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.714285714f;
                        probs[1] += 0.285714286f;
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
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    } else {
        if (ror_MQ2 <= 813.901611f) {
            if (ror_MQ2 <= -213.473198f) {
                if (flame <= 0.5f) {
                    if (co <= 145.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ7 <= 2.6719017f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.285714286f;
                            probs[2] += 0.714285714f;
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
                if (temp <= 25.28125f) {
                    if (ror_MQ2 <= -62.5659637f) {
                        if (ror_MQ2 <= -119.123852f) {
                            if (smoke_adc <= 152.0f) {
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
                            if (smoke_ma5 <= 109.0f) {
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
                        if (ror_temp <= 0.404449493f) {
                            if (temp <= 23.34375f) {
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
                            probs[1] += 1.0f;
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
        } else {
            if (temp <= 25.5f) {
                probs[0] += 0.0f;
                probs[1] += 0.4f;
                probs[2] += 0.6f;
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

static inline void predict_tree_145(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (ror_temp <= 0.782951474f) {
        if (co <= 43.5f) {
            if (temp <= 23.09375f) {
                if (ror_MQ7 <= -10.767415f) {
                    probs[0] += 0.5f;
                    probs[1] += 0.5f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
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
            if (temp <= 23.46875f) {
                if (ror_MQ7 <= 13.2566104f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 37.0f) {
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
                if (ror_temp <= -0.236417495f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                } else {
                    if (ror_MQ2 <= 973.359711f) {
                        if (smoke_adc <= 64.0f) {
                            probs[0] += 0.6f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.4f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.214285714f;
                        probs[3] += 0.785714286f;
                    }
                }
            }
        }
    } else {
        if (smoke_adc <= 80.5f) {
            probs[0] += 0.0f;
            probs[1] += 0.25f;
            probs[2] += 0.0f;
            probs[3] += 0.75f;
        } else {
            if (flame <= 0.5f) {
                if (temp <= 31.25f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.181818182f;
                    probs[2] += 0.0f;
                    probs[3] += 0.818181818f;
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

static inline void predict_tree_146(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 116.399998f) {
            if (co_ma5 <= 41.7999992f) {
                if (ror_temp <= -0.351065502f) {
                    probs[0] += 0.4f;
                    probs[1] += 0.6f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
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
                    if (ror_MQ7 <= 44.8500195f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= -0.124309003f) {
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
                }
            }
        } else {
            if (ror_MQ7 <= 425.986191f) {
                if (co <= 115.5f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.75f;
                    probs[2] += 0.25f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.46875f) {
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
                if (co_ma5 <= 215.400002f) {
                    if (ror_MQ2 <= 318.672958f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.6f;
                        probs[2] += 0.4f;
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
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_147(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 42.2000008f) {
        if (smoke_ma5 <= 35.3000011f) {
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
        if (smoke_adc <= 89.0f) {
            if (temp <= 23.53125f) {
                if (co_ma5 <= 45.1000004f) {
                    if (smoke_ma5 <= 35.2000008f) {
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
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_temp <= 1.13785f) {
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
        } else {
            if (temp <= 25.28125f) {
                if (temp <= 23.46875f) {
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
}

static inline void predict_tree_148(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (smoke_adc <= 36.5f) {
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
        if (flame <= 0.5f) {
            if (co_ma5 <= 115.299999f) {
                if (smoke_adc <= 33.5f) {
                    if (co <= 45.5f) {
                        probs[0] += 0.125f;
                        probs[1] += 0.875f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.4f;
                        probs[1] += 0.6f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_temp <= 0.622714996f) {
                        if (co_ma5 <= 42.5f) {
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
                        probs[1] += 0.666666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.333333333f;
                    }
                }
            } else {
                if (temp <= 23.46875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 24.3125f) {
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

static inline void predict_tree_149(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 78.0f) {
        if (co <= 43.5f) {
            if (smoke_ma5 <= 35.2000008f) {
                if (co <= 41.5f) {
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
                probs[0] += 0.666666667f;
                probs[1] += 0.333333333f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (ror_temp <= 0.635340512f) {
                if (smoke_adc <= 25.5f) {
                    probs[0] += 0.333333333f;
                    probs[1] += 0.166666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.5f;
                } else {
                    if (smoke_ma5 <= 34.3000011f) {
                        probs[0] += 0.333333333f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ2 <= 41.2222347f) {
                            if (co_ma5 <= 42.5f) {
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
                            probs[0] += 0.0f;
                            probs[1] += 0.714285714f;
                            probs[2] += 0.0f;
                            probs[3] += 0.285714286f;
                        }
                    }
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.4f;
                probs[2] += 0.0f;
                probs[3] += 0.6f;
            }
        }
    } else {
        if (ror_temp <= 0.390873f) {
            if (temp <= 25.1875f) {
                if (temp <= 23.375f) {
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
            if (temp <= 25.125f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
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

static inline void predict_tree_150(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.1000004f) {
        if (temp <= 22.90625f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (temp <= 23.96875f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 38.3000011f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.538461538f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.461538462f;
                }
            }
        }
    } else {
        if (smoke_adc <= 83.5f) {
            if (co <= 42.5f) {
                probs[0] += 0.8f;
                probs[1] += 0.2f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_MQ7 <= 28.41185f) {
                    if (smoke_ma5 <= 85.0f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.5f;
                        probs[2] += 0.0f;
                        probs[3] += 0.5f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.538461538f;
                    probs[2] += 0.0f;
                    probs[3] += 0.461538462f;
                }
            }
        } else {
            if (ror_temp <= 0.615301996f) {
                if (temp <= 25.1875f) {
                    if (temp <= 23.40625f) {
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
                if (temp <= 27.21875f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.230769231f;
                    probs[2] += 0.0f;
                    probs[3] += 0.769230769f;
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

static inline void predict_tree_151(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.5f) {
        if (temp <= 22.9375f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 44.3999996f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.8f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.2f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (temp <= 23.46875f) {
                if (temp <= 23.21875f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.375f;
                    probs[1] += 0.625f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_temp <= 1.78657046f) {
                    if (co <= 116.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.705882353f;
                        probs[3] += 0.294117647f;
                    } else {
                        if (smoke_adc <= 379.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (smoke_adc <= 405.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.9f;
                                probs[3] += 0.1f;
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
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_152(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_ma5 <= 35.6999989f) {
            if (temp <= 22.90625f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 23.46875f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 143.599998f) {
                    if (co <= 143.0f) {
                        if (co_ma5 <= 131.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.888888889f;
                            probs[3] += 0.111111111f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.538461538f;
                        probs[3] += 0.461538462f;
                    }
                } else {
                    if (ror_temp <= 7.03446899f) {
                        if (ror_temp <= -0.182209998f) {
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

static inline void predict_tree_153(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 43.1000004f) {
        if (smoke_ma5 <= 36.6999989f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.5f;
            probs[1] += 0.5f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (co_ma5 <= 116.399998f) {
                if (co <= 41.0f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 105.5f) {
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
                if (ror_temp <= 0.477954999f) {
                    if (temp <= 23.3125f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 371.0f) {
                            if (ror_temp <= -0.183061495f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.9f;
                                probs[3] += 0.1f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (smoke_ma5 <= 354.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.636363636f;
                                probs[3] += 0.363636364f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    if (co_ma5 <= 133.099998f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= 13.6796231f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.833333333f;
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
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_154(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.3000011f) {
        if (co_ma5 <= 45.1000004f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.916666667f;
            probs[2] += 0.0f;
            probs[3] += 0.0833333333f;
        }
    } else {
        if (temp <= 23.46875f) {
            if (ror_MQ2 <= 19.1414099f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_MQ2 <= 21.4138002f) {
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
            if (temp <= 24.3125f) {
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

static inline void predict_tree_155(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 25.0625f) {
        if (temp <= 23.5f) {
            if (co <= 43.5f) {
                if (ror_MQ7 <= -22.7326202f) {
                    probs[0] += 0.6f;
                    probs[1] += 0.4f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 37.5f) {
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
                }
            } else {
                if (co_ma5 <= 44.8999996f) {
                    if (ror_temp <= -0.138912998f) {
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
            if (smoke_ma5 <= 59.4000015f) {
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
}

static inline void predict_tree_156(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 41.8999996f) {
            if (smoke_ma5 <= 36.6000004f) {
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
            if (co_ma5 <= 118.5f) {
                if (temp <= 23.21875f) {
                    if (smoke_adc <= 34.5f) {
                        if (ror_temp <= -0.221709497f) {
                            if (co_ma5 <= 45.1000004f) {
                                probs[0] += 1.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.2f;
                                probs[1] += 0.8f;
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
                    probs[0] += 0.5f;
                    probs[1] += 0.3f;
                    probs[2] += 0.2f;
                    probs[3] += 0.0f;
                }
            } else {
                if (temp <= 23.46875f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_157(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 88.5f) {
        if (co_ma5 <= 42.2999992f) {
            if (co <= 42.5f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.727272727f;
                probs[1] += 0.272727273f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (ror_temp <= 1.7617135f) {
                if (smoke_ma5 <= 32.4000006f) {
                    probs[0] += 0.533333333f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.466666667f;
                } else {
                    if (temp <= 23.21875f) {
                        if (smoke_adc <= 33.5f) {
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
                        probs[1] += 0.428571429f;
                        probs[2] += 0.0f;
                        probs[3] += 0.571428571f;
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
        if (smoke_adc <= 301.5f) {
            if (ror_MQ2 <= 742.664368f) {
                if (flame <= 0.5f) {
                    if (smoke_ma5 <= 106.799999f) {
                        if (ror_MQ2 <= -50.8211212f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ2 <= 56.4983768f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0714285714f;
                                probs[2] += 0.642857143f;
                                probs[3] += 0.285714286f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.714285714f;
                                probs[2] += 0.285714286f;
                                probs[3] += 0.0f;
                            }
                        }
                    } else {
                        if (temp <= 23.46875f) {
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
            if (ror_temp <= 0.453064486f) {
                if (temp <= 25.1875f) {
                    if (co <= 332.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.444444444f;
                        probs[2] += 0.555555556f;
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

static inline void predict_tree_158(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (co_ma5 <= 42.1999989f) {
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
        if (temp <= 23.46875f) {
            if (co_ma5 <= 44.1000004f) {
                if (smoke_adc <= 37.5f) {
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
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (ror_temp <= 0.390873f) {
                if (co_ma5 <= 101.833332f) {
                    probs[0] += 0.375f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.625f;
                } else {
                    if (ror_temp <= -0.287340499f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    } else {
                        if (temp <= 23.90625f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_temp <= 0.105342001f) {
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
                    }
                }
            } else {
                if (ror_temp <= 1.01714897f) {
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
        }
    }
}

static inline void predict_tree_159(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (ror_MQ7 <= -26.8261652f) {
            probs[0] += 0.888888889f;
            probs[1] += 0.111111111f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (co_ma5 <= 115.299999f) {
            if (ror_temp <= 0.878353f) {
                if (smoke_ma5 <= 27.3000002f) {
                    probs[0] += 0.8f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.2f;
                } else {
                    if (ror_MQ7 <= 28.41185f) {
                        if (smoke_ma5 <= 35.3000011f) {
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
                        if (co <= 91.5f) {
                            probs[0] += 0.230769231f;
                            probs[1] += 0.384615385f;
                            probs[2] += 0.0f;
                            probs[3] += 0.384615385f;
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
                probs[1] += 0.0625f;
                probs[2] += 0.0f;
                probs[3] += 0.9375f;
            }
        } else {
            if (flame <= 0.5f) {
                if (ror_temp <= 0.438358501f) {
                    if (ror_MQ7 <= -341.341339f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.25f;
                        probs[2] += 0.75f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= -0.233814999f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.714285714f;
                            probs[2] += 0.0f;
                            probs[3] += 0.285714286f;
                        } else {
                            if (temp <= 23.90625f) {
                                if (ror_MQ7 <= 605.463776f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.176470588f;
                                    probs[2] += 0.823529412f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                if (smoke_ma5 <= 382.199997f) {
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
                    }
                } else {
                    if (smoke_adc <= 133.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.909090909f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0909090909f;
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

static inline void predict_tree_160(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.8999996f) {
        if (smoke_adc <= 36.5f) {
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
        if (flame <= 0.5f) {
            if (co_ma5 <= 116.399998f) {
                if (co_ma5 <= 109.099998f) {
                    if (co_ma5 <= 44.3000011f) {
                        if (ror_MQ7 <= -10.4782701f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.4f;
                            probs[1] += 0.6f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (co <= 44.5f) {
                            if (ror_temp <= -0.142240498f) {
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
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.454545455f;
                    probs[2] += 0.0909090909f;
                    probs[3] += 0.454545455f;
                }
            } else {
                if (ror_temp <= 0.431527987f) {
                    if (temp <= 23.3125f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 97.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.833333333f;
                            probs[3] += 0.166666667f;
                        } else {
                            if (temp <= 23.90625f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (co <= 424.0f) {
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
                    }
                } else {
                    if (ror_temp <= 5.90844607f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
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
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_161(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.7999992f) {
        if (smoke_adc <= 36.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.6f;
            probs[1] += 0.4f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (co_ma5 <= 118.5f) {
            if (ror_MQ7 <= 28.41185f) {
                if (smoke_ma5 <= 34.3000011f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.555555556f;
                    probs[2] += 0.0f;
                    probs[3] += 0.444444444f;
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (temp <= 23.125f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 24.96875f) {
                        probs[0] += 0.714285714f;
                        probs[1] += 0.0f;
                        probs[2] += 0.285714286f;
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
            if (temp <= 25.1875f) {
                if (smoke_adc <= 102.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.461538462f;
                    probs[2] += 0.538461538f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.46875f) {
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
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_162(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (co <= 41.5f) {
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
        if (temp <= 24.3125f) {
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 35.3000011f) {
                    if (co_ma5 <= 45.3000011f) {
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
                if (co_ma5 <= 119.600002f) {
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
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_163(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 42.5f) {
            if (ror_MQ7 <= -40.7765751f) {
                probs[0] += 0.777777778f;
                probs[1] += 0.222222222f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co <= 41.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_adc <= 33.5f) {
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
            }
        } else {
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 35.3000011f) {
                    if (co_ma5 <= 45.3000011f) {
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
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (smoke_ma5 <= 97.6000023f) {
                    probs[0] += 0.428571429f;
                    probs[1] += 0.0f;
                    probs[2] += 0.571428571f;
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_164(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 43.5f) {
            if (co <= 35.5f) {
                probs[0] += 0.777777778f;
                probs[1] += 0.222222222f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 44.1000004f) {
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
            if (temp <= 23.46875f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 120.5f) {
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_165(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_ma5 <= 35.3000011f) {
            if (co <= 44.0f) {
                if (smoke_adc <= 35.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ7 <= -4.73661792f) {
                        probs[0] += 0.8f;
                        probs[1] += 0.2f;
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
                if (ror_MQ2 <= -16.8147306f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.6f;
                    probs[1] += 0.4f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            }
        } else {
            if (co <= 114.0f) {
                if (smoke_adc <= 34.5f) {
                    if (ror_MQ2 <= 6.05565616f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.5f;
                        probs[1] += 0.5f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co_ma5 <= 42.7999992f) {
                        probs[0] += 0.4f;
                        probs[1] += 0.6f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ2 <= 158.818001f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.875f;
                            probs[2] += 0.125f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                if (ror_MQ2 <= -659.069427f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.6f;
                    probs[2] += 0.4f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.46875f) {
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
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_166(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (smoke_ma5 <= 82.9500008f) {
            if (smoke_ma5 <= 32.3000002f) {
                probs[0] += 0.75f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.25f;
            } else {
                if (temp <= 23.21875f) {
                    if (co <= 60.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 46.5f) {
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
                    probs[0] += 0.0f;
                    probs[1] += 0.307692308f;
                    probs[2] += 0.0f;
                    probs[3] += 0.692307692f;
                }
            }
        } else {
            if (smoke_adc <= 193.0f) {
                if (temp <= 24.28125f) {
                    if (co_ma5 <= 115.299999f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= 0.493194982f) {
                            if (co <= 125.0f) {
                                if (smoke_ma5 <= 122.583332f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.625f;
                                    probs[2] += 0.375f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                if (ror_temp <= -0.181451999f) {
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
                            probs[1] += 1.0f;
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
                if (ror_MQ2 <= 712.777039f) {
                    if (flame <= 0.5f) {
                        if (temp <= 23.34375f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 233.5f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.636363636f;
                                probs[3] += 0.363636364f;
                            } else {
                                if (smoke_adc <= 403.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.909090909f;
                                    probs[3] += 0.0909090909f;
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
                    if (co <= 117.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 357.699997f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
                        } else {
                            if (temp <= 28.3125f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.7f;
                                probs[3] += 0.3f;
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
    }
}

static inline void predict_tree_167(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (smoke_ma5 <= 35.3000011f) {
            if (smoke_adc <= 36.5f) {
                if (co_ma5 <= 45.0f) {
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
                probs[0] += 0.5f;
                probs[1] += 0.5f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_adc <= 107.0f) {
                if (co_ma5 <= 114.900002f) {
                    if (temp <= 23.21875f) {
                        if (co <= 43.5f) {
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
                        probs[0] += 0.4375f;
                        probs[1] += 0.5625f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (co <= 115.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.333333333f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.214285714f;
                        probs[2] += 0.785714286f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (temp <= 23.40625f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_168(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 42.0f) {
        if (ror_temp <= -0.354010507f) {
            probs[0] += 0.714285714f;
            probs[1] += 0.285714286f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 23.46875f) {
            if (smoke_ma5 <= 33.8999996f) {
                probs[0] += 0.75f;
                probs[1] += 0.25f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_MQ7 <= 31.053031f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ7 <= 50.6604004f) {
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
            }
        } else {
            if (ror_temp <= 0.390873f) {
                if (temp <= 24.3125f) {
                    if (ror_temp <= 0.316447496f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 1.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.25f;
                        probs[1] += 0.0f;
                        probs[2] += 0.75f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (smoke_ma5 <= 83.75f) {
                    probs[0] += 0.142857143f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.857142857f;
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

static inline void predict_tree_169(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (smoke_ma5 <= 35.2999992f) {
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
        if (flame <= 0.5f) {
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 35.3000011f) {
                    if (ror_temp <= -0.149394006f) {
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
                if (temp <= 23.96875f) {
                    if (smoke_adc <= 95.5f) {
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
                    if (co_ma5 <= 170.0f) {
                        probs[0] += 0.181818182f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.818181818f;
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

static inline void predict_tree_170(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.5f) {
        if (smoke_adc <= 36.5f) {
            if (co_ma5 <= 45.2999992f) {
                if (ror_MQ2 <= -22.9685946f) {
                    if (smoke_ma5 <= 31.3000002f) {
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
                probs[0] += 0.0f;
                probs[1] += 0.875f;
                probs[2] += 0.0f;
                probs[3] += 0.125f;
            }
        } else {
            probs[0] += 0.4f;
            probs[1] += 0.6f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (smoke_adc <= 89.0f) {
                if (co <= 43.5f) {
                    probs[0] += 0.375f;
                    probs[1] += 0.625f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ7 <= -191.397202f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.666666667f;
                        probs[2] += 0.0f;
                        probs[3] += 0.333333333f;
                    } else {
                        if (ror_temp <= -0.182331495f) {
                            if (smoke_ma5 <= 52.6999989f) {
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
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                if (temp <= 23.40625f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ2 <= 1039.01599f) {
                        if (ror_temp <= 0.385143995f) {
                            if (ror_temp <= -0.1904395f) {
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
                            probs[2] += 0.333333333f;
                            probs[3] += 0.666666667f;
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.142857143f;
                        probs[3] += 0.857142857f;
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

static inline void predict_tree_171(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (ror_temp <= 0.86015299f) {
        if (co <= 43.5f) {
            if (ror_MQ7 <= -37.9921341f) {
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
        } else {
            if (smoke_ma5 <= 101.599998f) {
                if (ror_temp <= -0.785349995f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.411764706f;
                    probs[2] += 0.0f;
                    probs[3] += 0.588235294f;
                } else {
                    if (co_ma5 <= 41.7000008f) {
                        probs[0] += 0.6f;
                        probs[1] += 0.4f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 23.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.555555556f;
                            probs[3] += 0.444444444f;
                        }
                    }
                }
            } else {
                if (ror_temp <= -0.229488499f) {
                    if (temp <= 24.65625f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    if (temp <= 23.375f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 24.3125f) {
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
        if (ror_temp <= 2.37236404f) {
            if (temp <= 24.875f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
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

static inline void predict_tree_172(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (smoke_ma5 <= 34.8999996f) {
            if (temp <= 22.9375f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 35.6999989f) {
                    probs[0] += 0.25f;
                    probs[1] += 0.75f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ7 <= -7.17941833f) {
                        if (co <= 42.5f) {
                            probs[0] += 0.5f;
                            probs[1] += 0.5f;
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
                if (temp <= 24.3125f) {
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

static inline void predict_tree_173(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 88.5f) {
        if (smoke_ma5 <= 35.2000008f) {
            if (temp <= 22.90625f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 43.6000004f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.857142857f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.142857143f;
                }
            }
        } else {
            if (ror_MQ2 <= -209.735802f) {
                probs[0] += 0.0f;
                probs[1] += 0.428571429f;
                probs[2] += 0.0f;
                probs[3] += 0.571428571f;
            } else {
                if (temp <= 23.21875f) {
                    if (smoke_adc <= 34.5f) {
                        if (ror_MQ7 <= -3.86105049f) {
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
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    probs[0] += 0.133333333f;
                    probs[1] += 0.266666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.6f;
                }
            }
        }
    } else {
        if (ror_MQ7 <= 697.68927f) {
            if (ror_MQ2 <= -385.958344f) {
                if (temp <= 25.53125f) {
                    if (temp <= 23.375f) {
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
                if (temp <= 25.1875f) {
                    if (co_ma5 <= 112.799999f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ7 <= 354.764389f) {
                            if (smoke_adc <= 102.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.1f;
                                probs[2] += 0.9f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_temp <= -0.179829001f) {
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
                            }
                        } else {
                            if (temp <= 23.40625f) {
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
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (temp <= 25.5f) {
                probs[0] += 0.0f;
                probs[1] += 0.25f;
                probs[2] += 0.75f;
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

static inline void predict_tree_174(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 44.1000004f) {
        if (temp <= 22.90625f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 34.2000008f) {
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
                if (ror_temp <= 1.78863595f) {
                    if (ror_temp <= -0.183924995f) {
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
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_175(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (smoke_ma5 <= 35.7999992f) {
            if (smoke_ma5 <= 34.3000011f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (ror_MQ7 <= -4.68744802f) {
                    probs[0] += 0.8f;
                    probs[1] += 0.2f;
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
            probs[0] += 0.4f;
            probs[1] += 0.6f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (co_ma5 <= 118.5f) {
            if (ror_MQ7 <= 47.9905396f) {
                if (temp <= 23.21875f) {
                    if (co_ma5 <= 42.7999992f) {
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
                    probs[0] += 0.2f;
                    probs[1] += 0.6f;
                    probs[2] += 0.0f;
                    probs[3] += 0.2f;
                }
            } else {
                if (temp <= 25.125f) {
                    if (ror_MQ7 <= 170.543098f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.75f;
                        probs[2] += 0.25f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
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
        } else {
            if (smoke_ma5 <= 197.199997f) {
                if (ror_temp <= 0.493194982f) {
                    if (ror_MQ2 <= -338.179153f) {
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
                    if (temp <= 26.5f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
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
                if (flame <= 0.5f) {
                    if (ror_MQ7 <= 685.276947f) {
                        if (temp <= 23.34375f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (co <= 239.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 0.555555556f;
                                probs[3] += 0.444444444f;
                            } else {
                                if (ror_temp <= 0.264957488f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.818181818f;
                                    probs[3] += 0.181818182f;
                                }
                            }
                        }
                    } else {
                        if (smoke_adc <= 301.0f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.0f;
                            probs[3] += 1.0f;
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
            }
        }
    }
}

static inline void predict_tree_176(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_adc <= 35.5f) {
        if (co <= 43.5f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co <= 50.5f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.454545455f;
                probs[1] += 0.181818182f;
                probs[2] += 0.0f;
                probs[3] += 0.363636364f;
            }
        }
    } else {
        if (flame <= 0.5f) {
            if (co_ma5 <= 112.900002f) {
                if (co_ma5 <= 42.0f) {
                    if (ror_temp <= -0.153840497f) {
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
                } else {
                    if (smoke_ma5 <= 100.299999f) {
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
            } else {
                if (smoke_adc <= 110.0f) {
                    if (ror_temp <= 0.315274999f) {
                        if (smoke_adc <= 97.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0833333333f;
                            probs[2] += 0.916666667f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (co_ma5 <= 131.900002f) {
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
                    if (ror_temp <= 0.713127002f) {
                        if (ror_temp <= -0.2262225f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.625f;
                            probs[2] += 0.0f;
                            probs[3] += 0.375f;
                        } else {
                            if (ror_temp <= 0.1630935f) {
                                if (smoke_adc <= 259.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.00961538462f;
                                    probs[2] += 0.990384615f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                if (ror_MQ2 <= -178.657104f) {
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
                            }
                        }
                    } else {
                        if (ror_temp <= 18.68997f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.3f;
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
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_177(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 42.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (flame <= 0.5f) {
            if (co <= 114.0f) {
                if (temp <= 23.21875f) {
                    if (co_ma5 <= 44.1000004f) {
                        probs[0] += 0.363636364f;
                        probs[1] += 0.636363636f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ7 <= 38.788455f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ2 <= 125.998497f) {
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
                    }
                } else {
                    probs[0] += 0.142857143f;
                    probs[1] += 0.428571429f;
                    probs[2] += 0.0714285714f;
                    probs[3] += 0.357142857f;
                }
            } else {
                if (ror_temp <= 0.438556999f) {
                    if (ror_MQ2 <= -511.697433f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.285714286f;
                        probs[2] += 0.714285714f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 206.0f) {
                            if (ror_temp <= -0.128000498f) {
                                if (smoke_adc <= 175.5f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.75f;
                                    probs[2] += 0.25f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                if (ror_MQ2 <= -300.799957f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0769230769f;
                                    probs[2] += 0.923076923f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.00819672131f;
                                    probs[2] += 0.991803279f;
                                    probs[3] += 0.0f;
                                }
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (ror_temp <= 2.39111394f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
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
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_178(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 42.5f) {
        if (temp <= 23.09375f) {
            if (co_ma5 <= 39.7999992f) {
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
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (co_ma5 <= 118.400002f) {
            if (ror_MQ7 <= 26.8923407f) {
                if (temp <= 23.21875f) {
                    if (temp <= 23.09375f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ7 <= 2.20653856f) {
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
                    probs[0] += 0.0833333333f;
                    probs[1] += 0.583333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.333333333f;
                }
            } else {
                if (temp <= 24.96875f) {
                    if (co_ma5 <= 51.3000011f) {
                        probs[0] += 0.6f;
                        probs[1] += 0.4f;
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
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            }
        } else {
            if (temp <= 25.1875f) {
                if (smoke_ma5 <= 125.700001f) {
                    if (smoke_adc <= 112.0f) {
                        if (temp <= 23.5f) {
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
                        if (smoke_adc <= 116.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.384615385f;
                            probs[2] += 0.615384615f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (temp <= 23.3125f) {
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
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_179(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (flame <= 0.5f) {
        if (co <= 42.5f) {
            if (ror_MQ7 <= -37.9921341f) {
                probs[0] += 0.857142857f;
                probs[1] += 0.142857143f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (co_ma5 <= 43.7000008f) {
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
            }
        } else {
            if (co <= 114.5f) {
                if (co_ma5 <= 43.2000008f) {
                    probs[0] += 0.666666667f;
                    probs[1] += 0.333333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 109.099998f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.7f;
                        probs[2] += 0.2f;
                        probs[3] += 0.1f;
                    }
                }
            } else {
                if (ror_MQ7 <= 656.809326f) {
                    if (co_ma5 <= 143.099998f) {
                        if (ror_temp <= 0.232503504f) {
                            if (ror_MQ2 <= 541.903641f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.111111111f;
                                probs[2] += 0.888888889f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            if (temp <= 23.0f) {
                                probs[0] += 0.0f;
                                probs[1] += 1.0f;
                                probs[2] += 0.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.533333333f;
                                probs[2] += 0.0f;
                                probs[3] += 0.466666667f;
                            }
                        }
                    } else {
                        if (ror_temp <= -0.216741003f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.571428571f;
                            probs[2] += 0.0f;
                            probs[3] += 0.428571429f;
                        } else {
                            if (ror_MQ2 <= -44.3090153f) {
                                if (co <= 329.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.00952380952f;
                                    probs[2] += 0.99047619f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 0.857142857f;
                                    probs[3] += 0.142857143f;
                                }
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            }
                        }
                    }
                } else {
                    if (ror_temp <= 4.82520102f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0833333333f;
                        probs[2] += 0.916666667f;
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

static inline void predict_tree_180(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 34.6999989f) {
        if (temp <= 23.09375f) {
            if (smoke_ma5 <= 32.7000008f) {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 0.2f;
                probs[1] += 0.8f;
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
        if (temp <= 24.3125f) {
            if (ror_MQ2 <= 34.8054047f) {
                if (co <= 143.5f) {
                    if (temp <= 23.21875f) {
                        if (smoke_adc <= 35.5f) {
                            if (ror_temp <= 0.0274909995f) {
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
                            if (co_ma5 <= 42.2000008f) {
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
                        probs[0] += 0.272727273f;
                        probs[1] += 0.0909090909f;
                        probs[2] += 0.636363636f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (ror_MQ2 <= -532.165695f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.375f;
                        probs[2] += 0.625f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_MQ7 <= 485.787781f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.111111111f;
                            probs[2] += 0.888888889f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                if (temp <= 23.46875f) {
                    if (smoke_adc <= 70.0f) {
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

static inline void predict_tree_181(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 42.5f) {
        if (smoke_ma5 <= 37.6000004f) {
            if (co <= 41.5f) {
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
            probs[0] += 0.5f;
            probs[1] += 0.5f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (flame <= 0.5f) {
            if (temp <= 23.46875f) {
                if (smoke_ma5 <= 35.1000004f) {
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
                if (temp <= 24.3125f) {
                    if (smoke_adc <= 91.5f) {
                        probs[0] += 0.428571429f;
                        probs[1] += 0.0f;
                        probs[2] += 0.571428571f;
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

static inline void predict_tree_182(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 35.5f) {
        if (ror_MQ2 <= -29.50387f) {
            probs[0] += 0.285714286f;
            probs[1] += 0.714285714f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (co_ma5 <= 45.2999992f) {
                if (co <= 41.5f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ2 <= -7.00641131f) {
                        probs[0] += 0.6f;
                        probs[1] += 0.4f;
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
                probs[0] += 0.0f;
                probs[1] += 0.8f;
                probs[2] += 0.0f;
                probs[3] += 0.2f;
            }
        }
    } else {
        if (temp <= 24.3125f) {
            if (co_ma5 <= 115.299999f) {
                if (co_ma5 <= 42.5f) {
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
                if (smoke_adc <= 110.0f) {
                    if (ror_MQ7 <= -82.247242f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.142857143f;
                        probs[2] += 0.857142857f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 119.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.181818182f;
                            probs[2] += 0.818181818f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    if (temp <= 23.40625f) {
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
            }
        } else {
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_183(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 43.5f) {
            if (smoke_ma5 <= 35.3000011f) {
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
            if (smoke_adc <= 89.5f) {
                if (smoke_adc <= 32.5f) {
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
                if (temp <= 23.40625f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_184(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 42.1999989f) {
            if (ror_MQ7 <= -30.8118153f) {
                probs[0] += 0.75f;
                probs[1] += 0.25f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (co <= 114.5f) {
                if (smoke_ma5 <= 34.6999989f) {
                    probs[0] += 0.333333333f;
                    probs[1] += 0.666666667f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ7 <= 219.713799f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.875f;
                        probs[2] += 0.125f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (ror_temp <= 0.431527987f) {
                    if (ror_MQ2 <= -259.524597f) {
                        if (ror_MQ7 <= 2.6719017f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.25f;
                            probs[2] += 0.75f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (co_ma5 <= 119.600002f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.125f;
                            probs[2] += 0.875f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ2 <= 281.881744f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (co <= 193.5f) {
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
                            }
                        }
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_185(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 42.5f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 24.3125f) {
            if (co <= 114.0f) {
                if (temp <= 23.03125f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 36.1999989f) {
                        probs[0] += 0.727272727f;
                        probs[1] += 0.272727273f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 23.21875f) {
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
                    }
                }
            } else {
                if (temp <= 23.46875f) {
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
            probs[0] += 0.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 1.0f;
        }
    }
}

static inline void predict_tree_186(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (temp <= 23.03125f) {
            probs[0] += 0.0f;
            probs[1] += 1.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            if (smoke_ma5 <= 39.1000004f) {
                if (co_ma5 <= 44.8999996f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.444444444f;
                    probs[1] += 0.555555556f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co_ma5 <= 115.299999f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 23.46875f) {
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
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_187(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.8999996f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (co_ma5 <= 116.399998f) {
            if (ror_MQ7 <= 27.9929457f) {
                if (smoke_adc <= 30.5f) {
                    probs[0] += 0.285714286f;
                    probs[1] += 0.285714286f;
                    probs[2] += 0.0f;
                    probs[3] += 0.428571429f;
                } else {
                    if (smoke_ma5 <= 34.5f) {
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
                if (ror_MQ2 <= 43.8736839f) {
                    probs[0] += 0.5f;
                    probs[1] += 0.375f;
                    probs[2] += 0.125f;
                    probs[3] += 0.0f;
                } else {
                    if (temp <= 24.53125f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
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
        } else {
            if (ror_MQ2 <= 813.901611f) {
                if (ror_temp <= 1.33275253f) {
                    if (flame <= 0.5f) {
                        if (co_ma5 <= 194.0f) {
                            if (temp <= 23.40625f) {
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
                            if (ror_temp <= -0.182452001f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.1f;
                                probs[2] += 0.5f;
                                probs[3] += 0.4f;
                            } else {
                                if (ror_MQ7 <= 629.431488f) {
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
                            }
                        }
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                } else {
                    if (ror_temp <= 2.99908805f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.222222222f;
                        probs[2] += 0.0f;
                        probs[3] += 0.777777778f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 1.0f;
                    }
                }
            } else {
                if (ror_MQ2 <= 1191.23004f) {
                    if (ror_MQ7 <= 422.576752f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.705882353f;
                        probs[3] += 0.294117647f;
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

static inline void predict_tree_188(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (smoke_ma5 <= 34.8999996f) {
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
        if (flame <= 0.5f) {
            if (co <= 115.5f) {
                if (temp <= 23.21875f) {
                    if (temp <= 23.03125f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= -0.0553834997f) {
                            if (ror_MQ2 <= 4.08312809f) {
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
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.666666667f;
                    probs[2] += 0.333333333f;
                    probs[3] += 0.0f;
                }
            } else {
                if (ror_MQ7 <= 658.458496f) {
                    if (temp <= 23.46875f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co_ma5 <= 136.300003f) {
                            if (co <= 122.0f) {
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
                            if (temp <= 23.90625f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_MQ2 <= 183.433502f) {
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
                    }
                } else {
                    if (ror_MQ2 <= 750.527863f) {
                        probs[0] += 0.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.909090909f;
                        probs[3] += 0.0909090909f;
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

static inline void predict_tree_189(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 25.0625f) {
        if (co <= 43.5f) {
            if (ror_MQ7 <= -40.7765751f) {
                probs[0] += 0.666666667f;
                probs[1] += 0.333333333f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_ma5 <= 35.2000008f) {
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
            if (co <= 114.0f) {
                if (smoke_ma5 <= 34.3000011f) {
                    probs[0] += 0.6f;
                    probs[1] += 0.4f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (smoke_ma5 <= 101.5f) {
                        if (co <= 44.5f) {
                            if (smoke_ma5 <= 38.2999992f) {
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
                        probs[0] += 0.0f;
                        probs[1] += 0.833333333f;
                        probs[2] += 0.166666667f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (ror_temp <= 0.422714993f) {
                    if (ror_MQ2 <= -713.637817f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (temp <= 23.34375f) {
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
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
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

static inline void predict_tree_190(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 42.1000004f) {
            if (ror_MQ7 <= -16.6656504f) {
                if (temp <= 23.15625f) {
                    probs[0] += 0.666666667f;
                    probs[1] += 0.333333333f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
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
            if (smoke_ma5 <= 102.099998f) {
                if (ror_MQ7 <= 40.2884502f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_MQ2 <= 63.5255795f) {
                        probs[0] += 0.5f;
                        probs[1] += 0.0f;
                        probs[2] += 0.5f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                }
            } else {
                if (co_ma5 <= 119.900002f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co <= 198.0f) {
                        if (temp <= 23.46875f) {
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
                        if (ror_MQ7 <= 702.903412f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 1.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.111111111f;
                            probs[2] += 0.888888889f;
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

static inline void predict_tree_191(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co <= 42.5f) {
            if (ror_MQ7 <= -27.3854303f) {
                probs[0] += 0.888888889f;
                probs[1] += 0.111111111f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                probs[0] += 1.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_ma5 <= 97.2000008f) {
                if (smoke_adc <= 29.0f) {
                    probs[0] += 0.714285714f;
                    probs[1] += 0.285714286f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (co_ma5 <= 44.8999996f) {
                        if (ror_MQ7 <= 0.649353981f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.6f;
                            probs[1] += 0.4f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        }
                    } else {
                        if (smoke_ma5 <= 92.2000008f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.8f;
                            probs[2] += 0.2f;
                            probs[3] += 0.0f;
                        }
                    }
                }
            } else {
                if (ror_temp <= 0.436252996f) {
                    if (co_ma5 <= 114.300003f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (ror_temp <= -0.229488499f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ7 <= 552.807983f) {
                                if (ror_MQ7 <= -352.812256f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.285714286f;
                                    probs[2] += 0.714285714f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                if (co <= 230.5f) {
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
                        }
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_192(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (co_ma5 <= 42.0f) {
            if (smoke_adc <= 36.5f) {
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
            if (smoke_ma5 <= 101.699997f) {
                if (temp <= 23.5f) {
                    if (smoke_ma5 <= 34.1000004f) {
                        probs[0] += 0.4f;
                        probs[1] += 0.6f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 33.5f) {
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
                    probs[0] += 0.3f;
                    probs[1] += 0.0f;
                    probs[2] += 0.7f;
                    probs[3] += 0.0f;
                }
            } else {
                if (temp <= 23.40625f) {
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
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_193(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 43.5f) {
        if (smoke_adc <= 36.5f) {
            if (ror_temp <= -0.241043001f) {
                if (co <= 36.5f) {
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
            } else {
                if (smoke_ma5 <= 34.5499992f) {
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
            }
        } else {
            probs[0] += 0.428571429f;
            probs[1] += 0.571428571f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 24.3125f) {
            if (smoke_ma5 <= 106.799999f) {
                if (temp <= 23.5f) {
                    if (co_ma5 <= 44.1000004f) {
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
                    probs[0] += 0.0909090909f;
                    probs[1] += 0.0f;
                    probs[2] += 0.909090909f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co_ma5 <= 119.399998f) {
                    probs[0] += 0.0f;
                    probs[1] += 1.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    if (ror_temp <= -0.229488499f) {
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (co <= 136.0f) {
                            if (temp <= 23.4375f) {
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
                            if (ror_temp <= -0.182145499f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.111111111f;
                                probs[2] += 0.888888889f;
                                probs[3] += 0.0f;
                            } else {
                                if (ror_MQ7 <= 441.185745f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0789473684f;
                                    probs[2] += 0.921052632f;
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
}

static inline void predict_tree_194(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 41.7999992f) {
        probs[0] += 1.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 0.0f;
    } else {
        if (temp <= 23.46875f) {
            if (co <= 41.5f) {
                probs[0] += 0.75f;
                probs[1] += 0.25f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            } else {
                if (smoke_adc <= 33.5f) {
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
            if (flame <= 0.5f) {
                if (ror_temp <= 0.415687993f) {
                    if (smoke_adc <= 91.5f) {
                        probs[0] += 0.428571429f;
                        probs[1] += 0.0f;
                        probs[2] += 0.142857143f;
                        probs[3] += 0.428571429f;
                    } else {
                        if (ror_temp <= -0.1904395f) {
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
                    if (co <= 183.0f) {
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
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline void predict_tree_195(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (temp <= 23.09375f) {
            if (co <= 42.0f) {
                if (smoke_ma5 <= 31.8999996f) {
                    probs[0] += 1.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                } else {
                    probs[0] += 0.5f;
                    probs[1] += 0.5f;
                    probs[2] += 0.0f;
                    probs[3] += 0.0f;
                }
            } else {
                if (co_ma5 <= 44.1000004f) {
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
            if (smoke_adc <= 74.0f) {
                if (co_ma5 <= 48.7999992f) {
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
                if (smoke_adc <= 98.0f) {
                    probs[0] += 0.0f;
                    probs[1] += 0.0666666667f;
                    probs[2] += 0.933333333f;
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
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_196(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (smoke_ma5 <= 34.6999989f) {
        if (ror_temp <= -0.439454496f) {
            probs[0] += 0.444444444f;
            probs[1] += 0.111111111f;
            probs[2] += 0.0f;
            probs[3] += 0.444444444f;
        } else {
            if (temp <= 22.90625f) {
                probs[0] += 0.0f;
                probs[1] += 1.0f;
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
        if (ror_temp <= 1.07616299f) {
            if (co <= 115.5f) {
                if (temp <= 23.28125f) {
                    if (co_ma5 <= 41.7999992f) {
                        probs[0] += 0.75f;
                        probs[1] += 0.25f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        if (smoke_adc <= 34.5f) {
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
                    probs[0] += 0.166666667f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 0.833333333f;
                }
            } else {
                if (temp <= 25.1875f) {
                    if (ror_temp <= 0.439265996f) {
                        if (ror_MQ2 <= -559.606293f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.416666667f;
                            probs[2] += 0.583333333f;
                            probs[3] += 0.0f;
                        } else {
                            if (ror_MQ7 <= 561.821838f) {
                                if (co <= 186.5f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0078125f;
                                    probs[2] += 0.9921875f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                if (co <= 278.0f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.428571429f;
                                    probs[2] += 0.571428571f;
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
                        probs[0] += 0.0f;
                        probs[1] += 1.0f;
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
        } else {
            if (temp <= 26.78125f) {
                probs[0] += 0.0f;
                probs[1] += 0.833333333f;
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

static inline void predict_tree_197(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (temp <= 24.34375f) {
        if (temp <= 23.09375f) {
            if (co <= 41.5f) {
                if (smoke_adc <= 34.5f) {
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
                probs[0] += 0.0f;
                probs[1] += 1.0f;
                probs[2] += 0.0f;
                probs[3] += 0.0f;
            }
        } else {
            if (smoke_adc <= 88.5f) {
                if (smoke_adc <= 38.5f) {
                    if (smoke_ma5 <= 35.3000011f) {
                        probs[0] += 1.0f;
                        probs[1] += 0.0f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    } else {
                        probs[0] += 0.5f;
                        probs[1] += 0.5f;
                        probs[2] += 0.0f;
                        probs[3] += 0.0f;
                    }
                } else {
                    if (smoke_adc <= 50.0f) {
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
                if (smoke_adc <= 98.0f) {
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
            }
        }
    } else {
        probs[0] += 0.0f;
        probs[1] += 0.0f;
        probs[2] += 0.0f;
        probs[3] += 1.0f;
    }
}

static inline void predict_tree_198(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co_ma5 <= 42.1000004f) {
        if (smoke_ma5 <= 35.2000008f) {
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
        if (co_ma5 <= 120.200001f) {
            if (flame <= 0.5f) {
                if (temp <= 23.5f) {
                    if (co_ma5 <= 44.3000011f) {
                        if (smoke_adc <= 34.5f) {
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
                        if (co <= 44.5f) {
                            if (ror_MQ7 <= 2.60727441f) {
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
                    probs[0] += 0.5f;
                    probs[1] += 0.0f;
                    probs[2] += 0.333333333f;
                    probs[3] += 0.166666667f;
                }
            } else {
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        } else {
            if (smoke_ma5 <= 197.199997f) {
                if (flame <= 0.5f) {
                    if (smoke_adc <= 109.0f) {
                        if (temp <= 23.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 1.0f;
                            probs[2] += 0.0f;
                            probs[3] += 0.0f;
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.0f;
                            probs[2] += 0.888888889f;
                            probs[3] += 0.111111111f;
                        }
                    } else {
                        if (ror_temp <= 0.385143995f) {
                            if (smoke_ma5 <= 193.099998f) {
                                probs[0] += 0.0f;
                                probs[1] += 0.0f;
                                probs[2] += 1.0f;
                                probs[3] += 0.0f;
                            } else {
                                probs[0] += 0.0f;
                                probs[1] += 0.0666666667f;
                                probs[2] += 0.933333333f;
                                probs[3] += 0.0f;
                            }
                        } else {
                            probs[0] += 0.0f;
                            probs[1] += 0.5f;
                            probs[2] += 0.3f;
                            probs[3] += 0.2f;
                        }
                    }
                } else {
                    probs[0] += 0.0f;
                    probs[1] += 0.0f;
                    probs[2] += 0.0f;
                    probs[3] += 1.0f;
                }
            } else {
                if (ror_temp <= 0.456313491f) {
                    if (flame <= 0.5f) {
                        if (co <= 202.5f) {
                            probs[0] += 0.0f;
                            probs[1] += 0.9f;
                            probs[2] += 0.0f;
                            probs[3] += 0.1f;
                        } else {
                            if (temp <= 23.90625f) {
                                if (smoke_ma5 <= 252.099998f) {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0285714286f;
                                    probs[2] += 0.971428571f;
                                    probs[3] += 0.0f;
                                } else {
                                    probs[0] += 0.0f;
                                    probs[1] += 0.0f;
                                    probs[2] += 1.0f;
                                    probs[3] += 0.0f;
                                }
                            } else {
                                if (ror_temp <= 0.105470501f) {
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

static inline void predict_tree_199(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame, float probs[4]) {
    if (co <= 42.5f) {
        if (co_ma5 <= 42.1000004f) {
            probs[0] += 1.0f;
            probs[1] += 0.0f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        } else {
            probs[0] += 0.615384615f;
            probs[1] += 0.384615385f;
            probs[2] += 0.0f;
            probs[3] += 0.0f;
        }
    } else {
        if (temp <= 23.28125f) {
            if (smoke_ma5 <= 34.5f) {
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
        } else {
            if (temp <= 24.3125f) {
                if (smoke_adc <= 95.5f) {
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
                probs[0] += 0.0f;
                probs[1] += 0.0f;
                probs[2] += 0.0f;
                probs[3] += 1.0f;
            }
        }
    }
}

static inline int predictFireState(float temp, float ror_temp, float smoke_adc, float smoke_ma5, float ror_MQ2, float co, float co_ma5, float ror_MQ7, float flame) {
    temp = impute_temp(temp);
    ror_temp = impute_ror_temp(ror_temp);
    smoke_adc = impute_smoke_adc(smoke_adc);
    smoke_ma5 = impute_smoke_ma5(smoke_ma5);
    ror_MQ2 = impute_ror_MQ2(ror_MQ2);
    co = impute_co(co);
    co_ma5 = impute_co_ma5(co_ma5);
    ror_MQ7 = impute_ror_MQ7(ror_MQ7);
    flame = impute_flame(flame);

    float probs[4] = {0.0f, 0.0f, 0.0f, 0.0f};

    predict_tree_0(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_1(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_2(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_3(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_4(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_5(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_6(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_7(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_8(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_9(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_10(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_11(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_12(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_13(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_14(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_15(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_16(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_17(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_18(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_19(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_20(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_21(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_22(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_23(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_24(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_25(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_26(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_27(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_28(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_29(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_30(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_31(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_32(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_33(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_34(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_35(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_36(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_37(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_38(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_39(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_40(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_41(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_42(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_43(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_44(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_45(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_46(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_47(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_48(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_49(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_50(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_51(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_52(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_53(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_54(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_55(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_56(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_57(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_58(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_59(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_60(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_61(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_62(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_63(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_64(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_65(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_66(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_67(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_68(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_69(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_70(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_71(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_72(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_73(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_74(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_75(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_76(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_77(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_78(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_79(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_80(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_81(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_82(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_83(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_84(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_85(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_86(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_87(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_88(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_89(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_90(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_91(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_92(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_93(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_94(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_95(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_96(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_97(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_98(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_99(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_100(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_101(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_102(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_103(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_104(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_105(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_106(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_107(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_108(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_109(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_110(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_111(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_112(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_113(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_114(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_115(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_116(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_117(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_118(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_119(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_120(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_121(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_122(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_123(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_124(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_125(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_126(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_127(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_128(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_129(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_130(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_131(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_132(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_133(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_134(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_135(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_136(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_137(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_138(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_139(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_140(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_141(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_142(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_143(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_144(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_145(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_146(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_147(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_148(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_149(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_150(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_151(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_152(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_153(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_154(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_155(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_156(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_157(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_158(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_159(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_160(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_161(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_162(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_163(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_164(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_165(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_166(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_167(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_168(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_169(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_170(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_171(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_172(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_173(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_174(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_175(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_176(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_177(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_178(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_179(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_180(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_181(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_182(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_183(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_184(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_185(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_186(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_187(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_188(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_189(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_190(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_191(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_192(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_193(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_194(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_195(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_196(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_197(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_198(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);
    predict_tree_199(temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2, co, co_ma5, ror_MQ7, flame, probs);

    int best_class = 0;

    for (int i = 1; i < 4; i++) {
        if (probs[i] > probs[best_class]) {
            best_class = i;
        }
    }

    return best_class;
}

#endif