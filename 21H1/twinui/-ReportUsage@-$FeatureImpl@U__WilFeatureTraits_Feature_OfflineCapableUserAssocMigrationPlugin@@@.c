/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10151B7F
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD55B (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x10151A12 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocM.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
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
    CachedFeatureEnabledState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetCachedFeatureEnabledState(
                                  this,
                                  (signed __int32 *)&v9);
    v5 = *CachedFeatureEnabledState;
    *(_DWORD *)&v10[2] = CachedFeatureEnabledState[1];
  }
  *(_DWORD *)v10 = 2;
  v7 = 2;
  v10[4] = 3;
  v8 = *(_WORD *)&v10[4];
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0xD8353Au,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    a2,
    3,
    (int)this);
}
