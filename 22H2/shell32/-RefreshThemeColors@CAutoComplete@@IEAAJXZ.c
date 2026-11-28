/*
 * XREFs of ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x180109A8C
 * Callers:
 *     ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z @ 0x1801099E0 (-AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z.c)
 *     ?OnThemeChanged@CAutoComplete@@UEAAXXZ @ 0x1803CECA0 (-OnThemeChanged@CAutoComplete@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAutoComplete::RefreshThemeColors(CAutoComplete *this)
{
  HTHEME v2; // rbx
  HRESULT ThemeColor; // eax
  unsigned int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = OpenThemeData(0LL, *((LPCWSTR *)this + 181));
  if ( v2 )
  {
    ThemeColor = GetThemeColor(v2, 9, 1, 3802, (COLORREF *)this + 349);
    v4 = ThemeColor;
    if ( ThemeColor < 0 )
    {
      v6 = 753LL;
    }
    else
    {
      ThemeColor = GetThemeColor(v2, 9, 2, 3802, (COLORREF *)this + 350);
      v4 = ThemeColor;
      if ( ThemeColor < 0 )
      {
        v6 = 754LL;
      }
      else
      {
        ThemeColor = GetThemeColor(v2, 9, 1, 3803, (COLORREF *)this + 351);
        v4 = ThemeColor;
        if ( ThemeColor < 0 )
        {
          v6 = 755LL;
        }
        else
        {
          ThemeColor = GetThemeColor(v2, 9, 2, 3803, (COLORREF *)this + 352);
          v4 = ThemeColor;
          if ( ThemeColor >= 0 )
          {
            v4 = 0;
            goto LABEL_7;
          }
          v6 = 756LL;
        }
      }
    }
    v7 = (unsigned int)ThemeColor;
  }
  else
  {
    v4 = -2147023728;
    v6 = 751LL;
    v7 = 2147943568LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v6, (__int64)"shell\\shell32\\autocomp.cpp", (const char *)v7);
LABEL_7:
  if ( v2 )
    CloseThemeData(v2);
  return v4;
}
