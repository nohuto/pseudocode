/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x101346EB
 * Callers:
 *     ?Initialize@DragViewEventSource@@UAGJPAUIDragViewEventHandler@@@Z @ 0x101110B0 (-Initialize@DragViewEventSource@@UAGJPAUIDragViewEventHandler@@@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x1013476A (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@Q.c)
 *     ?GetOperationType@DragViewEventSource@@ABE?AW4OperationType@1@PAUIDragDropArgsPriv@@@Z @ 0x10231945 (-GetOperationType@DragViewEventSource@@ABE-AW4OperationType@1@PAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1013454C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(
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
    CachedFeatureEnabledState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::GetCachedFeatureEnabledState(
                                  this,
                                  &v7);
    v5 = *CachedFeatureEnabledState;
    v8 = CachedFeatureEnabledState[1];
  }
  LOBYTE(v8) = 0;
  v7 = 1;
  v9 = 1;
  v10 = v8;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0xA3B12Du,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    a2,
    a3,
    1);
}
