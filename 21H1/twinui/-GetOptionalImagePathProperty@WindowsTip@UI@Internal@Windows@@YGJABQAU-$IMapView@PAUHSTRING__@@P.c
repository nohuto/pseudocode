/*
 * XREFs of ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPAPAUHSTRING__@@@Z @ 0x10398419
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPAPAUHSTRING__@@@Z @ 0x1039806F (-GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU-$IMapView@PAUHSTRING__@@PAVTarget.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::GetOptionalImagePathProperty(_DWORD *this, HSTRING *a2)
{
  int v3; // eax
  void *ImagePathProperty; // esi
  int v5; // edx
  const unsigned __int16 *v7; // [esp+0h] [ebp-34h]
  unsigned int v8; // [esp+0h] [ebp-34h]
  unsigned __int16 **v9; // [esp+4h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-30h]
  int v11; // [esp+8h] [ebp-2Ch]
  const wchar_t *v12; // [esp+Ch] [ebp-28h] BYREF
  char v13; // [esp+13h] [ebp-21h] BYREF
  HSTRING_HEADER v14; // [esp+14h] [ebp-20h] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  v12 = L"tile";
  *a2 = 0;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (PCWSTR *)&v12, L"tile", v7, v9);
  ImagePathProperty = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, char *))(*(_DWORD *)*this + 32))(
                                *(_DWORD *)(*(_DWORD *)*this + 32),
                                *this,
                                *(_DWORD *)(v3 + 20),
                                &v13);
  if ( (int)ImagePathProperty < 0 )
  {
    v5 = 644;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      ImagePathProperty,
      v8,
      v10,
      v11);
    return ImagePathProperty;
  }
  if ( v13 )
  {
    ImagePathProperty = Windows::Internal::UI::WindowsTip::GetImagePathProperty(this, (const WCHAR *)L"tile", a2);
    if ( (int)ImagePathProperty < 0 )
    {
      v5 = 647;
      goto LABEL_3;
    }
  }
  return 0;
}
