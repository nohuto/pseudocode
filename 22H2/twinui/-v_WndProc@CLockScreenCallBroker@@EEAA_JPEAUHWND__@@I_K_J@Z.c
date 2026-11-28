/*
 * XREFs of ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802AD240
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnRemoveGhostStatusFlagTimeout@CLockScreenCallBroker@@AEAAXXZ @ 0x1802ACE28 (-_OnRemoveGhostStatusFlagTimeout@CLockScreenCallBroker@@AEAAXXZ.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802ACE74 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 */

LRESULT __fastcall CLockScreenCallBroker::v_WndProc(HWND *this, HWND a2, UINT a3, WPARAM a4, LPARAM a5)
{
  if ( a3 == 275 )
  {
    if ( (_DWORD)a4 == 1 )
    {
      CLockScreenCallBroker::_ResetCallState((__int64)(this - 10), 3);
    }
    else if ( (_DWORD)a4 == 2 )
    {
      CLockScreenCallBroker::_OnRemoveGhostStatusFlagTimeout(this - 10);
    }
  }
  return DefWindowProcW(a2, a3, a4, a5);
}
