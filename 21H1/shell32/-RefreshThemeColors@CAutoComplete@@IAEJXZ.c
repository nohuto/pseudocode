/*
 * XREFs of ?RefreshThemeColors@CAutoComplete@@IAEJXZ @ 0x698E7A32
 * Callers:
 *     ?AllowDarkMode@CAutoComplete@@UAGJPBG@Z @ 0x698E7960 (-AllowDarkMode@CAutoComplete@@UAGJPBG@Z.c)
 *     ?OnThemeChanged@CAutoComplete@@UAGXXZ @ 0x69BA1010 (-OnThemeChanged@CAutoComplete@@UAGXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

HRESULT __thiscall CAutoComplete::RefreshThemeColors(CAutoComplete *this)
{
  HTHEME v2; // esi
  HRESULT ThemeColor; // edi
  unsigned int v5; // [esp+0h] [ebp-1Ch]
  const char *v6; // [esp+4h] [ebp-18h]
  int v7; // [esp+8h] [ebp-14h]
  HRESULT (__stdcall *v8)(HTHEME); // [esp+Ch] [ebp-10h] BYREF
  HTHEME v9; // [esp+10h] [ebp-Ch] BYREF
  HTHEME v10; // [esp+14h] [ebp-8h]

  v2 = OpenThemeData(0, *((LPCWSTR *)this + 322));
  v10 = v2;
  if ( !v2 )
  {
    ThemeColor = -2147023728;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\autocomp.cpp",
      (void *)ThemeColor,
      v5,
      v6,
      v7);
    v2 = v10;
    goto LABEL_9;
  }
  ThemeColor = GetThemeColor(v2, 9, 1, 3802, (COLORREF *)this + 314);
  if ( ThemeColor < 0 )
    goto LABEL_7;
  ThemeColor = GetThemeColor(v2, 9, 2, 3802, (COLORREF *)this + 315);
  if ( ThemeColor < 0 )
    goto LABEL_7;
  ThemeColor = GetThemeColor(v2, 9, 1, 3803, (COLORREF *)this + 316);
  if ( ThemeColor < 0 )
    goto LABEL_7;
  ThemeColor = GetThemeColor(v2, 9, 2, 3803, (COLORREF *)this + 317);
  if ( ThemeColor < 0 )
    goto LABEL_7;
  ThemeColor = 0;
LABEL_9:
  if ( v2 )
  {
    v8 = CloseThemeData;
    v9 = v2;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  return ThemeColor;
}
