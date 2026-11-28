/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012CDDF
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS@@@details@wil@@QAE_NXZ @ 0x1012CE41 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_DisableLo.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012CC5C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_DisableL.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS>::ReportUsage(
        volatile signed __int32 *this,
        int a2,
        int a3,
        int a4)
{
  volatile unsigned __int32 v5; // edx
  signed __int32 *CachedFeatureEnabledState; // eax
  int v7; // [esp+8h] [ebp-14h] BYREF
  __int16 v8; // [esp+Ch] [ebp-10h]
  char v9; // [esp+10h] [ebp-Ch] BYREF
  _BYTE v10[6]; // [esp+12h] [ebp-Ah]

  v5 = *this;
  if ( (*this & 2) == 0 )
  {
    CachedFeatureEnabledState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS>::GetCachedFeatureEnabledState(
                                  this,
                                  (signed __int32 *)&v9);
    v5 = *CachedFeatureEnabledState;
    *(_DWORD *)&v10[2] = CachedFeatureEnabledState[1];
  }
  v10[4] = 3;
  *(_DWORD *)v10 = 0;
  v7 = 0;
  v8 = *(_WORD *)&v10[4];
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x83B1E8u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    1,
    3,
    (int)this);
}
