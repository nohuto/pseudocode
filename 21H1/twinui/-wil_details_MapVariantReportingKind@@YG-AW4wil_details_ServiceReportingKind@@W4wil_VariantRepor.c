/*
 * XREFs of ?wil_details_MapVariantReportingKind@@YG?AW4wil_details_ServiceReportingKind@@W4wil_VariantReportingKind@@HE@Z @ 0x101BBF7D
 * Callers:
 *     ?wil_details_FeatureReporting_ReportVariantUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@K@Z @ 0x1012E3A6 (-wil_details_FeatureReporting_ReportVariantUsageToService@@YGXPAUwil_details_FeatureReportingCac.c)
 * Callees:
 *     <none>
 */

int __fastcall wil_details_MapVariantReportingKind(int a1, int a2, unsigned __int8 a3)
{
  int v3; // ecx
  int v5; // edx

  v3 = a1 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      return 255;
    v5 = a2 != 0 ? 320 : 256;
  }
  else
  {
    v5 = a2 != 0 ? 448 : 384;
  }
  return v5 + a3;
}
