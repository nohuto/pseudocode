/*
 * XREFs of ?_EnsureMarkup@CHyperlinkPropertyControl@@AAEJXZ @ 0x69B0E5BB
 * Callers:
 *     ?GetSize@CHyperlinkPropertyControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69B0D450 (-GetSize@CHyperlinkPropertyControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 *     ?InvokeDefaultAction@CHyperlinkPropertyControl@@UAGJXZ @ 0x69B0D700 (-InvokeDefaultAction@CHyperlinkPropertyControl@@UAGJXZ.c)
 *     ?v_DrawContent@CHyperlinkPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69B0FBD0 (-v_DrawContent@CHyperlinkPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C (-GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z.c)
 *     _Markup_Create@24 @ 0x69CEE676 (_Markup_Create@24.c)
 */

int __thiscall CHyperlinkPropertyControl::_EnsureMarkup(HFONT this)
{
  int v2; // esi
  HFONT v3; // ebx
  HFONT Font; // eax
  const WCHAR *v5; // eax

  v2 = 0;
  v3 = this + 56;
  if ( !*((_DWORD *)this + 56) )
  {
    Font = CPropertyControlBase::GetFont((CPropertyControlBase *)this, this);
    v2 = Markup_Create(this + 51, 0, (int)Font, (int)Font, (int)&_GUID_d6d2fbae_f116_458c_8c34_03569877a2d2, (int)v3);
    if ( v2 >= 0 )
    {
      v5 = (const WCHAR *)*((_DWORD *)this + 53);
      if ( !v5 )
        v5 = &pszSubIdList;
      return (*(int (__thiscall **)(_DWORD, _DWORD, const WCHAR *))(**(_DWORD **)v3 + 36))(
               *(_DWORD *)(**(_DWORD **)v3 + 36),
               *(_DWORD *)v3,
               v5);
    }
  }
  return v2;
}
