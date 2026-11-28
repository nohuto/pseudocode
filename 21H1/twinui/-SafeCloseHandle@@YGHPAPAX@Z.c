/*
 * XREFs of ?SafeCloseHandle@@YGHPAPAX@Z @ 0x102B11FF
 * Callers:
 *     ??1CLockScreenApplicationFlyout@@AAE@XZ @ 0x102B0FD3 (--1CLockScreenApplicationFlyout@@AAE@XZ.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AAEJXZ @ 0x102B1B22 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AAEJXZ.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z @ 0x102C7DEF (-_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall SafeCloseHandle(void **this)
{
  void *v1; // edx
  BOOL result; // eax

  v1 = *this;
  result = 1;
  if ( *this )
  {
    *this = 0;
    return CloseHandle(v1);
  }
  return result;
}
