/*
 * XREFs of ?_LowLevelKeyboardProc@HostAppEnvironment@@AAEJHIJ@Z @ 0x103F7A7B
 * Callers:
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SGJHIJ@Z @ 0x103F7CC0 (-s_LowLevelKeyboardProc@HostAppEnvironment@@SGJHIJ@Z.c)
 * Callees:
 *     ?_IsHotKeyFiltered@HostAppEnvironment@@AAE_NK@Z @ 0x103F7A4E (-_IsHotKeyFiltered@HostAppEnvironment@@AAE_NK@Z.c)
 */

int __thiscall HostAppEnvironment::_LowLevelKeyboardProc(HostAppEnvironment *this, int nCode, WPARAM wParam)
{
  SHORT AsyncKeyState; // si
  HostAppEnvironment *v4; // ecx
  LPARAM _0; // [esp+0h] [ebp-4h]

  if ( nCode )
    return CallNextHookEx(0, nCode, wParam, _0);
  AsyncKeyState = GetAsyncKeyState(92);
  if ( ((GetAsyncKeyState(91) | AsyncKeyState) & 0x8000u) == 0
    || !HostAppEnvironment::_IsHotKeyFiltered(v4, *(_DWORD *)HIDWORD(wParam)) )
  {
    return CallNextHookEx(0, nCode, wParam, _0);
  }
  else
  {
    return 1;
  }
}
