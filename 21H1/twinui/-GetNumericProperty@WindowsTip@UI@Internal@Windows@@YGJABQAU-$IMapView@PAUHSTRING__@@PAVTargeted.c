/*
 * XREFs of ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPAH@Z @ 0x1039820D
 * Callers:
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103982C1 (-GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YGJABQAU-$IMapView@PAUHSTRING__@@PAV.c)
 *     ?GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGHPAH@Z @ 0x103984B4 (-GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU-$IMapView@PAUHSTRING__@@PAV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

void *__fastcall Windows::Internal::UI::WindowsTip::GetNumericProperty(_DWORD *a1, const WCHAR *a2, _DWORD *a3)
{
  int v4; // eax
  void *v5; // esi
  int v6; // edx
  const unsigned __int16 *v8; // [esp+0h] [ebp-3Ch]
  unsigned int v9; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v10; // [esp+4h] [ebp-38h]
  const char *v11; // [esp+4h] [ebp-38h]
  double v12; // [esp+8h] [ebp-34h] BYREF
  const unsigned __int16 *v13; // [esp+14h] [ebp-28h] BYREF
  int v14; // [esp+18h] [ebp-24h] BYREF
  HSTRING_HEADER v15; // [esp+1Ch] [ebp-20h] BYREF
  int retaddr; // [esp+40h] [ebp+4h]

  v14 = 0;
  v13 = (const unsigned __int16 *)a2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (PCWSTR *)&v13, v13, v8, v10);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int *))(*(_DWORD *)*a1 + 24))(
                 *(_DWORD *)(*(_DWORD *)*a1 + 24),
                 *a1,
                 *(_DWORD *)(v4 + 20),
                 &v14);
  if ( (int)v5 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, double *))(*(_DWORD *)v14 + 40))(
                   *(_DWORD *)(*(_DWORD *)v14 + 40),
                   v14,
                   &v12);
    if ( (int)v5 >= 0 )
    {
      *a3 = (int)v12;
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 673;
  }
  else
  {
    v6 = 671;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v5,
    v9,
    v11,
    SLODWORD(v12));
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return v5;
}
