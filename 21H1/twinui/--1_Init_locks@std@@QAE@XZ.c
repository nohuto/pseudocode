/*
 * XREFs of ??1_Init_locks@std@@QAE@XZ @ 0x10126F90
 * Callers:
 *     std::_dynamic_atexit_destructor_for__initlocks__ @ 0x1017C450 (std--_dynamic_atexit_destructor_for__initlocks__.c)
 *     std::_dynamic_atexit_destructor_for__initlocks___0 @ 0x1017C490 (std--_dynamic_atexit_destructor_for__initlocks___0.c)
 * Callees:
 *     __Mtxdst @ 0x10127956 (__Mtxdst.c)
 */

void __thiscall std::_Init_locks::~_Init_locks(std::_Init_locks *this)
{
  _RTL_CRITICAL_SECTION *v1; // esi

  if ( _InterlockedExchangeAdd(&dword_1043AADC, 0xFFFFFFFF) < 0 )
  {
    v1 = &stru_1043BD30;
    do
    {
      _Mtxdst(v1);
      v1 = (_RTL_CRITICAL_SECTION *)((char *)v1 + 24);
    }
    while ( (int)v1 < (int)&dword_1043BD90 );
  }
}
