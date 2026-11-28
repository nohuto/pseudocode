/*
 * XREFs of ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x10115AD3
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10115AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_10115AB0.c)
 * Callees:
 *     <none>
 */

unsigned int __cdecl Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::InternalRelease(
        Microsoft::WRL::Details *a1,
        volatile int *a2)
{
  int v2; // ecx
  volatile signed __int32 *v3; // edi
  signed __int32 i; // ecx
  signed __int32 v5; // eax

  v3 = (volatile signed __int32 *)(v2 + 96);
  for ( i = *(_DWORD *)(v2 + 96); i >= 0; i = v5 )
  {
    if ( i == 0x7FFFFFFF )
      return 2147483646;
    v5 = _InterlockedCompareExchange(v3, i - 1, i);
    if ( v5 == i )
      return i - 1;
  }
  return Microsoft::WRL::Details::SafeUnknownDecrementReference(a1, a2);
}
