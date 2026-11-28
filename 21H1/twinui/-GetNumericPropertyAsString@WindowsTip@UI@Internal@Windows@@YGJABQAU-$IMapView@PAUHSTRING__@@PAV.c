/*
 * XREFs of ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103982C1
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPAH@Z @ 0x1039820D (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU-$IMapView@PAUHSTRING__@@PAVTargeted.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(_DWORD *this, HSTRING *string)
{
  void *NumericProperty; // esi
  int v3; // edx
  UINT32 v5; // kr00_4
  unsigned int v6; // [esp+0h] [ebp-2Ch]
  const char *v7; // [esp+4h] [ebp-28h]
  int v8; // [esp+8h] [ebp-24h]
  int v9; // [esp+10h] [ebp-1Ch] BYREF
  _DWORD sourceString[5]; // [esp+14h] [ebp-18h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  NumericProperty = Windows::Internal::UI::WindowsTip::GetNumericProperty(this, (const WCHAR *)L"rating", &v9);
  if ( (int)NumericProperty < 0 )
  {
    v3 = 704;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      NumericProperty,
      v6,
      v7,
      v8);
    return NumericProperty;
  }
  memset(sourceString, 0, sizeof(sourceString));
  NumericProperty = (void *)StringCchPrintfW((unsigned __int16 *)sourceString, 0xAu, L"%d", v9);
  if ( (int)NumericProperty < 0 )
  {
    v3 = 707;
    goto LABEL_3;
  }
  v5 = wcslen((const unsigned __int16 *)sourceString);
  WindowsDeleteString(*string);
  *string = 0;
  NumericProperty = (void *)WindowsCreateString((PCNZWCH)sourceString, v5, string);
  if ( (int)NumericProperty < 0 )
  {
    v3 = 708;
    goto LABEL_3;
  }
  return 0;
}
