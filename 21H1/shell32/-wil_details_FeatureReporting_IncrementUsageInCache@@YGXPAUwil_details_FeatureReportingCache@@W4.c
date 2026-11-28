/*
 * XREFs of ?wil_details_FeatureReporting_IncrementUsageInCache@@YGXPAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPAUwil_details_RecordUsageResult@@@Z @ 0x699851E6
 * Callers:
 *     ?wil_details_FeatureReporting_RecordUsageInCache@@YG?AUwil_details_RecordUsageResult@@PAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x699852A5 (-wil_details_FeatureReporting_RecordUsageInCache@@YG-AUwil_details_RecordUsageResult@@PAUwil_det.c)
 * Callees:
 *     _wil_atomic_uint32_compare_exchange_relaxed@12 @ 0x69985512 (_wil_atomic_uint32_compare_exchange_relaxed@12.c)
 */

BOOL __fastcall wil_details_FeatureReporting_IncrementUsageInCache(int *a1, int a2, int a3, BOOL *a4)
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
  v6 = a2 == 4;
  do
  {
    a4[1] = 0;
    v7 = v5 | 1;
    if ( ((v7 >> 14) & 1) != v6 )
    {
      if ( ((v7 >> 5) & 0x1FF) != 0 )
      {
        a4[1] = (v7 >> 5) & 0x1FF;
        v7 &= 0xFFFFC01F;
        a4[2] = a2 != 0 ? 0 : 4;
      }
      v7 = (v6 << 14) | v7 & 0xFFFFBFFF;
    }
    v8 = (v7 >> 5) & 0x1FF;
    v9 = v8 + a3;
    if ( v8 + a3 > 0x1FF || v9 < v8 )
    {
      LOWORD(v9) = a3;
      a4[2] = a2;
      a4[1] = v8;
    }
    v10 = wil_atomic_uint32_compare_exchange_relaxed(v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)(32 * v9)) & 0x3FE0) == 0;
    v5 = v12;
  }
  while ( v10 );
  result = (v12 & 1) == 0;
  a4[4] = 0;
  *a4 = result;
  return result;
}
