/*
 * XREFs of _lambda_da5a2a8f9fbf1dc9e3031b8a013d1a5a_::operator() @ 0x1012DFAA
 * Callers:
 *     CCrashDetector::CLambdaHandler__lambda_da5a2a8f9fbf1dc9e3031b8a013d1a5a___::operator() @ 0x1012E010 (CCrashDetector--CLambdaHandler__lambda_da5a2a8f9fbf1dc9e3031b8a013d1a5a___--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10115AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_10115AB0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x10119C61 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersive.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5d80d4b8501319f57a89c63b13bff738___ @ 0x1012CFA1 (Windows--Internal--ComTaskPool--QueueTask__lambda_5d80d4b8501319f57a89c63b13bff738___.c)
 */

void __thiscall lambda_da5a2a8f9fbf1dc9e3031b8a013d1a5a_::operator()(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // ecx
  void *v3; // esi
  unsigned int v4; // [esp+0h] [ebp-10h]
  const char *v5; // [esp+4h] [ebp-Ch]
  int v6[2]; // [esp+8h] [ebp-8h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  v2 = *this;
  v6[0] = (int)v2;
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::InternalAddRef(v2);
  v6[1] = (int)this[1];
  v3 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_5d80d4b8501319f57a89c63b13bff738___((int)v2, v6);
  if ( v6[0] )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(v6[0]);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v3,
      v4,
      v5,
      v6[0]);
}
