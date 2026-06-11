#ifndef EMU_MIXED_H
#define EMU_MIXED_H

#include <stdint.h>
#include <stddef.h>
#include <unistd.h>
#include <errno.h>

/* Minimal QEMU-style declarations (detection fixture, not buildable). */

/* --- qobject / check harness --- */
typedef struct QInt QInt;
QInt *qint_from_int(int64_t value);
int64_t qint_get_int(QInt *qi);
void QDECREF(void *obj);
void fail_unless(int cond);
#define START_TEST(name) void name(void)

/* --- savevm / QEMUFile --- */
typedef struct QEMUFile QEMUFile;
void qemu_get_be16s(QEMUFile *f, uint16_t *pv);

/* --- pl061 / sysbus device --- */
typedef struct pl061_state { int dummy; } pl061_state;
void pl061_init_arm(void);
void pl061_init_luminary(void);
void sysbus_register_dev(const char *name, size_t size, void (*init)(void));

/* --- tap net backend --- */
typedef struct TAPState { int fd; } TAPState;

/* --- arm translate / TCG --- */
typedef int TCGv;
TCGv new_tmp(void);
void tcg_gen_shri_i32(TCGv r, TCGv a, int n);
void gen_set_CF(TCGv v);
void dead_tmp(TCGv v);

/* --- monitor --- */
typedef long target_long;
struct MonitorDef { const char *name; int offset; };
typedef struct CPUState { target_long regwptr[32]; } CPUState;
CPUState *mon_get_cpu(void);

#endif /* EMU_MIXED_H */
