/*
 * XREFs of ?_SetDesiredState@CRatingsControl@@AAEXHH@Z @ 0x69BBB3FE
 * Callers:
 *     ?Create@CRatingsControl@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z @ 0x69BB9CC0 (-Create@CRatingsControl@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z.c)
 *     ?_KeyDownSetStars@CRatingsControl@@AAEXH@Z @ 0x69BBAD39 (-_KeyDownSetStars@CRatingsControl@@AAEXH@Z.c)
 *     ?_OnKeyDown@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAE5C (-_OnKeyDown@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnKillFocus@CRatingsControl@@AAEXPAUHWND__@@0@Z @ 0x69BBB053 (-_OnKillFocus@CRatingsControl@@AAEXPAUHWND__@@0@Z.c)
 *     ?_OnLButtonUp@CRatingsControl@@AAEXPAUHWND__@@HHI@Z @ 0x69BBB081 (-_OnLButtonUp@CRatingsControl@@AAEXPAUHWND__@@HHI@Z.c)
 *     ?_OnMouseLeave@CRatingsControl@@AAEXPAUHWND__@@@Z @ 0x69BBB155 (-_OnMouseLeave@CRatingsControl@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnMouseMove@CRatingsControl@@AAEXPAUHWND__@@HHI@Z @ 0x69BBB17C (-_OnMouseMove@CRatingsControl@@AAEXPAUHWND__@@HHI@Z.c)
 *     ?_OnSetFocus@CRatingsControl@@AAEXPAUHWND__@@0@Z @ 0x69BBB2F2 (-_OnSetFocus@CRatingsControl@@AAEXPAUHWND__@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CRatingsControl::_SetDesiredState(CRatingsControl *this, int a2, int a3)
{
  int v4; // edx
  bool v5; // zf
  int v6; // eax
  int v7; // ecx
  int v8; // [esp+4h] [ebp-8h] BYREF

  v4 = a3 & a2 | *((_DWORD *)this + 49) & ~a3;
  v5 = *((_DWORD *)this + 51) == 0;
  *((_DWORD *)this + 49) = v4;
  v8 = v4;
  if ( v5 )
  {
    v6 = *((_DWORD *)this + 11);
    if ( v6 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v6 + 32))(
        *(_DWORD *)(*(_DWORD *)v6 + 32),
        v6,
        *((_DWORD *)this + 50),
        &v8);
      v4 = v8;
    }
  }
  v7 = *((_DWORD *)this + 50);
  if ( ((unsigned __int8)v4 & (unsigned __int8)~*((_BYTE *)this + 200) & 8) != 0 )
  {
    SetFocus(*((HWND *)this + 22));
    v7 = *((_DWORD *)this + 50);
    v4 = v8;
  }
  if ( v4 != v7 && *((_DWORD *)this + 22) )
  {
    InvalidateRect(*((HWND *)this + 22), 0, 1);
    v4 = v8;
  }
  *((_DWORD *)this + 50) = v4;
}
