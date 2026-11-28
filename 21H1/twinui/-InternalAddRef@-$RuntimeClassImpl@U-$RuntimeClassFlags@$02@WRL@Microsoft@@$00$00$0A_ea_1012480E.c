/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x1012480E
 * Callers:
 *     ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AAY0DF@$$CBGABU_GUID@@@Details@WRL@Microsoft@@YGJPAPAVModalWindowExperienceManager@@AAY0DF@$$CBGABU_GUID@@@Z @ 0x10114911 (--$MakeAndInitialize@VModalWindowExperienceManager@@V1@AAY0DF@$$CBGABU_GUID@@@Details@WRL@Micros.c)
 *     _lambda_66b878af23b185ddb1324942803a82d6_::_lambda_66b878af23b185ddb1324942803a82d6__0 @ 0x102CA017 (_lambda_66b878af23b185ddb1324942803a82d6_--_lambda_66b878af23b185ddb1324942803a82d6__0.c)
 *     ??4?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QAEAAV012@PAVModalWindowExperienceManager@@@Z @ 0x102CB40F (--4-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QAEAAV012@PAVModalWindowExperienceMan.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ @ 0x102CD823 (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@8@PAUEventRegistrationToken@@@Z @ 0x102CF760 (-ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIMo.c)
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@00U_GUID@@PAUIInspectable@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@9@PAUEventRegistrationToken@@@Z @ 0x102CF9D0 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@00U_GUID@@PAUIInspect.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x102CFC90 (-ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOption.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 *     ?AddRef@CFileSavePickerActivatedEventArgs@@UAGKXZ @ 0x10308FC0 (-AddRef@CFileSavePickerActivatedEventArgs@@UAGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::InternalAddRef(
        volatile signed __int32 *this)
{
  volatile signed __int32 *v1; // edi
  signed __int32 i; // ecx
  signed __int32 v3; // eax

  v1 = this + 29;
  for ( i = *((_DWORD *)this + 29); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = _InterlockedCompareExchange(v1, i + 1, i);
    if ( v3 == i )
      return i + 1;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * i + 12));
}
