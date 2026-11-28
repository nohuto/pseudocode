/*
 * XREFs of ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NI@Z @ 0x102D352A
 * Callers:
 *     ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UAGJIPAUEventRegistrationToken@@@Z @ 0x102CCBC0 (-GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UAGJIPAUEventRegistrationToke.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@8@PAUEventRegistrationToken@@@Z @ 0x102CF760 (-ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIMo.c)
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@00U_GUID@@PAUIInspectable@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@9@PAUEventRegistrationToken@@@Z @ 0x102CF9D0 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@00U_GUID@@PAUIInspect.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x102CFC90 (-ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOption.c)
 * Callees:
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YGJPAUHWND__@@W4ContextInspectionOptions@1234@PAW4UserDisplayContext@1234@@Z @ 0x100D31C0 (-GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YGJPAUHWND__@@W4ContextInspectionOp.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012F70F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@details@wil@.c)
 *     ?_EnsureHolographicModalExperienceManager@ModalWindowExperienceManager@@AAEJXZ @ 0x102D1F0D (-_EnsureHolographicModalExperienceManager@ModalWindowExperienceManager@@AAEJXZ.c)
 */

char __thiscall ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
        ModalWindowExperienceManager *this,
        const char *a2)
{
  void *WindowDisplayContext; // eax
  HWND v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::GetImpl'::`2'::impl,
    1u,
    3u,
    (int)this);
  WindowDisplayContext = (void *)Windows::Internal::Shell::Holographic::GetWindowDisplayContext(
                                   1,
                                   a2,
                                   (int)&v7,
                                   v5,
                                   (int)v7,
                                   savedregs);
  if ( (int)WindowDisplayContext < 0 )
    goto LABEL_4;
  if ( v7 != (const char *)1 )
    return 0;
  WindowDisplayContext = ModalWindowExperienceManager::_EnsureHolographicModalExperienceManager(this);
  if ( (int)WindowDisplayContext < 0 )
  {
LABEL_4:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      WindowDisplayContext,
      v6,
      v7,
      savedregs);
    return 0;
  }
  return 1;
}
