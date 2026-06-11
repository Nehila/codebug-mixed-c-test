# codebug-mixed-c-test

A small QEMU-style C project used as a **CodeBug** detection fixture, with a
realistic **mix** of clean and flagged functions. All are real, in-distribution
(Devign-style) functions; verdicts verified against the model at the 0.65
decision threshold.

> Detection fixture only — it references QEMU types and is not meant to build.

| File | Function | Expected |
| --- | --- | --- |
| `src/qint_test.c` | `qint_get_int_test` | Sain (~5%) |
| `src/devices.c` | `tap_receive` | Sain (~26%) |
| `src/devices.c` | `pl061_register_devices` | Sain (~35%) |
| `src/translate.c` | `gen_set_CF_bit31` | Défectueux (~79%) |
| `src/monitor.c` | `monitor_get_reg` | Défectueux (~84%) |
| `src/savevm.c` | `get_uint16_equal` | Défectueux (~94%) |

Expected repo result: **6 functions · 3 buggées · taux sain 50%**.
