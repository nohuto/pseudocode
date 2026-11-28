/*
 * XREFs of ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z @ 0x180191EFC
 * Callers:
 *     ?OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z @ 0x180192090 (-OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x1800537AC (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CompactOverlayManager::IsViewCompactOverlay(CompactOverlayManager *this, HWND a2)
{
  char v4; // bl
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)CompactOverlayManager::EnsurePositioner(this) >= 0
    && (*(int (__fastcall **)(_QWORD, HWND, int *))(**((_QWORD **)this + 18) + 80LL))(*((_QWORD *)this + 18), a2, &v6) >= 0 )
  {
    return v6 != 0;
  }
  return v4;
}
