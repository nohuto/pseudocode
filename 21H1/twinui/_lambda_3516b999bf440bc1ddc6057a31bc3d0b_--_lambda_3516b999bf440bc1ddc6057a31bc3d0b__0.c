/*
 * XREFs of _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::_lambda_3516b999bf440bc1ddc6057a31bc3d0b__0 @ 0x1012D0D1
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PA_K@Z @ 0x101B7CA6 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAU.c)
 * Callees:
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x10119C61 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersive.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 */

_DWORD *__thiscall lambda_3516b999bf440bc1ddc6057a31bc3d0b_::_lambda_3516b999bf440bc1ddc6057a31bc3d0b__0(
        _DWORD *this,
        int a2,
        volatile signed __int32 **a3,
        _DWORD *a4,
        int a5,
        int a6,
        struct CMarshaledInterface *a7,
        struct CMarshaledInterface *a8,
        struct CMarshaledInterface *a9,
        _DWORD *a10,
        _DWORD *a11,
        _BYTE *a12)
{
  volatile signed __int32 *v13; // ecx

  *this = a2;
  v13 = *a3;
  this[1] = *a3;
  if ( v13 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::InternalAddRef(v13);
  this[2] = *a4;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(a5);
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(a6);
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(this + 7), a7);
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(this + 8), a8);
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(this + 9), a9);
  this[10] = *a10;
  this[12] = *a11;
  this[13] = a11[1];
  *((_BYTE *)this + 56) = *a12;
  return this;
}
