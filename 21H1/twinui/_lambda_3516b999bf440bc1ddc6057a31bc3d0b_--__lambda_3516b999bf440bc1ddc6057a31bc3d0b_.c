/*
 * XREFs of _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::__lambda_3516b999bf440bc1ddc6057a31bc3d0b_ @ 0x1012D1B3
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3516b999bf440bc1ddc6057a31bc3d0b___::_scalar_deleting_destructor_ @ 0x1012E060 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3516b999bf440bc1ddc6057a31bc3d0b___--_scala.c)
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PA_K@Z @ 0x101B7CA6 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10115AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_10115AB0.c)
 *     ??1?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QAE@XZ @ 0x101384D1 (--1-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@QAE@XZ.c)
 */

int __thiscall lambda_3516b999bf440bc1ddc6057a31bc3d0b_::__lambda_3516b999bf440bc1ddc6057a31bc3d0b_(int *this)
{
  int result; // eax

  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 9);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 8);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 7);
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(this + 5);
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(this + 3);
  result = this[1];
  if ( result )
  {
    this[1] = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
