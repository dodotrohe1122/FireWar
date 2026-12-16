#ifndef RF_FIRE_MODEL_H
#define RF_FIRE_MODEL_H

// Auto-generated Edge AI Random Forest Model for PyroSense Edge (ESP32)
// Classes: 0 = NORMAL | 1 = FALSE_ALARM | 2 = PRE_FIRE | 3 = FIRE

int predict_tree_0(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (co <= 84.500000f) {
    return 0; // NORMAL
  } else {
    if (co <= 372.500000f) {
      if (ror_temp <= 0.208258f) {
        if (smoke_adc <= 192.000000f) {
          if (co <= 96.500000f) {
            if (smoke_adc <= 83.000000f) {
              if (ror_MQ2 <= -2.557115f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 2; // PRE_FIRE
            }
          } else {
            if (temp <= 22.156250f) {
              if (co <= 112.500000f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              if (temp <= 25.625000f) {
                return 1; // FALSE_ALARM
              } else {
                return 3; // FIRE
              }
            }
          }
        } else {
          if (temp <= 21.875000f) {
            return 1; // FALSE_ALARM
          } else {
            if (ror_MQ2 <= 261.317558f) {
              return 2; // PRE_FIRE
            } else {
              if (co <= 261.500000f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            }
          }
        }
      } else {
        return 1; // FALSE_ALARM
      }
    } else {
      if (co <= 503.500000f) {
        if (ror_MQ2 <= 978.949005f) {
          if (smoke_adc <= 301.000000f) {
            if (flame <= 0.500000f) {
              if (ror_temp <= -1.692520f) {
                return 3; // FIRE
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 3; // FIRE
            }
          } else {
            if (ror_temp <= -0.110393f) {
              return 1; // FALSE_ALARM
            } else {
              return 2; // PRE_FIRE
            }
          }
        } else {
          return 1; // FALSE_ALARM
        }
      } else {
        if (ror_MQ2 <= 788.137543f) {
          return 3; // FIRE
        } else {
          return 3; // FIRE
        }
      }
    }
  }
}

int predict_tree_1(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (ror_temp <= 2.135280f) {
    if (ror_co <= 1.100000f) {
      if (ror_co <= -0.900000f) {
        if (smoke_adc <= 205.500000f) {
          if (smoke_adc <= 79.500000f) {
            return 0; // NORMAL
          } else {
            if (smoke_adc <= 118.500000f) {
              if (temp <= 22.156250f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              if (ror_temp <= -0.064485f) {
                return 1; // FALSE_ALARM
              } else {
                return 1; // FALSE_ALARM
              }
            }
          }
        } else {
          if (co <= 293.500000f) {
            if (ror_temp <= -0.032607f) {
              return 2; // PRE_FIRE
            } else {
              return 2; // PRE_FIRE
            }
          } else {
            if (smoke_adc <= 387.000000f) {
              if (ror_co <= -4.500000f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 1; // FALSE_ALARM
            }
          }
        }
      } else {
        if (ror_temp <= -0.046376f) {
          if (smoke_adc <= 138.500000f) {
            if (smoke_adc <= 73.000000f) {
              if (ror_MQ2 <= -13.258715f) {
                return 3; // FIRE
              } else {
                return 0; // NORMAL
              }
            } else {
              if (co <= 135.500000f) {
                return 1; // FALSE_ALARM
              } else {
                return 3; // FIRE
              }
            }
          } else {
            if (temp <= 25.187500f) {
              if (smoke_adc <= 151.500000f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 3; // FIRE
            }
          }
        } else {
          if (co <= 84.000000f) {
            return 0; // NORMAL
          } else {
            if (ror_temp <= 0.001884f) {
              if (temp <= 22.218750f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              if (ror_MQ2 <= 80.397926f) {
                return 1; // FALSE_ALARM
              } else {
                return 3; // FIRE
              }
            }
          }
        }
      }
    } else {
      if (ror_temp <= -0.528038f) {
        return 3; // FIRE
      } else {
        if (temp <= 22.218750f) {
          if (co <= 180.500000f) {
            if (ror_co <= 4.100000f) {
              if (temp <= 22.031250f) {
                return 1; // FALSE_ALARM
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              return 2; // PRE_FIRE
            }
          } else {
            if (ror_co <= 31.200000f) {
              if (ror_temp <= 0.060330f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 1; // FALSE_ALARM
            }
          }
        } else {
          if (co <= 227.000000f) {
            return 1; // FALSE_ALARM
          } else {
            return 3; // FIRE
          }
        }
      }
    }
  } else {
    return 3; // FIRE
  }
}

int predict_tree_2(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (co <= 84.000000f) {
    return 0; // NORMAL
  } else {
    if (co <= 372.500000f) {
      if (smoke_adc <= 169.500000f) {
        if (ror_MQ2 <= 86.766888f) {
          if (temp <= 25.656250f) {
            if (co <= 97.500000f) {
              if (temp <= 22.218750f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              if (smoke_adc <= 123.500000f) {
                return 1; // FALSE_ALARM
              } else {
                return 1; // FALSE_ALARM
              }
            }
          } else {
            return 3; // FIRE
          }
        } else {
          if (ror_MQ2 <= 199.224297f) {
            if (ror_MQ2 <= 128.685654f) {
              return 2; // PRE_FIRE
            } else {
              if (ror_co <= -1.400000f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            }
          } else {
            return 1; // FALSE_ALARM
          }
        }
      } else {
        if (smoke_adc <= 281.500000f) {
          if (temp <= 21.875000f) {
            return 1; // FALSE_ALARM
          } else {
            if (ror_co <= 14.200000f) {
              if (co <= 147.000000f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 1; // FALSE_ALARM
            }
          }
        } else {
          if (temp <= 21.843750f) {
            return 1; // FALSE_ALARM
          } else {
            return 2; // PRE_FIRE
          }
        }
      }
    } else {
      if (ror_temp <= 0.498564f) {
        if (ror_temp <= -0.512926f) {
          return 3; // FIRE
        } else {
          if (temp <= 21.906250f) {
            return 1; // FALSE_ALARM
          } else {
            return 2; // PRE_FIRE
          }
        }
      } else {
        return 3; // FIRE
      }
    }
  }
}

int predict_tree_3(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (ror_temp <= 1.900894f) {
    if (ror_MQ2 <= 85.203655f) {
      if (ror_MQ2 <= -9.108046f) {
        if (ror_temp <= -1.483799f) {
          return 3; // FIRE
        } else {
          if (co <= 272.500000f) {
            if (temp <= 21.593750f) {
              return 0; // NORMAL
            } else {
              if (co <= 177.000000f) {
                return 1; // FALSE_ALARM
              } else {
                return 1; // FALSE_ALARM
              }
            }
          } else {
            if (temp <= 21.875000f) {
              return 1; // FALSE_ALARM
            } else {
              return 2; // PRE_FIRE
            }
          }
        }
      } else {
        if (temp <= 21.656250f) {
          if (ror_co <= 1.100000f) {
            return 0; // NORMAL
          } else {
            return 0; // NORMAL
          }
        } else {
          if (co <= 237.000000f) {
            if (co <= 96.500000f) {
              if (smoke_adc <= 84.500000f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              if (ror_co <= 1.300000f) {
                return 1; // FALSE_ALARM
              } else {
                return 1; // FALSE_ALARM
              }
            }
          } else {
            if (flame <= 0.500000f) {
              if (ror_temp <= -0.507746f) {
                return 3; // FIRE
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 3; // FIRE
            }
          }
        }
      }
    } else {
      if (ror_temp <= -0.051677f) {
        if (co <= 373.000000f) {
          if (ror_temp <= -0.062931f) {
            if (co <= 273.000000f) {
              if (ror_temp <= -0.081501f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 2; // PRE_FIRE
            }
          } else {
            return 1; // FALSE_ALARM
          }
        } else {
          return 1; // FALSE_ALARM
        }
      } else {
        if (ror_MQ2 <= 139.112450f) {
          if (temp <= 26.250000f) {
            return 2; // PRE_FIRE
          } else {
            return 3; // FIRE
          }
        } else {
          if (ror_co <= 28.000000f) {
            return 2; // PRE_FIRE
          } else {
            return 2; // PRE_FIRE
          }
        }
      }
    }
  } else {
    return 3; // FIRE
  }
}

int predict_tree_4(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (ror_temp <= 1.906776f) {
    if (smoke_adc <= 70.500000f) {
      if (ror_temp <= -0.077703f) {
        return 3; // FIRE
      } else {
        if (co <= 94.500000f) {
          return 0; // NORMAL
        } else {
          return 1; // FALSE_ALARM
        }
      }
    } else {
      if (ror_temp <= -0.591733f) {
        return 3; // FIRE
      } else {
        if (smoke_adc <= 157.500000f) {
          if (temp <= 22.093750f) {
            if (ror_temp <= 0.013242f) {
              return 2; // PRE_FIRE
            } else {
              return 1; // FALSE_ALARM
            }
          } else {
            return 1; // FALSE_ALARM
          }
        } else {
          if (ror_MQ2 <= -219.954300f) {
            return 1; // FALSE_ALARM
          } else {
            if (co <= 503.000000f) {
              if (temp <= 21.875000f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 3; // FIRE
            }
          }
        }
      }
    }
  } else {
    return 3; // FIRE
  }
}

int predict_tree_5(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (temp <= 25.656250f) {
    if (smoke_adc <= 74.000000f) {
      if (temp <= 21.656250f) {
        if (temp <= 21.593750f) {
          return 0; // NORMAL
        } else {
          if (co <= 73.500000f) {
            return 0; // NORMAL
          } else {
            return 0; // NORMAL
          }
        }
      } else {
        return 1; // FALSE_ALARM
      }
    } else {
      if (temp <= 22.218750f) {
        if (ror_temp <= 0.214336f) {
          if (temp <= 21.875000f) {
            return 1; // FALSE_ALARM
          } else {
            if (smoke_adc <= 108.500000f) {
              if (ror_MQ2 <= -12.517488f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 2; // PRE_FIRE
            }
          }
        } else {
          return 1; // FALSE_ALARM
        }
      } else {
        return 1; // FALSE_ALARM
      }
    }
  } else {
    return 3; // FIRE
  }
}

int predict_tree_6(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (ror_temp <= 1.906776f) {
    if (co <= 84.000000f) {
      return 0; // NORMAL
    } else {
      if (ror_co <= 1.100000f) {
        if (temp <= 22.218750f) {
          if (temp <= 21.968750f) {
            return 1; // FALSE_ALARM
          } else {
            if (smoke_adc <= 119.500000f) {
              if (smoke_adc <= 88.000000f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              return 2; // PRE_FIRE
            }
          }
        } else {
          if (ror_MQ2 <= -265.169601f) {
            return 3; // FIRE
          } else {
            if (ror_temp <= -0.703830f) {
              return 3; // FIRE
            } else {
              if (temp <= 23.531250f) {
                return 1; // FALSE_ALARM
              } else {
                return 3; // FIRE
              }
            }
          }
        }
      } else {
        if (ror_MQ2 <= -189.251350f) {
          return 3; // FIRE
        } else {
          if (ror_temp <= 0.306338f) {
            if (ror_temp <= -0.122097f) {
              if (ror_temp <= -0.660345f) {
                return 3; // FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              if (ror_MQ2 <= 785.633850f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            }
          } else {
            if (smoke_adc <= 129.500000f) {
              return 1; // FALSE_ALARM
            } else {
              return 1; // FALSE_ALARM
            }
          }
        }
      }
    }
  } else {
    return 3; // FIRE
  }
}

int predict_tree_7(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (co <= 84.000000f) {
    return 0; // NORMAL
  } else {
    if (temp <= 25.656250f) {
      if (co <= 174.500000f) {
        if (ror_co <= 3.100000f) {
          if (temp <= 22.125000f) {
            if (ror_temp <= 0.021767f) {
              if (co <= 109.500000f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              return 1; // FALSE_ALARM
            }
          } else {
            return 1; // FALSE_ALARM
          }
        } else {
          return 2; // PRE_FIRE
        }
      } else {
        if (ror_MQ2 <= -231.323647f) {
          return 1; // FALSE_ALARM
        } else {
          if (ror_co <= 55.400002f) {
            if (ror_co <= -5.400000f) {
              if (ror_MQ2 <= 280.900398f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              if (co <= 179.500000f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            }
          } else {
            return 1; // FALSE_ALARM
          }
        }
      }
    } else {
      return 3; // FIRE
    }
  }
}

int predict_tree_8(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (temp <= 25.656250f) {
    if (smoke_adc <= 75.500000f) {
      if (ror_temp <= 0.033301f) {
        if (temp <= 21.593750f) {
          return 0; // NORMAL
        } else {
          if (ror_MQ2 <= -11.647530f) {
            return 0; // NORMAL
          } else {
            return 0; // NORMAL
          }
        }
      } else {
        if (ror_temp <= 0.070121f) {
          return 1; // FALSE_ALARM
        } else {
          return 0; // NORMAL
        }
      }
    } else {
      if (smoke_adc <= 173.500000f) {
        if (ror_MQ2 <= 86.766888f) {
          if (ror_co <= 1.300000f) {
            if (ror_co <= 0.700000f) {
              if (co <= 96.500000f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              if (temp <= 22.125000f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            }
          } else {
            if (ror_temp <= 0.039730f) {
              if (temp <= 22.156250f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              return 1; // FALSE_ALARM
            }
          }
        } else {
          if (temp <= 22.218750f) {
            return 2; // PRE_FIRE
          } else {
            return 1; // FALSE_ALARM
          }
        }
      } else {
        if (temp <= 21.875000f) {
          return 1; // FALSE_ALARM
        } else {
          if (temp <= 22.281250f) {
            return 2; // PRE_FIRE
          } else {
            return 1; // FALSE_ALARM
          }
        }
      }
    }
  } else {
    return 3; // FIRE
  }
}

int predict_tree_9(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (co <= 84.000000f) {
    return 0; // NORMAL
  } else {
    if (co <= 174.500000f) {
      if (temp <= 22.093750f) {
        if (temp <= 22.031250f) {
          return 1; // FALSE_ALARM
        } else {
          if (co <= 158.500000f) {
            return 2; // PRE_FIRE
          } else {
            return 1; // FALSE_ALARM
          }
        }
      } else {
        return 1; // FALSE_ALARM
      }
    } else {
      if (co <= 489.500000f) {
        if (ror_temp <= 1.106355f) {
          if (flame <= 0.500000f) {
            if (ror_MQ2 <= -215.107750f) {
              if (smoke_adc <= 152.000000f) {
                return 3; // FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              if (temp <= 22.281250f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            }
          } else {
            return 3; // FIRE
          }
        } else {
          return 3; // FIRE
        }
      } else {
        if (ror_co <= 24.400000f) {
          if (ror_co <= 7.200000f) {
            if (smoke_adc <= 395.000000f) {
              return 3; // FIRE
            } else {
              if (smoke_adc <= 403.500000f) {
                return 3; // FIRE
              } else {
                return 3; // FIRE
              }
            }
          } else {
            if (ror_temp <= -0.509444f) {
              return 3; // FIRE
            } else {
              return 3; // FIRE
            }
          }
        } else {
          return 3; // FIRE
        }
      }
    }
  }
}

int predict_tree_10(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (temp <= 21.593750f) {
    return 0; // NORMAL
  } else {
    if (ror_MQ2 <= 71.979412f) {
      if (co <= 191.000000f) {
        if (smoke_adc <= 86.000000f) {
          if (co <= 96.500000f) {
            if (ror_co <= -0.300000f) {
              return 2; // PRE_FIRE
            } else {
              if (temp <= 21.843750f) {
                return 0; // NORMAL
              } else {
                return 2; // PRE_FIRE
              }
            }
          } else {
            return 1; // FALSE_ALARM
          }
        } else {
          if (co <= 97.500000f) {
            return 2; // PRE_FIRE
          } else {
            if (temp <= 22.093750f) {
              if (temp <= 21.968750f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 1; // FALSE_ALARM
            }
          }
        }
      } else {
        if (flame <= 0.500000f) {
          if (temp <= 25.093750f) {
            if (ror_MQ2 <= -233.044495f) {
              return 1; // FALSE_ALARM
            } else {
              if (ror_temp <= -0.123641f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            }
          } else {
            return 3; // FIRE
          }
        } else {
          return 3; // FIRE
        }
      }
    } else {
      if (temp <= 25.687500f) {
        if (ror_temp <= -0.036495f) {
          if (ror_co <= -0.100000f) {
            if (co <= 178.000000f) {
              return 1; // FALSE_ALARM
            } else {
              if (ror_co <= -7.900000f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            }
          } else {
            if (ror_temp <= -0.045530f) {
              return 2; // PRE_FIRE
            } else {
              return 1; // FALSE_ALARM
            }
          }
        } else {
          if (co <= 171.500000f) {
            if (smoke_adc <= 125.000000f) {
              if (ror_temp <= 0.201080f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              return 2; // PRE_FIRE
            }
          } else {
            return 2; // PRE_FIRE
          }
        }
      } else {
        return 3; // FIRE
      }
    }
  }
}

int predict_tree_11(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (co <= 84.000000f) {
    return 0; // NORMAL
  } else {
    if (temp <= 25.656250f) {
      if (co <= 174.500000f) {
        if (co <= 96.500000f) {
          if (ror_MQ2 <= -2.795246f) {
            return 2; // PRE_FIRE
          } else {
            return 1; // FALSE_ALARM
          }
        } else {
          if (ror_co <= 1.300000f) {
            if (ror_co <= 0.700000f) {
              if (ror_MQ2 <= 86.048523f) {
                return 1; // FALSE_ALARM
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              if (temp <= 22.125000f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            }
          } else {
            if (ror_temp <= 0.044102f) {
              if (co <= 135.500000f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 1; // FALSE_ALARM
            }
          }
        }
      } else {
        if (smoke_adc <= 202.000000f) {
          if (co <= 222.000000f) {
            if (temp <= 22.093750f) {
              return 1; // FALSE_ALARM
            } else {
              if (smoke_adc <= 173.000000f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            }
          } else {
            return 1; // FALSE_ALARM
          }
        } else {
          if (temp <= 21.875000f) {
            return 1; // FALSE_ALARM
          } else {
            if (temp <= 22.312500f) {
              return 2; // PRE_FIRE
            } else {
              return 1; // FALSE_ALARM
            }
          }
        }
      }
    } else {
      return 3; // FIRE
    }
  }
}

int predict_tree_12(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (temp <= 25.656250f) {
    if (temp <= 21.593750f) {
      return 0; // NORMAL
    } else {
      if (temp <= 22.218750f) {
        if (temp <= 22.031250f) {
          if (ror_co <= -0.400000f) {
            return 1; // FALSE_ALARM
          } else {
            if (co <= 94.500000f) {
              return 0; // NORMAL
            } else {
              return 1; // FALSE_ALARM
            }
          }
        } else {
          if (co <= 170.500000f) {
            if (smoke_adc <= 128.500000f) {
              if (smoke_adc <= 87.500000f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              return 2; // PRE_FIRE
            }
          } else {
            return 2; // PRE_FIRE
          }
        }
      } else {
        return 1; // FALSE_ALARM
      }
    }
  } else {
    return 3; // FIRE
  }
}

int predict_tree_13(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (co <= 83.500000f) {
    return 0; // NORMAL
  } else {
    if (ror_temp <= 1.906776f) {
      if (ror_MQ2 <= 85.203655f) {
        if (co <= 272.500000f) {
          if (co <= 96.500000f) {
            if (ror_temp <= -0.029545f) {
              return 1; // FALSE_ALARM
            } else {
              return 2; // PRE_FIRE
            }
          } else {
            if (ror_co <= -7.300000f) {
              return 2; // PRE_FIRE
            } else {
              if (ror_co <= 2.100000f) {
                return 1; // FALSE_ALARM
              } else {
                return 1; // FALSE_ALARM
              }
            }
          }
        } else {
          if (ror_co <= 15.200000f) {
            if (ror_MQ2 <= -278.597397f) {
              if (ror_co <= -1.300000f) {
                return 1; // FALSE_ALARM
              } else {
                return 3; // FIRE
              }
            } else {
              if (ror_temp <= -0.130229f) {
                return 3; // FIRE
              } else {
                return 2; // PRE_FIRE
              }
            }
          } else {
            return 3; // FIRE
          }
        }
      } else {
        if (smoke_adc <= 398.000000f) {
          if (temp <= 22.281250f) {
            if (ror_MQ2 <= 851.560211f) {
              if (ror_MQ2 <= 580.549805f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 1; // FALSE_ALARM
            }
          } else {
            if (temp <= 26.375000f) {
              return 1; // FALSE_ALARM
            } else {
              return 3; // FIRE
            }
          }
        } else {
          if (smoke_adc <= 442.000000f) {
            return 1; // FALSE_ALARM
          } else {
            return 1; // FALSE_ALARM
          }
        }
      }
    } else {
      return 3; // FIRE
    }
  }
}

int predict_tree_14(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (ror_temp <= 1.906776f) {
    if (smoke_adc <= 70.500000f) {
      if (co <= 93.500000f) {
        return 0; // NORMAL
      } else {
        return 1; // FALSE_ALARM
      }
    } else {
      if (smoke_adc <= 181.000000f) {
        if (smoke_adc <= 86.000000f) {
          if (smoke_adc <= 79.500000f) {
            return 1; // FALSE_ALARM
          } else {
            return 2; // PRE_FIRE
          }
        } else {
          if (ror_MQ2 <= 86.048523f) {
            if (ror_temp <= -1.206145f) {
              return 3; // FIRE
            } else {
              if (ror_co <= 0.700000f) {
                return 1; // FALSE_ALARM
              } else {
                return 1; // FALSE_ALARM
              }
            }
          } else {
            if (ror_temp <= -0.029395f) {
              if (smoke_adc <= 155.500000f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 2; // PRE_FIRE
            }
          }
        }
      } else {
        if (temp <= 21.875000f) {
          return 1; // FALSE_ALARM
        } else {
          if (temp <= 22.281250f) {
            return 2; // PRE_FIRE
          } else {
            if (ror_co <= -2.000000f) {
              return 1; // FALSE_ALARM
            } else {
              if (ror_MQ2 <= 139.835800f) {
                return 3; // FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            }
          }
        }
      }
    }
  } else {
    return 3; // FIRE
  }
}

int predict_tree_15(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (smoke_adc <= 75.500000f) {
    if (temp <= 21.656250f) {
      return 0; // NORMAL
    } else {
      if (ror_temp <= 0.002977f) {
        return 3; // FIRE
      } else {
        return 1; // FALSE_ALARM
      }
    }
  } else {
    if (flame <= 0.500000f) {
      if (temp <= 25.656250f) {
        if (ror_co <= 1.300000f) {
          if (temp <= 22.218750f) {
            if (temp <= 22.031250f) {
              return 1; // FALSE_ALARM
            } else {
              if (ror_temp <= 0.257181f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            }
          } else {
            return 1; // FALSE_ALARM
          }
        } else {
          if (ror_co <= 30.200000f) {
            if (ror_temp <= 0.299328f) {
              if (ror_MQ2 <= -150.021301f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 1; // FALSE_ALARM
            }
          } else {
            if (temp <= 21.906250f) {
              return 1; // FALSE_ALARM
            } else {
              return 1; // FALSE_ALARM
            }
          }
        }
      } else {
        return 3; // FIRE
      }
    } else {
      return 3; // FIRE
    }
  }
}

int predict_tree_16(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (smoke_adc <= 70.000000f) {
    if (ror_MQ2 <= -12.459455f) {
      return 3; // FIRE
    } else {
      if (smoke_adc <= 58.500000f) {
        if (temp <= 21.656250f) {
          return 0; // NORMAL
        } else {
          return 1; // FALSE_ALARM
        }
      } else {
        return 0; // NORMAL
      }
    }
  } else {
    if (temp <= 25.656250f) {
      if (ror_co <= 1.100000f) {
        if (ror_co <= -2.700000f) {
          if (ror_MQ2 <= 315.411850f) {
            if (ror_MQ2 <= -271.686600f) {
              return 1; // FALSE_ALARM
            } else {
              if (ror_co <= -4.900000f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            }
          } else {
            if (smoke_adc <= 263.000000f) {
              return 1; // FALSE_ALARM
            } else {
              if (smoke_adc <= 390.000000f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            }
          }
        } else {
          if (ror_temp <= 0.058958f) {
            if (smoke_adc <= 191.500000f) {
              if (ror_MQ2 <= 86.766888f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              if (temp <= 21.875000f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            }
          } else {
            if (ror_temp <= 0.218722f) {
              if (ror_co <= 0.300000f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 1; // FALSE_ALARM
            }
          }
        }
      } else {
        if (temp <= 22.218750f) {
          if (ror_temp <= 0.322094f) {
            if (co <= 131.500000f) {
              if (ror_temp <= -0.001664f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              if (ror_MQ2 <= 868.275146f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            }
          } else {
            return 1; // FALSE_ALARM
          }
        } else {
          return 1; // FALSE_ALARM
        }
      }
    } else {
      return 3; // FIRE
    }
  }
}

int predict_tree_17(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (ror_temp <= 1.900894f) {
    if (co <= 84.000000f) {
      return 0; // NORMAL
    } else {
      if (smoke_adc <= 177.500000f) {
        if (temp <= 25.656250f) {
          if (temp <= 22.156250f) {
            if (temp <= 22.031250f) {
              return 1; // FALSE_ALARM
            } else {
              if (ror_MQ2 <= 52.908995f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            }
          } else {
            return 1; // FALSE_ALARM
          }
        } else {
          return 3; // FIRE
        }
      } else {
        if (co <= 489.500000f) {
          if (ror_MQ2 <= -271.686600f) {
            if (ror_temp <= -3.696755f) {
              return 3; // FIRE
            } else {
              return 1; // FALSE_ALARM
            }
          } else {
            if (ror_MQ2 <= 1347.069000f) {
              if (ror_co <= 19.000000f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 1; // FALSE_ALARM
            }
          }
        } else {
          if (ror_MQ2 <= 411.199913f) {
            return 3; // FIRE
          } else {
            return 1; // FALSE_ALARM
          }
        }
      }
    }
  } else {
    return 3; // FIRE
  }
}

int predict_tree_18(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (smoke_adc <= 70.000000f) {
    if (ror_MQ2 <= -12.459455f) {
      if (smoke_adc <= 59.500000f) {
        return 3; // FIRE
      } else {
        return 1; // FALSE_ALARM
      }
    } else {
      if (temp <= 21.593750f) {
        return 0; // NORMAL
      } else {
        if (smoke_adc <= 58.500000f) {
          return 1; // FALSE_ALARM
        } else {
          if (ror_MQ2 <= 4.704904f) {
            return 0; // NORMAL
          } else {
            return 0; // NORMAL
          }
        }
      }
    }
  } else {
    if (ror_temp <= 2.129398f) {
      if (co <= 174.500000f) {
        if (temp <= 22.093750f) {
          if (ror_MQ2 <= 6.603967f) {
            return 2; // PRE_FIRE
          } else {
            if (ror_temp <= 0.032359f) {
              return 2; // PRE_FIRE
            } else {
              return 1; // FALSE_ALARM
            }
          }
        } else {
          return 1; // FALSE_ALARM
        }
      } else {
        if (ror_temp <= -0.524629f) {
          return 3; // FIRE
        } else {
          if (ror_MQ2 <= -215.107750f) {
            return 1; // FALSE_ALARM
          } else {
            if (temp <= 22.312500f) {
              if (temp <= 21.875000f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              if (smoke_adc <= 297.000000f) {
                return 1; // FALSE_ALARM
              } else {
                return 3; // FIRE
              }
            }
          }
        }
      }
    } else {
      return 3; // FIRE
    }
  }
}

int predict_tree_19(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (ror_temp <= 1.906776f) {
    if (temp <= 21.593750f) {
      return 0; // NORMAL
    } else {
      if (co <= 174.000000f) {
        if (temp <= 22.093750f) {
          if (temp <= 22.031250f) {
            if (co <= 93.000000f) {
              return 0; // NORMAL
            } else {
              return 1; // FALSE_ALARM
            }
          } else {
            if (ror_co <= 2.900000f) {
              return 2; // PRE_FIRE
            } else {
              if (ror_temp <= -0.000119f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            }
          }
        } else {
          return 1; // FALSE_ALARM
        }
      } else {
        if (temp <= 25.093750f) {
          if (ror_MQ2 <= -231.323647f) {
            return 1; // FALSE_ALARM
          } else {
            if (smoke_adc <= 423.500000f) {
              if (ror_MQ2 <= 854.189056f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              return 1; // FALSE_ALARM
            }
          }
        } else {
          return 3; // FIRE
        }
      }
    }
  } else {
    return 3; // FIRE
  }
}

int predict_tree_20(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (co <= 83.500000f) {
    return 0; // NORMAL
  } else {
    if (flame <= 0.500000f) {
      if (co <= 179.500000f) {
        if (ror_MQ2 <= 85.711849f) {
          if (smoke_adc <= 86.000000f) {
            if (co <= 104.500000f) {
              if (ror_MQ2 <= -2.557115f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              return 1; // FALSE_ALARM
            }
          } else {
            if (ror_co <= 0.700000f) {
              return 1; // FALSE_ALARM
            } else {
              if (ror_temp <= -0.021594f) {
                return 1; // FALSE_ALARM
              } else {
                return 1; // FALSE_ALARM
              }
            }
          }
        } else {
          if (ror_MQ2 <= 197.810097f) {
            if (smoke_adc <= 142.500000f) {
              return 2; // PRE_FIRE
            } else {
              if (ror_temp <= -0.022897f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            }
          } else {
            return 1; // FALSE_ALARM
          }
        }
      } else {
        if (temp <= 25.093750f) {
          if (ror_MQ2 <= -231.323647f) {
            return 1; // FALSE_ALARM
          } else {
            if (temp <= 21.875000f) {
              return 1; // FALSE_ALARM
            } else {
              if (co <= 256.500000f) {
                return 2; // PRE_FIRE
              } else {
                return 2; // PRE_FIRE
              }
            }
          }
        } else {
          return 3; // FIRE
        }
      }
    } else {
      return 3; // FIRE
    }
  }
}

int predict_tree_21(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (temp <= 25.656250f) {
    if (co <= 84.000000f) {
      return 0; // NORMAL
    } else {
      if (ror_MQ2 <= 79.623920f) {
        if (ror_MQ2 <= -82.242451f) {
          if (temp <= 21.875000f) {
            return 1; // FALSE_ALARM
          } else {
            if (co <= 179.500000f) {
              return 1; // FALSE_ALARM
            } else {
              return 2; // PRE_FIRE
            }
          }
        } else {
          if (co <= 209.000000f) {
            if (smoke_adc <= 86.000000f) {
              if (temp <= 21.875000f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              if (temp <= 22.093750f) {
                return 1; // FALSE_ALARM
              } else {
                return 1; // FALSE_ALARM
              }
            }
          } else {
            if (temp <= 22.156250f) {
              return 2; // PRE_FIRE
            } else {
              if (ror_MQ2 <= 66.457634f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            }
          }
        }
      } else {
        if (temp <= 22.281250f) {
          if (ror_temp <= -0.081220f) {
            if (co <= 375.500000f) {
              return 2; // PRE_FIRE
            } else {
              return 1; // FALSE_ALARM
            }
          } else {
            if (ror_co <= 55.400002f) {
              return 2; // PRE_FIRE
            } else {
              return 1; // FALSE_ALARM
            }
          }
        } else {
          return 1; // FALSE_ALARM
        }
      }
    }
  } else {
    return 3; // FIRE
  }
}

int predict_tree_22(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (co <= 84.000000f) {
    return 0; // NORMAL
  } else {
    if (co <= 179.500000f) {
      if (smoke_adc <= 86.000000f) {
        if (co <= 104.000000f) {
          if (ror_MQ2 <= -2.557115f) {
            return 2; // PRE_FIRE
          } else {
            return 2; // PRE_FIRE
          }
        } else {
          return 1; // FALSE_ALARM
        }
      } else {
        if (smoke_adc <= 117.500000f) {
          if (ror_co <= 1.900000f) {
            if (ror_temp <= -0.010230f) {
              return 1; // FALSE_ALARM
            } else {
              if (ror_temp <= 0.010872f) {
                return 1; // FALSE_ALARM
              } else {
                return 1; // FALSE_ALARM
              }
            }
          } else {
            if (co <= 135.000000f) {
              return 1; // FALSE_ALARM
            } else {
              return 1; // FALSE_ALARM
            }
          }
        } else {
          if (ror_MQ2 <= 83.770359f) {
            if (ror_co <= 1.300000f) {
              return 1; // FALSE_ALARM
            } else {
              if (smoke_adc <= 138.500000f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            }
          } else {
            if (temp <= 22.187500f) {
              return 2; // PRE_FIRE
            } else {
              return 1; // FALSE_ALARM
            }
          }
        }
      }
    } else {
      if (ror_temp <= 0.498285f) {
        if (smoke_adc <= 173.500000f) {
          if (ror_temp <= -0.622817f) {
            return 3; // FIRE
          } else {
            if (ror_MQ2 <= -232.780998f) {
              return 1; // FALSE_ALARM
            } else {
              return 2; // PRE_FIRE
            }
          }
        } else {
          if (co <= 489.500000f) {
            if (ror_co <= -2.300000f) {
              if (ror_temp <= -0.043326f) {
                return 1; // FALSE_ALARM
              } else {
                return 2; // PRE_FIRE
              }
            } else {
              if (temp <= 22.281250f) {
                return 2; // PRE_FIRE
              } else {
                return 3; // FIRE
              }
            }
          } else {
            if (smoke_adc <= 470.000000f) {
              if (temp <= 30.468750f) {
                return 2; // PRE_FIRE
              } else {
                return 3; // FIRE
              }
            } else {
              return 1; // FALSE_ALARM
            }
          }
        }
      } else {
        return 3; // FIRE
      }
    }
  }
}

int predict_tree_23(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (ror_temp <= 1.906776f) {
    if (temp <= 21.593750f) {
      return 0; // NORMAL
    } else {
      if (co <= 173.500000f) {
        if (temp <= 22.093750f) {
          if (co <= 112.500000f) {
            if (ror_temp <= -0.035531f) {
              return 0; // NORMAL
            } else {
              return 2; // PRE_FIRE
            }
          } else {
            if (smoke_adc <= 145.000000f) {
              return 1; // FALSE_ALARM
            } else {
              return 2; // PRE_FIRE
            }
          }
        } else {
          return 1; // FALSE_ALARM
        }
      } else {
        if (co <= 489.500000f) {
          if (ror_co <= 0.100000f) {
            if (ror_MQ2 <= -231.323647f) {
              if (co <= 278.000000f) {
                return 1; // FALSE_ALARM
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              if (smoke_adc <= 427.000000f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            }
          } else {
            if (ror_temp <= -0.110393f) {
              return 2; // PRE_FIRE
            } else {
              return 2; // PRE_FIRE
            }
          }
        } else {
          if (ror_MQ2 <= 115.652176f) {
            return 3; // FIRE
          } else {
            return 2; // PRE_FIRE
          }
        }
      }
    }
  } else {
    return 3; // FIRE
  }
}

int predict_tree_24(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  if (co <= 83.500000f) {
    return 0; // NORMAL
  } else {
    if (ror_temp <= 1.900894f) {
      if (co <= 174.500000f) {
        if (ror_co <= 1.900000f) {
          if (ror_MQ2 <= 86.766888f) {
            if (ror_co <= 0.100000f) {
              if (co <= 96.500000f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              return 1; // FALSE_ALARM
            }
          } else {
            if (temp <= 22.187500f) {
              return 2; // PRE_FIRE
            } else {
              return 1; // FALSE_ALARM
            }
          }
        } else {
          if (ror_temp <= 0.044388f) {
            if (ror_co <= 4.400000f) {
              if (co <= 122.500000f) {
                return 2; // PRE_FIRE
              } else {
                return 1; // FALSE_ALARM
              }
            } else {
              return 2; // PRE_FIRE
            }
          } else {
            return 1; // FALSE_ALARM
          }
        }
      } else {
        if (ror_temp <= -0.534213f) {
          return 3; // FIRE
        } else {
          if (ror_MQ2 <= -233.044495f) {
            return 1; // FALSE_ALARM
          } else {
            if (temp <= 21.875000f) {
              return 1; // FALSE_ALARM
            } else {
              if (ror_temp <= 0.435674f) {
                return 2; // PRE_FIRE
              } else {
                return 3; // FIRE
              }
            }
          }
        }
      }
    } else {
      return 3; // FIRE
    }
  }
}

int predictFireState(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {
  int votes[4] = {0, 0, 0, 0};
  votes[predict_tree_0(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_1(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_2(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_3(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_4(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_5(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_6(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_7(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_8(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_9(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_10(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_11(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_12(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_13(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_14(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_15(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_16(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_17(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_18(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_19(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_20(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_21(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_22(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_23(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  votes[predict_tree_24(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;
  int best_class = 0;
  for (int i = 1; i < 4; i++) {
    if (votes[i] > votes[best_class]) best_class = i;
  }
  return best_class;
}

#endif // RF_FIRE_MODEL_H