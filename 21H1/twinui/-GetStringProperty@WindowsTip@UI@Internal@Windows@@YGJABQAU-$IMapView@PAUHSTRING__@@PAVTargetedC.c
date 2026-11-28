/*
 * XREFs of ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPAPAUHSTRING__@@@Z @ 0x10398721
 * Callers:
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPAPAUHSTRING__@@@Z @ 0x1039854F (-GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU-$IMapView@PAUHSTRING__@@PAVT.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__fastcall Windows::Internal::UI::WindowsTip::GetStringProperty(_DWORD *a1, const WCHAR *a2, HSTRING *a3)
{
  int v4; // eax
  void *v5; // eax
  void *v6; // esi
  int v7; // esi
  void *v8; // eax
  HSTRING v9; // eax
  HSTRING v10; // ecx
  const unsigned __int16 *v12; // [esp+0h] [ebp-3Ch]
  unsigned int v13; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v14; // [esp+4h] [ebp-38h]
  const char *v15; // [esp+4h] [ebp-38h]
  int v16; // [esp+8h] [ebp-34h]
  const unsigned __int16 *v17; // [esp+10h] [ebp-2Ch] BYREF
  int v18; // [esp+14h] [ebp-28h] BYREF
  HSTRING string; // [esp+18h] [ebp-24h] BYREF
  HSTRING_HEADER v20; // [esp+1Ch] [ebp-20h] BYREF
  int retaddr; // [esp+40h] [ebp+4h]

  v17 = (const unsigned __int16 *)a2;
  v18 = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, (PCWSTR *)&v17, v17, v12, v14);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int *))(*(_DWORD *)*a1 + 24))(
                 *(_DWORD *)(*(_DWORD *)*a1 + 24),
                 *a1,
                 *(_DWORD *)(v4 + 20),
                 &v18);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v7 = v18;
    WindowsDeleteString(0);
    string = 0;
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v7 + 32))(
                   *(_DWORD *)(*(_DWORD *)v7 + 32),
                   v7,
                   &string);
    v6 = v8;
    if ( (int)v8 >= 0 )
    {
      v10 = string;
      v9 = 0;
      string = 0;
      v6 = 0;
      *a3 = v10;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        606,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v8,
        v13,
        v15,
        v16);
      v9 = string;
    }
    WindowsDeleteString(v9);
    string = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      604,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v5,
      v13,
      v15,
      v16);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  return v6;
}
