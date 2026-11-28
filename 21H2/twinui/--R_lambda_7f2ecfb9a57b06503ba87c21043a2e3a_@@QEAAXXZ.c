/*
 * XREFs of ??R_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAAXXZ @ 0x1802F4CC4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F7B80 (-Run@-$CTaskWrapper@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180018028 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x1802F9170 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::operator()(_QWORD *a1)
{
  void *v2; // rbx
  const struct _GUID *v3; // r8
  struct IWICBitmapSource *v5; // [rsp+50h] [rbp+8h] BYREF
  void *v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(a1 + 1),
              &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
              &v6,
              0) >= 0 )
  {
    v5 = 0LL;
    v2 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    if ( (*(int (__fastcall **)(void *, GUID *, struct IWICBitmapSource **))(*(_QWORD *)v2 + 40LL))(
           v2,
           &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
           &v5) >= 0 )
      _SaveImageWithWIC(0LL, v5, v3, *(const unsigned __int16 **)(*a1 + 8LL), 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  SetEvent(*(HANDLE *)(a1[2] + 8LL));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
