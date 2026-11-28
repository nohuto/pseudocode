/*
 * XREFs of ?v_WndProc@CLockScreenCallBroker@@EAEJPAUHWND__@@IIJ@Z @ 0x102C80E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnRemoveGhostStatusFlagTimeout@CLockScreenCallBroker@@AAEXXZ @ 0x102C7DBE (-_OnRemoveGhostStatusFlagTimeout@CLockScreenCallBroker@@AAEXXZ.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z @ 0x102C7DEF (-_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z.c)
 */

LRESULT __userpurge CLockScreenCallBroker::v_WndProc@<edx:eax>(
        HWND *this@<ecx>,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM a5)
{
  if ( a3 == 275 )
  {
    if ( (_DWORD)a4 == 1 )
    {
      CLockScreenCallBroker::_ResetCallState((int)(this - 11), 3);
    }
    else if ( (_DWORD)a4 == 2 )
    {
      CLockScreenCallBroker::_OnRemoveGhostStatusFlagTimeout(this - 11);
    }
  }
  return DefWindowProcW(a2, a3, a4, a5);
}
