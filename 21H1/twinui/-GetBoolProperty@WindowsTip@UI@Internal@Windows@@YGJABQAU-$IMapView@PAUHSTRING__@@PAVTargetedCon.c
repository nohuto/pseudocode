/*
 * XREFs of ?GetBoolProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPA_N@Z @ 0x10397FBC
 * Callers:
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPA_N@Z @ 0x1039837E (-GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YGJABQAU-$IMapView@PAUHSTRING__@@PAVTar.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__fastcall Windows::Internal::UI::WindowsTip::GetBoolProperty(_DWORD *a1, const WCHAR *a2, bool *a3)
{
  int v4; // eax
  void *v5; // esi
  int v6; // edx
  const unsigned __int16 *v8; // [esp+0h] [ebp-34h]
  unsigned int v9; // [esp+0h] [ebp-34h]
  unsigned __int16 **v10; // [esp+4h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-30h]
  const unsigned __int16 *v12; // [esp+8h] [ebp-2Ch] BYREF
  int v13; // [esp+Ch] [ebp-28h] BYREF
  char v14; // [esp+13h] [ebp-21h] BYREF
  HSTRING_HEADER v15; // [esp+14h] [ebp-20h] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  v13 = 0;
  v12 = (const unsigned __int16 *)a2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (PCWSTR *)&v12, v12, v8, v10);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int *))(*(_DWORD *)*a1 + 24))(
                 *(_DWORD *)(*(_DWORD *)*a1 + 24),
                 *a1,
                 *(_DWORD *)(v4 + 20),
                 &v13);
  if ( (int)v5 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v13 + 44))(
                   *(_DWORD *)(*(_DWORD *)v13 + 44),
                   v13,
                   &v14);
    if ( (int)v5 >= 0 )
    {
      v5 = 0;
      *a3 = v14 != 0;
      goto LABEL_7;
    }
    v6 = 717;
  }
  else
  {
    v6 = 715;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v5,
    v9,
    v11,
    (int)v12);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  return v5;
}
