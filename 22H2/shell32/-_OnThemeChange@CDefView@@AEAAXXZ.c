/*
 * XREFs of ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x1802206A4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004C2F0 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x180212C30 (-SetTheme@CDefView@@UEAAJPEBG0@Z.c)
 */

void __fastcall CDefView::_OnThemeChange(CDefView *this)
{
  CDefView::SetTheme((CDefView *)((char *)this + 232), L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 163) + 232LL))(
    *((_QWORD *)this + 163),
    L"Explorer");
  CDefView::_ReloadView((__int64)this, 6u);
}
