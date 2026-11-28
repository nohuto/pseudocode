/*
 * XREFs of ??0_Init_locks@std@@QAE@XZ @ 0x10126F2E
 * Callers:
 *     std::_dynamic_initializer_for__initlocks__ @ 0x1009AF10 (std--_dynamic_initializer_for__initlocks__.c)
 *     std::_dynamic_initializer_for__initlocks___0 @ 0x1009AF60 (std--_dynamic_initializer_for__initlocks___0.c)
 * Callees:
 *     __Mtxinit @ 0x10127966 (__Mtxinit.c)
 */

std::_Init_locks *__thiscall std::_Init_locks::_Init_locks(std::_Init_locks *this)
{
  _RTL_CRITICAL_SECTION *v2; // esi

  if ( !_InterlockedExchangeAdd(&dword_1043AADC, 1u) )
  {
    v2 = &stru_1043BD30;
    do
    {
      _Mtxinit(v2);
      v2 = (_RTL_CRITICAL_SECTION *)((char *)v2 + 24);
    }
    while ( (int)v2 < (int)&dword_1043BD90 );
  }
  return this;
}
