/*
 * XREFs of ?wil_details_MapReportingKind@@YG?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x100AB90D
 * Callers:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 * Callees:
 *     <none>
 */

int __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  unsigned __int8 v3; // cl

  switch ( a1 )
  {
    case 0:
      return 255;
    case 1:
      return a2 != 0 ? 0 : 4;
    case 2:
      return 4 * (a2 == 0) + 1;
    case 3:
      return 4 * (a2 == 0) + 2;
    case 4:
      return 4 * (a2 == 0) + 3;
    case 5:
      return 2 * (a2 == 0) + 8;
  }
  if ( a1 != 6 )
  {
    v3 = a1 - 100;
    if ( v3 <= 0x31u )
      return (a2 != 0 ? 100 : 150) + v3;
    return 255;
  }
  return 2 * (a2 == 0) + 9;
}
