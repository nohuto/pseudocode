/*
 * XREFs of ?IsViewCompactOverlay@CompactOverlayManager@@AAE_NPAUHWND__@@@Z @ 0x101E9A4F
 * Callers:
 *     ?OnShellHookMessage@CompactOverlayManager@@UAGJIJ@Z @ 0x101E9B70 (-OnShellHookMessage@CompactOverlayManager@@UAGJIJ@Z.c)
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AAEJXZ @ 0x100B9961 (-EnsurePositioner@CompactOverlayManager@@AAEJXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __thiscall CompactOverlayManager::IsViewCompactOverlay(CompactOverlayManager *this, HWND a2)
{
  int v4; // [esp+4h] [ebp-4h] BYREF

  return CompactOverlayManager::EnsurePositioner(this) >= 0
      && (*(int (__thiscall **)(_DWORD, _DWORD, HWND, int *))(**((_DWORD **)this + 19) + 40))(
           *(_DWORD *)(**((_DWORD **)this + 19) + 40),
           *((_DWORD *)this + 19),
           a2,
           &v4) >= 0
      && v4;
}
