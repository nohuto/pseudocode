/*
 * XREFs of ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPAPAUHSTRING__@@@Z @ 0x1039806F
 * Callers:
 *     ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPAPAUHSTRING__@@@Z @ 0x10398419 (-GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU-$IMapView@PAUHSTRING__@@P.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__fastcall Windows::Internal::UI::WindowsTip::GetImagePathProperty(_DWORD *a1, const WCHAR *a2, HSTRING *a3)
{
  int v4; // eax
  void *v5; // eax
  void *v6; // esi
  void *v7; // eax
  int v8; // esi
  void *v9; // eax
  HSTRING v10; // eax
  HSTRING v11; // ecx
  const unsigned __int16 *v13; // [esp+0h] [ebp-3Ch]
  unsigned int v14; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v15; // [esp+4h] [ebp-38h]
  const char *v16; // [esp+4h] [ebp-38h]
  int v17; // [esp+8h] [ebp-34h]
  const unsigned __int16 *v18; // [esp+Ch] [ebp-30h] BYREF
  _DWORD **v19; // [esp+10h] [ebp-2Ch] BYREF
  int v20; // [esp+14h] [ebp-28h] BYREF
  HSTRING string; // [esp+18h] [ebp-24h] BYREF
  HSTRING_HEADER v22; // [esp+1Ch] [ebp-20h] BYREF
  int retaddr; // [esp+40h] [ebp+4h]

  v18 = (const unsigned __int16 *)a2;
  v19 = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (PCWSTR *)&v18, v18, v13, v15);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD ***))(*(_DWORD *)*a1 + 24))(
                 *(_DWORD *)(*(_DWORD *)*a1 + 24),
                 *a1,
                 *(_DWORD *)(v4 + 20),
                 &v19);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v20 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    v7 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v19)(
                   **v19,
                   v19,
                   &_GUID_c766afef_ffdc_40be_8294_2297ae97f9c4,
                   &v20);
    v6 = v7;
    if ( (int)v7 >= 0 )
    {
      v8 = v20;
      WindowsDeleteString(0);
      string = 0;
      v9 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v8 + 24))(
                     *(_DWORD *)(*(_DWORD *)v8 + 24),
                     v8,
                     &string);
      v6 = v9;
      if ( (int)v9 >= 0 )
      {
        v11 = string;
        v10 = 0;
        string = 0;
        v6 = 0;
        *a3 = v11;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          633,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v9,
          v14,
          v16,
          v17);
        v10 = string;
      }
      WindowsDeleteString(v10);
      string = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        631,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v7,
        v14,
        v16,
        v17);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      629,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v5,
      v14,
      v16,
      v17);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  return v6;
}
