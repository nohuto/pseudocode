/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache @ 0x180121828
 * Callers:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x1801213FC (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 * Callees:
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x18012163C (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x180121730 (wil_details_FeatureReporting_IncrementUsageInCache.c)
 */

int *__fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4,
        int a5)
{
  int *v8; // r9
  int v9; // r11d
  int v10; // edx
  signed __int32 i; // ecx
  signed __int32 v12; // r10d
  signed __int32 v13; // eax
  unsigned int v14; // r8d
  unsigned __int32 v15; // eax
  BOOL v16; // ecx
  unsigned __int32 v17; // ett

  v8 = (int *)a1;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( !a3 )
    goto LABEL_35;
  v9 = 1;
  if ( a3 == 1 )
  {
LABEL_34:
    wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a5, (_DWORD *)a1);
    return v8;
  }
  if ( a3 <= 1 )
    goto LABEL_25;
  if ( a3 <= 3 )
  {
LABEL_8:
    v10 = 0;
    switch ( a3 )
    {
      case 2:
        v10 = 2;
        break;
      case 3:
        v10 = 8;
        break;
      case 6:
        v10 = 4;
        break;
      case 7:
        v10 = 16;
        break;
    }
    for ( i = *a2; ; i = v13 )
    {
      v12 = i | v10 | 1;
      v8[4] = (i | v10) == i;
      if ( (i | v10) == i )
        v12 = i | v10;
      v13 = _InterlockedCompareExchange(a2, v12, i);
      if ( i == v13 )
        break;
    }
    if ( (v12 & 1) == 0 || (i & 1) != 0 )
      v9 = 0;
    *v8 = v9;
    return v8;
  }
  if ( a3 == 4 )
  {
LABEL_35:
    wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a5, (_DWORD *)a1);
    return v8;
  }
  if ( a3 == 5 )
    goto LABEL_34;
  if ( (unsigned int)(a3 - 6) <= 1 )
    goto LABEL_8;
LABEL_25:
  v14 = a3 - 320;
  if ( v14 >= 0x40 )
    goto LABEL_33;
  v15 = *((_DWORD *)a2 + 1);
  do
  {
    v16 = (v15 & 0x10) != 0 && ((v15 >> 5) & 0x3F) == v14;
    v8[4] = v16;
    v17 = v15;
    v15 = _InterlockedCompareExchange(a2 + 1, (32 * (v14 & 0x3F)) | v15 & 0xFFFFF81F | 0x10, v15);
  }
  while ( v17 != v15 );
  if ( !v8[4] )
  {
LABEL_33:
    v8[1] = a5;
    v8[2] = a3;
    v8[3] = a4;
  }
  return v8;
}
