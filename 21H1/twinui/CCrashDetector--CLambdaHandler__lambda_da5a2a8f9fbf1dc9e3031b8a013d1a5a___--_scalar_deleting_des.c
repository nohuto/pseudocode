/*
 * XREFs of CCrashDetector::CLambdaHandler__lambda_da5a2a8f9fbf1dc9e3031b8a013d1a5a___::_scalar_deleting_destructor_ @ 0x1012E020
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10115AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_10115AB0.c)
 */

_DWORD *__thiscall CCrashDetector::CLambdaHandler__lambda_da5a2a8f9fbf1dc9e3031b8a013d1a5a___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  int v3; // eax

  v3 = this[1];
  if ( v3 )
  {
    this[1] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(v3);
  }
  *this = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
