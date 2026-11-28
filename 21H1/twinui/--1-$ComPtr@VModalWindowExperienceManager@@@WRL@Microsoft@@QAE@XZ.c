/*
 * XREFs of ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QAE@XZ @ 0x102CA946
 * Callers:
 *     ?CreateInstance@ModalExperienceManagerCF@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101148A0 (-CreateInstance@ModalExperienceManagerCF@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AAY0DF@$$CBGABU_GUID@@@Details@WRL@Microsoft@@YGJPAPAVModalWindowExperienceManager@@AAY0DF@$$CBGABU_GUID@@@Z @ 0x10114911 (--$MakeAndInitialize@VModalWindowExperienceManager@@V1@AAY0DF@$$CBGABU_GUID@@@Details@WRL@Micros.c)
 *     _lambda_66b878af23b185ddb1324942803a82d6_::_lambda_66b878af23b185ddb1324942803a82d6_ @ 0x102C9FB1 (_lambda_66b878af23b185ddb1324942803a82d6_--_lambda_66b878af23b185ddb1324942803a82d6_.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@8@PAUEventRegistrationToken@@@Z @ 0x102CF760 (-ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIMo.c)
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@00U_GUID@@PAUIInspectable@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@9@PAUEventRegistrationToken@@@Z @ 0x102CF9D0 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@00U_GUID@@PAUIInspect.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x102CFC90 (-ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOption.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9E40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellCo.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::~ComPtr<ModalWindowExperienceManager>(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
