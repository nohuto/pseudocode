/*
 * XREFs of ??$As@UIWpnToastFeedback@@@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWpnToastFeedback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803DACFC
 * Callers:
 *     _lambda_492cdd52cff0f761fb0ae16ef0e7d007_::operator() @ 0x1800D3390 (_lambda_492cdd52cff0f761fb0ae16ef0e7d007_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x18004B290 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UINotificationActivationCallback@@UIWpnToastFeedback@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803DB160 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UINotificationActivati.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<TabletModeToast>::As<IWpnToastFeedback>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r9
  int CanCastTo; // edi

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_4f38fd3e_2c10_4c00_9ec1_62bd536a1feb, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a2 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase>::CanCastTo(
                  v4,
                  v3,
                  a2);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
  return (unsigned int)CanCastTo;
}
