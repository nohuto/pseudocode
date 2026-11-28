/*
 * XREFs of ?GetSize@CHyperlinkPropertyControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69B0D450
 * Callers:
 *     ?GetSize@CHyperlinkPropertyControl@@W3AGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x699ACA60 (-GetSize@CHyperlinkPropertyControl@@W3AGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetSize@CPropertyControlBase@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x698BC720 (-GetSize@CPropertyControlBase@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AAEJXZ @ 0x69B0E5BB (-_EnsureMarkup@CHyperlinkPropertyControl@@AAEJXZ.c)
 */

int __stdcall CHyperlinkPropertyControl::GetSize(int a1, unsigned int a2, HDC a3, LONG *a4, LONG *a5)
{
  int v5; // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, HDC, _DWORD, int *); // ecx
  int v8; // [esp+10h] [ebp-14h] BYREF
  int v9; // [esp+14h] [ebp-10h]
  LONG v10; // [esp+18h] [ebp-Ch]
  int v11; // [esp+1Ch] [ebp-8h]

  *a5 = 0;
  a5[1] = 0;
  if ( !a3 || a2 != 1 )
    return CPropertyControlBase::GetSize(a1, a2, a3, a4, a5);
  v5 = CHyperlinkPropertyControl::_EnsureMarkup((HFONT)(a1 - 32));
  if ( v5 >= 0 )
  {
    v8 = 0;
    v9 = 0;
    if ( a4 )
      v10 = *a4;
    else
      v10 = 0x7FFFFFFF;
    if ( a4 )
      v11 = a4[1];
    else
      v11 = 0x7FFFFFFF;
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, HDC, _DWORD, int *))(**(_DWORD **)(a1 + 192) + 80);
    v5 = v6(v6, *(_DWORD *)(a1 + 192), a3, 0, &v8);
    if ( v5 >= 0 )
    {
      *a5 = v10 - v8;
      a5[1] = v11 - v9;
    }
  }
  return v5;
}
