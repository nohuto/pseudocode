/*
 * XREFs of ?OnPropertyChanged@HWNDFloat@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698D1BF0
 * Callers:
 *     ?OnPropertyChanged@CEditElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69BF3DE0 (-OnPropertyChanged@CEditElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     ?ResetFont@HWNDFloat@@IAEXXZ @ 0x698C88F9 (-ResetFont@HWNDFloat@@IAEXXZ.c)
 *     ?SyncText@HWNDFloat@@IAEXXZ @ 0x698D1FFC (-SyncText@HWNDFloat@@IAEXXZ.c)
 *     ?SyncVisible@HWNDFloat@@IAEXH@Z @ 0x698D2034 (-SyncVisible@HWNDFloat@@IAEXH@Z.c)
 *     ?SyncBackground@HWNDFloat@@IAEXXZ @ 0x698D207D (-SyncBackground@HWNDFloat@@IAEXXZ.c)
 *     ?SyncFont@HWNDFloat@@IAEXXZ @ 0x698D2187 (-SyncFont@HWNDFloat@@IAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall HWNDFloat::OnPropertyChanged(
        HWND *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  HWND Focus; // eax
  HWND v7; // ecx
  const WCHAR *AccName; // eax
  struct DirectUI::Value *v9; // [esp+14h] [ebp-8h] BYREF

  if ( this[34] )
  {
    if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontFaceProp()
      && (*((_DWORD *)a2 + 1) & 3) == a3
      || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontSizeProp()
      && (*((_DWORD *)a2 + 1) & 3) == a3
      || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontWeightProp()
      && (*((_DWORD *)a2 + 1) & 3) == a3
      || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontStyleProp()
      && (*((_DWORD *)a2 + 1) & 3) == a3
      || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontQualityProp()
      && (*((_DWORD *)a2 + 1) & 3) == a3 )
    {
      HWNDFloat::ResetFont((HWNDFloat *)this);
      HWNDFloat::SyncFont((HWNDFloat *)this);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp()
           && (*((_DWORD *)a2 + 1) & 3) == a3 )
    {
      HWNDFloat::SyncBackground((HWNDFloat *)this);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp()
           && (*((_DWORD *)a2 + 1) & 3) == a3 )
    {
      HWNDFloat::SyncText((HWNDFloat *)this);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::VisibleProp()
           && (*((_DWORD *)a2 + 1) & 3) == a3 )
    {
      HWNDFloat::SyncVisible((HWNDFloat *)this, 1);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp()
           && (*((_DWORD *)a2 + 1) & 3) == a3
           && this[37] )
    {
      v9 = 0;
      AccName = DirectUI::Element::GetAccName((DirectUI::Element *)this, &v9);
      SetWindowTextW(this[37], AccName);
      DirectUI::Value::Release(v9);
    }
    if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::KeyFocusedProp()
      && a3 == 1
      && DirectUI::Value::GetType(a5) != -1 )
    {
      Focus = GetFocus();
      v7 = this[34];
      if ( Focus != v7 && !IsChild(v7, Focus) )
        SetFocus(this[34]);
    }
  }
  if ( a2 != (const struct DirectUI::PropertyInfo *)DirectUI::Element::KeyFocusedProp() || a3 != 2 )
    DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
