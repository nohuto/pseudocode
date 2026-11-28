/*
 * XREFs of ?GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGHPAH@Z @ 0x103984B4
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPAH@Z @ 0x1039820D (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU-$IMapView@PAUHSTRING__@@PAVTargeted.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(_DWORD *this, int a2, _DWORD *a3)
{
  int v4; // eax
  void *NumericProperty; // esi
  int v6; // edx
  const unsigned __int16 *v8; // [esp+0h] [ebp-30h]
  unsigned int v9; // [esp+0h] [ebp-30h]
  unsigned __int16 **v10; // [esp+4h] [ebp-2Ch]
  const char *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+8h] [ebp-28h]
  const wchar_t *v13; // [esp+Ch] [ebp-24h] BYREF
  char v14; // [esp+13h] [ebp-1Dh] BYREF
  HSTRING_HEADER v15; // [esp+14h] [ebp-1Ch] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  v13 = L"findAnchorRetry";
  *a3 = 0;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (PCWSTR *)&v13, L"findAnchorRetry", v8, v10);
  NumericProperty = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, char *))(*(_DWORD *)*this + 32))(
                              *(_DWORD *)(*(_DWORD *)*this + 32),
                              *this,
                              *(_DWORD *)(v4 + 20),
                              &v14);
  if ( (int)NumericProperty < 0 )
  {
    v6 = 684;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      NumericProperty,
      v9,
      v11,
      v12);
    return NumericProperty;
  }
  if ( v14 )
  {
    NumericProperty = Windows::Internal::UI::WindowsTip::GetNumericProperty(this, (const WCHAR *)L"findAnchorRetry", a3);
    if ( (int)NumericProperty < 0 )
    {
      v6 = 687;
      goto LABEL_3;
    }
  }
  return 0;
}
