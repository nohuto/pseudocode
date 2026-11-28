/*
 * XREFs of ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IAEKXZ @ 0x102CD84A
 * Callers:
 *     _lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::__lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_ @ 0x10142D56 (_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_--__lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_.c)
 *     _lambda_c050cc6b1912262f7df70c79220945fc_::__lambda_c050cc6b1912262f7df70c79220945fc_ @ 0x10142D84 (_lambda_c050cc6b1912262f7df70c79220945fc_--__lambda_c050cc6b1912262f7df70c79220945fc_.c)
 *     _lambda_d3343507d91c224a4894e5f9f7df72af_::__lambda_d3343507d91c224a4894e5f9f7df72af_ @ 0x10142DA2 (_lambda_d3343507d91c224a4894e5f9f7df72af_--__lambda_d3343507d91c224a4894e5f9f7df72af_.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9E40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellCo.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(int *this)
{
  int result; // eax
  int v2; // [esp-4h] [ebp-4h]

  result = 0;
  if ( *this )
  {
    v2 = *this;
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::Release(v2);
  }
  return result;
}
