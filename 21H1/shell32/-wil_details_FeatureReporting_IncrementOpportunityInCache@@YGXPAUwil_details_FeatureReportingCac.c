/*
 * XREFs of ?wil_details_FeatureReporting_IncrementOpportunityInCache@@YGXPAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPAUwil_details_RecordUsageResult@@@Z @ 0x6998512D
 * Callers:
 *     ?wil_details_FeatureReporting_RecordUsageInCache@@YG?AUwil_details_RecordUsageResult@@PAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x699852A5 (-wil_details_FeatureReporting_RecordUsageInCache@@YG-AUwil_details_RecordUsageResult@@PAUwil_det.c)
 * Callees:
 *     _wil_atomic_uint32_compare_exchange_relaxed@12 @ 0x69985512 (_wil_atomic_uint32_compare_exchange_relaxed@12.c)
 */

BOOL __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(int *a1, int a2, int a3, BOOL *a4)
{
  int v5; // eax
  int v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // ecx
  bool v10; // zf
  BOOL result; // eax
  int v12; // [esp+10h] [ebp-4h]

  v5 = *a1;
  v12 = *a1;
  v6 = a2 == 5;
  do
  {
    a4[1] = 0;
    v7 = v5 | 1;
    if ( ((v7 >> 22) & 1) != v6 )
    {
      if ( ((v7 >> 15) & 0x7F) != 0 )
      {
        a4[1] = (v7 >> 15) & 0x7F;
        v7 &= 0xFFC07FFF;
        a4[2] = 4 * (a2 == 1) + 1;
      }
      v7 = (v6 << 22) | v7 & 0xFFBFFFFF;
    }
    v8 = (v7 >> 15) & 0x7F;
    v9 = v8 + a3;
    if ( v8 + a3 > 0x7F || v9 < v8 )
    {
      v9 = a3;
      a4[2] = a2;
      a4[1] = v8;
    }
    v10 = wil_atomic_uint32_compare_exchange_relaxed(v7 ^ (v7 ^ (v9 << 15)) & 0x3F8000) == 0;
    v5 = v12;
  }
  while ( v10 );
  result = (v12 & 1) == 0;
  a4[4] = 0;
  *a4 = result;
  return result;
}
