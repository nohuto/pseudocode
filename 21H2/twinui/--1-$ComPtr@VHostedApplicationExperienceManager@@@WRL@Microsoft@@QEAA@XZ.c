/*
 * XREFs of ??1?$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180150770
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_HostedApplicationExperienceManager_IUnknown__::_1_::dtor$2 @ 0x1800FB5D1 (_Microsoft--WRL--Details--MakeAndInitialize_HostedApplicationExperienceManager_IUnk_ea_1800FB5D1.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$9 @ 0x180153071 (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$9.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180089390 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180089390.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<HostedApplicationExperienceManager>::~ComPtr<HostedApplicationExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
