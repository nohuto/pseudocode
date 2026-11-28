/*
 * XREFs of ??R_lambda_c12f8380709606d643515b7b8316f97d_@@QAEXXZ @ 0x10302A1C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c12f8380709606d643515b7b8316f97d_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x10304E50 (-Run@-$CTaskWrapper@V_lambda_c12f8380709606d643515b7b8316f97d_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z @ 0x10305F5B (-_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z.c)
 */

int __thiscall _lambda_c12f8380709606d643515b7b8316f97d_::operator()(CMarshaledInterface::CMarshalStream **this)
{
  void *v2; // edi
  struct IWICImagingFactory *v3; // ecx
  const unsigned __int16 *v5; // [esp+0h] [ebp-24h]
  struct IStream *v6; // [esp+4h] [ebp-20h]
  void *v7; // [esp+10h] [ebp-14h] BYREF
  int v8[3]; // [esp+14h] [ebp-10h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  v7 = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  if ( CMarshaledInterface::_Unmarshal(this + 1, &_GUID_3fe8e0e3_eb50_4682_b91d_21028012a049, &v7, 0) >= 0 )
  {
    v8[0] = 0;
    LOBYTE(v9) = 1;
    v2 = v7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
    if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)v2 + 20))(
           *(_DWORD *)(*(_DWORD *)v2 + 20),
           v2,
           &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
           v8) >= 0 )
      _SaveImageWithWIC(v3, *((LPCWSTR *)*this + 1), 0, v5, v6);
    LOBYTE(v9) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  }
  SetEvent(*((HANDLE *)this[2] + 1));
  v9 = -1;
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
}
