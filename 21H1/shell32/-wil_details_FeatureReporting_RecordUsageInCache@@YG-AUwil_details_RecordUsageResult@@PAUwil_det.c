/*
 * XREFs of ?wil_details_FeatureReporting_RecordUsageInCache@@YG?AUwil_details_RecordUsageResult@@PAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x699852A5
 * Callers:
 *     ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YGHPAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@IK@Z @ 0x6998543E (-wil_details_FeatureReporting_ReportUsageToServiceDirect@@YGHPAUwil_details_FeatureReportingCach.c)
 * Callees:
 *     ?wil_details_FeatureReporting_IncrementOpportunityInCache@@YGXPAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPAUwil_details_RecordUsageResult@@@Z @ 0x6998512D (-wil_details_FeatureReporting_IncrementOpportunityInCache@@YGXPAUwil_details_FeatureReportingCac.c)
 *     ?wil_details_FeatureReporting_IncrementUsageInCache@@YGXPAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPAUwil_details_RecordUsageResult@@@Z @ 0x699851E6 (-wil_details_FeatureReporting_IncrementUsageInCache@@YGXPAUwil_details_FeatureReportingCache@@W4.c)
 *     _wil_atomic_uint32_compare_exchange_relaxed@12 @ 0x69985512 (_wil_atomic_uint32_compare_exchange_relaxed@12.c)
 */

_DWORD *__fastcall wil_details_FeatureReporting_RecordUsageInCache(int *a1, int a2, _DWORD *a3, int a4, int a5)
{
  int v5; // esi
  int v6; // ecx
  unsigned int v7; // ecx
  signed __int32 v8; // eax
  int v9; // edi
  unsigned int v10; // eax
  BOOL v11; // ecx
  int v13; // [esp-4h] [ebp-1Ch]
  unsigned int i; // [esp+14h] [ebp-4h]

  v5 = a2;
  memset(a3, 0, 0x18u);
  switch ( a2 )
  {
    case 0:
    case 4:
      wil_details_FeatureReporting_IncrementUsageInCache(a1, a2, a5, a3);
      return a3;
    case 1:
    case 5:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a1, a2, a5, a3);
      return a3;
    case 2:
    case 3:
    case 6:
    case 7:
      v6 = 0;
      switch ( a2 )
      {
        case 2:
          v13 = 2;
          break;
        case 3:
          v13 = 8;
          break;
        case 6:
          v13 = 4;
          break;
        case 7:
          v13 = 16;
          break;
        default:
          goto LABEL_11;
      }
      v6 = v13;
LABEL_11:
      v7 = v6 | 1;
      v8 = _InterlockedOr(a1, v7);
      *a3 = (v8 & 1) == 0;
      a3[4] = (v7 & 0xFFFFFFFE) == (v7 & 0xFFFFFFFE & v8);
      return a3;
    default:
      v9 = a2 - 320;
      if ( (unsigned int)(a2 - 320) < 0x40 )
      {
        v10 = a1[1];
        for ( i = v10; ; v10 = i )
        {
          v11 = (v10 & 0x10) != 0 && ((v10 >> 5) & 0x3F) == v9;
          a3[4] = v11;
          if ( wil_atomic_uint32_compare_exchange_relaxed((32 * (v9 & 0x3F)) | v10 & 0xFFFFF81F | 0x10) )
            break;
        }
        v5 = a2;
      }
      a3[1] = a5;
      a3[2] = v5;
      a3[3] = a4;
      return a3;
  }
}
