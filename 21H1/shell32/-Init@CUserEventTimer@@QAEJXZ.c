/*
 * XREFs of ?Init@CUserEventTimer@@QAEJXZ @ 0x69B9F336
 * Callers:
 *     _CUserEventTimer_CreateInstance@12 @ 0x69B9F9A0 (_CUserEventTimer_CreateInstance@12.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?_CreateWindow@CUserEventTimer@@AAEHXZ @ 0x69B9F512 (-_CreateWindow@CUserEventTimer@@AAEHXZ.c)
 */

int __thiscall CUserEventTimer::Init(CUserEventTimer *this)
{
  HDPA v3; // eax

  if ( !CUserEventTimer::_CreateWindow(this) )
    return -2147467259;
  v3 = DPA_Create(4);
  *((_DWORD *)this + 2) = v3;
  if ( !v3 )
    return -2147024882;
  *((_DWORD *)this + 6) = 5000;
  return 0;
}
