/*
 * XREFs of _lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_ @ 0x18035E8BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::_scalar_deleting_destructor_ @ 0x18035ECC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___--_scala.c)
 *     ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x18035F170 (-ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180090FE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180090FE0.c)
 */

void __fastcall lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_(__int64 a1)
{
  volatile int *v2; // rdx
  __int64 v3; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 56));
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::Release(
      v3,
      v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
