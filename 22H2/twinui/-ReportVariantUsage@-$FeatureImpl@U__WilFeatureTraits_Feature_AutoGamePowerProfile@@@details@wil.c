/*
 * XREFs of ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QEAAX_NW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@3@_K@Z @ 0x18017FFD4
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QEAA?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@3@_N@Z @ 0x180181C4C (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@w.c)
 * Callees:
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z @ 0x1800C3210 (-ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATU.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18017C750 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@.c)
 */

_UNKNOWN **__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportVariantUsage(
        volatile signed __int64 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int a4,
        __int64 a5)
{
  unsigned int v6; // r14d
  unsigned int v7; // r8d
  volatile unsigned __int64 v10; // rax
  volatile unsigned __int64 v11; // rax
  char v13[16]; // [rsp+50h] [rbp-10h] BYREF
  volatile signed __int64 v14; // [rsp+80h] [rbp+20h]

  v6 = a2;
  v7 = *(_DWORD *)a1;
  v14 = *a1;
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    v10 = *a1;
  }
  else
  {
    v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetCachedVariantState(
                       a1,
                       (__int64)v13);
    BYTE5(v14) = BYTE5(v10);
    v7 = v10;
  }
  if ( a3 )
    v11 = HIDWORD(v10);
  else
    LODWORD(v11) = 0;
  LODWORD(a5) = 0;
  BYTE4(v14) = 3;
  WORD2(a5) = WORD2(v14);
  return wil::details::ReportVariantUsageToService(
           (__int64)(a1 + 1),
           0xDA0F72u,
           (v7 >> 10) & 1,
           (v7 >> 11) & 1,
           (__int64)&a5,
           v6,
           a3,
           v11,
           a4);
}
