/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MemoryLeak_31488149@@@details@wil@@QAE_NXZ @ 0x699910C7
 * Callers:
 *     ?Flush@FileSystemInterruptSource@@UAGJXZ @ 0x6993D770 (-Flush@FileSystemInterruptSource@@UAGJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MemoryLeak_31488149@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69990D60 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MemoryLeak_314.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MemoryLeak_31488149@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69991003 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MemoryLeak_31488149@@@details@w.c)
 */

unsigned __int8 __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MemoryLeak_31488149>::__private_IsEnabled(
        volatile signed __int32 *this)
{
  unsigned __int8 v2; // bl
  int v3; // ecx
  signed __int32 v5; // [esp+8h] [ebp-8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MemoryLeak_31488149>::GetCachedFeatureEnabledState(
    this,
    &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MemoryLeak_31488149>::ReportUsage(this, v2, v3, v3);
  return v2;
}
