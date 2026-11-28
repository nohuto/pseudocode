/*
 * XREFs of ?v_HasTooltip@CStaticPropertyControl@@EAEHXZ @ 0x69B2DBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?v_GetDrawClientRect@CStaticPropertyControl@@EAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z @ 0x69B2DB20 (-v_GetDrawClientRect@CStaticPropertyControl@@EAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z.c)
 *     ?v_HasTooltip@CPropertyControlBase@@MAEHXZ @ 0x69BE8C00 (-v_HasTooltip@CPropertyControlBase@@MAEHXZ.c)
 */

int __thiscall CStaticPropertyControl::v_HasTooltip(HWND *this)
{
  int v2; // esi
  HDC DC; // edi
  HWND v4; // eax
  int v6; // [esp+10h] [ebp-20h] BYREF
  _DWORD v7[2]; // [esp+14h] [ebp-1Ch] BYREF
  tagRECT Rect; // [esp+1Ch] [ebp-14h] BYREF

  v2 = 0;
  if ( !this[52] || !this[15] )
    return CPropertyControlBase::v_HasTooltip((CPropertyControlBase *)this);
  memset(&Rect, 0, sizeof(Rect));
  CStaticPropertyControl::v_GetDrawClientRect((CStaticPropertyControl *)this, this[15], 0, &Rect);
  DC = GetDC(this[15]);
  if ( DC )
  {
    v4 = this[52];
    v7[0] = Rect.right - Rect.left;
    v7[1] = Rect.bottom - Rect.top;
    (*(void (__thiscall **)(_DWORD, HWND, HDC, _DWORD *, int *))(*(_DWORD *)v4 + 80))(
      *(_DWORD *)(*(_DWORD *)v4 + 80),
      v4,
      DC,
      v7,
      &v6);
    ReleaseDC(this[15], DC);
    return v6;
  }
  return v2;
}
