/*
 * XREFs of ?OnDPIChanged@CDefView@@AAEXXZ @ 0x69A42FD5
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetTheme@CDefView@@UAGJPBG0@Z @ 0x69A45920 (-SetTheme@CDefView@@UAGJPBG0@Z.c)
 */

void __thiscall CDefView::OnDPIChanged(CDefView *this)
{
  int v2; // eax

  CDefView::SetTheme((CDefView *)((char *)this + 128), L"Explorer", 0);
  (*(void (__thiscall **)(_DWORD, _DWORD, const WCHAR *))(**((_DWORD **)this + 211) + 116))(
    *(_DWORD *)(**((_DWORD **)this + 211) + 116),
    *((_DWORD *)this + 211),
    L"Explorer");
  v2 = *((_DWORD *)this + 113);
  if ( (v2 & 0x10000000) == 0 )
  {
    *((_DWORD *)this + 113) = v2 | 0x4000000;
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 211) + 148))(
      *(_DWORD *)(**((_DWORD **)this + 211) + 148),
      *((_DWORD *)this + 211));
    *((_DWORD *)this + 113) &= ~0x4000000u;
  }
}
