/*
 * XREFs of ??1?$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@QAE@XZ @ 0x1012D1FB
 * Callers:
 *     ??$MakeAndInitialize@VHostedApplicationExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10115A28 (--$MakeAndInitialize@VHostedApplicationExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PA_K@Z @ 0x101B7CA6 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAU.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10115AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_10115AB0.c)
 */

int __thiscall Microsoft::WRL::ComPtr<HostedApplicationExperienceManager>::~ComPtr<HostedApplicationExperienceManager>(
        int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
