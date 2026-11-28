/*
 * XREFs of ?_OnContextMenu@CDefView@@AAEXJ@Z @ 0x69A50250
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CDefView@@UAGKXZ @ 0x69947B20 (-Release@CDefView@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DoContextMenu@CDefView@@AAEXK@Z @ 0x69A4A95D (-_DoContextMenu@CDefView@@AAEXK@Z.c)
 */

void __thiscall CDefView::_OnContextMenu(CDefView *this, unsigned int a2)
{
  int v3; // ecx
  tagRECT Rect; // [esp+8h] [ebp-1Ch] BYREF
  POINT pt; // [esp+18h] [ebp-Ch] BYREF

  pt.x = (__int16)a2;
  pt.y = SHIWORD(a2);
  *((_DWORD *)this + 233) = 4;
  if ( (*((_BYTE *)this + 452) & 0xC0) == 0
    && (a2 == -1 || GetWindowRect(*((HWND *)this + 90), &Rect) && PtInRect(&Rect, pt)) )
  {
    v3 = *((_DWORD *)this + 195);
    if ( v3 && a2 != -1 )
    {
      *((_DWORD *)this + 113) |= 0x100u;
      (*(void (__thiscall **)(_DWORD, int, _DWORD, POINT *, int, char *))(*(_DWORD *)v3 + 56))(
        *(_DWORD *)(*(_DWORD *)v3 + 56),
        v3,
        0,
        &pt,
        2,
        (char *)this + 388);
    }
    _InterlockedIncrement((volatile signed __int32 *)this + 64);
    *((_DWORD *)this + 113) |= 0x80u;
    CDefView::_DoContextMenu(this, a2);
    *((_DWORD *)this + 113) &= 0xFFFFFE7F;
    CDefView::Release(this);
  }
  *((_DWORD *)this + 233) = 0;
}
