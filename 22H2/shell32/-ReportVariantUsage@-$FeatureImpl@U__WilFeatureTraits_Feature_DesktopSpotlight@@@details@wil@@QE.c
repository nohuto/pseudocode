/*
 * XREFs of ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4Variant_DesktopSpotlight@@W4VariantReportingKind@3@_K@Z @ 0x18012FF84
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA?AW4Variant_DesktopSpotlight@@W4VariantReportingKind@3@_N@Z @ 0x1801304FC (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z @ 0x1801214E8 (-ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATU.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012ED54 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@.c)
 */

_UNKNOWN **__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportVariantUsage(
        volatile signed __int64 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int a4)
{
  unsigned int v5; // ebp
  unsigned int v6; // r8d
  volatile unsigned __int64 v9; // rax
  volatile unsigned __int64 v10; // rax
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF
  int v13; // [rsp+60h] [rbp-18h] BYREF
  char v14; // [rsp+64h] [rbp-14h]

  v5 = a2;
  v6 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    v9 = *a1;
  }
  else
  {
    v9 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::GetCachedVariantState(
                      a1,
                      (__int64)&v12);
    v6 = v9;
  }
  if ( a3 )
    v10 = HIDWORD(v9);
  else
    LODWORD(v10) = 0;
  v13 = 0;
  v14 = 2;
  return wil::details::ReportVariantUsageToService(
           (_FILETIME)(a1 + 1),
           0x2EEC92Cu,
           (v6 >> 10) & 1,
           (v6 >> 11) & 1,
           (__int64)&v13,
           v5,
           a3,
           v10,
           a4);
}
