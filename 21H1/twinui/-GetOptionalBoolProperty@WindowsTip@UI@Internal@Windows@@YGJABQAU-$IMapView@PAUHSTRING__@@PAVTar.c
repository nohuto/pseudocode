/*
 * XREFs of ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPA_N@Z @ 0x1039837E
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetBoolProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPA_N@Z @ 0x10397FBC (-GetBoolProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU-$IMapView@PAUHSTRING__@@PAVTargetedCon.c)
 */

void *__fastcall Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(_DWORD *a1, const WCHAR *a2, bool *a3)
{
  int v5; // eax
  void *BoolProperty; // esi
  int v7; // edx
  const unsigned __int16 *v9; // [esp+0h] [ebp-3Ch]
  unsigned int v10; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v11; // [esp+4h] [ebp-38h]
  const char *v12; // [esp+4h] [ebp-38h]
  int v13; // [esp+8h] [ebp-34h]
  PCWSTR v14; // [esp+10h] [ebp-2Ch] BYREF
  bool *v15; // [esp+14h] [ebp-28h]
  char v16; // [esp+1Bh] [ebp-21h] BYREF
  HSTRING_HEADER v17; // [esp+1Ch] [ebp-20h] BYREF
  int retaddr; // [esp+40h] [ebp+4h]

  v15 = a3;
  *a3 = 0;
  v14 = a2;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v14, (const unsigned __int16 *)a3, v9, v11);
  BoolProperty = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, char *))(*(_DWORD *)*a1 + 32))(
                           *(_DWORD *)(*(_DWORD *)*a1 + 32),
                           *a1,
                           *(_DWORD *)(v5 + 20),
                           &v16);
  if ( (int)BoolProperty < 0 )
  {
    v7 = 728;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      BoolProperty,
      v10,
      v12,
      v13);
    return BoolProperty;
  }
  if ( v16 )
  {
    BoolProperty = Windows::Internal::UI::WindowsTip::GetBoolProperty(a1, a2, v15);
    if ( (int)BoolProperty < 0 )
    {
      v7 = 731;
      goto LABEL_3;
    }
  }
  return 0;
}
