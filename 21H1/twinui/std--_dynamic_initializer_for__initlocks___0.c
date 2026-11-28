/*
 * XREFs of std::_dynamic_initializer_for__initlocks___0 @ 0x1009AF60
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??0_Init_locks@std@@QAE@XZ @ 0x10126F2E (--0_Init_locks@std@@QAE@XZ.c)
 */

int std::_dynamic_initializer_for__initlocks___0()
{
  std::_Init_locks::_Init_locks((std::_Init_locks *)&unk_1043BDFC);
  return atexit(std::_dynamic_atexit_destructor_for__initlocks___0);
}
