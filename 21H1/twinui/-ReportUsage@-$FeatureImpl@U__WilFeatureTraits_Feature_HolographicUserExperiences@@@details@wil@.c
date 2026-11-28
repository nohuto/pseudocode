/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012F70F
 * Callers:
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x101077C0 (-SubscribeToServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x1012FA3C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperience.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NI@Z @ 0x102D352A (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NI@Z.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NUEventRegistrationToken@@@Z @ 0x102D358B (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NUEventRegistrati.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012EAF2 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperienc.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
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
    CachedFeatureEnabledState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_HolographicUserExperiences>::GetCachedFeatureEnabledState(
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
    0x88518Bu,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    a2,
    a3,
    (int)this);
}
