/*
 * XREFs of ?widen@?$ctype@G@std@@QBEGD@Z @ 0x10257170
 * Callers:
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GPBDIIII@Z @ 0x102550F5 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_i.c)
 *     ?widen@?$basic_ios@GU?$char_traits@G@std@@@std@@QBEGD@Z @ 0x1025712C (-widen@-$basic_ios@GU-$char_traits@G@std@@@std@@QBEGD@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall std::ctype<unsigned short>::widen(void *this, int a2)
{
  return (*(int (__thiscall **)(void *, int))(*(_DWORD *)this + 48))(this, a2);
}
