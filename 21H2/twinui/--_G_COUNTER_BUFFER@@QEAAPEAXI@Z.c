/*
 * XREFs of ??_G_COUNTER_BUFFER@@QEAAPEAXI@Z @ 0x180253F08
 * Callers:
 *     ??1Cpu@@UEAA@XZ @ 0x180253EBC (--1Cpu@@UEAA@XZ.c)
 *     ?InitializeCpuQuery@Cpu@@QEAAJXZ @ 0x1802540B0 (-InitializeCpuQuery@Cpu@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void **__fastcall _COUNTER_BUFFER::`scalar deleting destructor'(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
    operator delete[](v2);
  operator delete(this);
  return this;
}
