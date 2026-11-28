/*
 * XREFs of ?_GetNextInternalTimerID@CUserEventTimer@@AAEKPAUHWND__@@@Z @ 0x69B9F5C9
 * Callers:
 *     ?_SetUserEventTimer@CUserEventTimer@@AAEJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z @ 0x69B9F7C6 (-_SetUserEventTimer@CUserEventTimer@@AAEJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z.c)
 * Callees:
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AAEHPAUHWND__@@K@Z @ 0x69B9F601 (-_GetTimerDetailsIndex@CUserEventTimer@@AAEHPAUHWND__@@K@Z.c)
 */

unsigned int __thiscall CUserEventTimer::_GetNextInternalTimerID(CUserEventTimer *this, HWND a2)
{
  unsigned int i; // esi

  for ( i = 4096; i <= 0xDDDD1000; ++i )
  {
    if ( CUserEventTimer::_GetTimerDetailsIndex(this, a2, i) < 0 )
      break;
  }
  if ( i > 0xDDDD1000 )
    return -1;
  return i;
}
