/*
 * XREFs of ?_CloseAndWaitTimer@CPrivacyUIController@@AAEXXZ @ 0x103C657B
 * Callers:
 *     ??1CPrivacyUIController@@EAE@XZ @ 0x103C5848 (--1CPrivacyUIController@@EAE@XZ.c)
 * Callees:
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

void __thiscall CPrivacyUIController::_CloseAndWaitTimer(PTP_TIMER *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(
      37,
      (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  }
  if ( this[12] )
  {
    if ( IsThreadpoolTimerSet(this[12]) )
    {
      SetThreadpoolTimer(this[12], 0, 0, 0);
      WaitForThreadpoolTimerCallbacks(this[12], 1);
    }
    CloseThreadpoolTimer(this[12]);
    this[12] = 0;
  }
}
