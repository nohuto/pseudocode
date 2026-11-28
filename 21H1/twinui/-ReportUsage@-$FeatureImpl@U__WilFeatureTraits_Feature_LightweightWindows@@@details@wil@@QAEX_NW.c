/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10132026
 * Callers:
 *     ?SubscribeToServices@CompactOverlayPositioner@@UAGJPAUIServiceProvider@@@Z @ 0x1011DE30 (-SubscribeToServices@CompactOverlayPositioner@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUIInspectable@@@Z @ 0x101ECFB0 (-PresentationChangedForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUIInspectable@@.c)
 *     ?AppendChainLinkInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJPAUIChainLink@2345@AAVChainLinkNotifier@12345@@Z @ 0x102CBB54 (-AppendChainLinkInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJP.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJPAUIUnknown@@@Z @ 0x102CBC2B (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJPAUIUnk.c)
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChainLink@2345@@Z @ 0x102CC1D7 (-ClearNextIfMatch@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChai.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x102CD340 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@W.c)
 *     ?OnPinnedChanged@ModalExperienceDialog@@UAGJH@Z @ 0x102CE270 (-OnPinnedChanged@ModalExperienceDialog@@UAGJH@Z.c)
 *     ?RemoveFromChainInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEXAAVChainLinkNotifier@12345@@Z @ 0x102CEE14 (-RemoveFromChainInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEXA.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QAEJPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x102CEF70 (-RuntimeClassInitialize@ModalExperienceDialog@@QAEJPAVModalWindowExperienceManager@@AAV-$shared_.c)
 *     ?ShowDependentView@ModalWindowExperienceManager@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPAUIModalExperienceDefaultOptions@ModalExperience@456@@Z @ 0x102CF410 (-ShowDependentView@ModalWindowExperienceManager@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 *     ?get_NextChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UAGJPAPAUIChainLink@2345@@Z @ 0x102D6420 (-get_NextChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UAGJPAPAUIC.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x10131D8E (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@det.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  volatile unsigned __int32 v5; // edx
  signed __int32 *CachedFeatureEnabledState; // eax
  signed __int32 v7; // [esp+8h] [ebp-10h] BYREF
  signed __int32 v8; // [esp+Ch] [ebp-Ch]
  int v9; // [esp+10h] [ebp-8h] BYREF
  __int16 v10; // [esp+14h] [ebp-4h]

  v5 = *this;
  if ( (*this & 2) == 0 )
  {
    CachedFeatureEnabledState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::GetCachedFeatureEnabledState(
                                  this,
                                  &v7);
    v5 = *CachedFeatureEnabledState;
    v8 = CachedFeatureEnabledState[1];
  }
  LOBYTE(v8) = 3;
  v7 = 0;
  v9 = 0;
  v10 = v8;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0xF59789u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    a2,
    3,
    (int)this);
}
