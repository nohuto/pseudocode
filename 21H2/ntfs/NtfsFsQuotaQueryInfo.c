/*
 * XREFs of NtfsFsQuotaQueryInfo @ 0x1C023AA4C
 * Callers:
 *     NtfsCommonQueryQuota @ 0x1C0238740 (NtfsCommonQueryQuota.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C023C1A8 (NtfsQueryQuotaUserSidList.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_1549506875__private_IsEnabledDeviceUsage @ 0x1C003571C (Feature_1549506875__private_IsEnabledDeviceUsage.c)
 *     NtOfsFreeReadContext @ 0x1C013E184 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C013E1D8 (NtOfsReadRecords.c)
 *     NtfsPackQuotaInfo @ 0x1C023B950 (NtfsPackQuotaInfo.c)
 */

__int64 __fastcall NtfsFsQuotaQueryInfo(
        _DWORD *a1,
        __int64 a2,
        int a3,
        char a4,
        unsigned int **P,
        _DWORD *a6,
        __int64 a7)
{
  __int64 v9; // rsi
  _DWORD *v10; // r14
  unsigned int *v12; // rdi
  char *PoolWithTag; // rax
  int v15; // ecx
  _DWORD *v16; // r13
  int Records; // ebx
  __int64 v18; // rbx
  void *v19; // rsi
  ULONG v20; // eax
  int v21; // [rsp+50h] [rbp-88h]
  __int64 v22; // [rsp+58h] [rbp-80h] BYREF
  PVOID v23; // [rsp+60h] [rbp-78h] BYREF
  _DWORD v24[2]; // [rsp+68h] [rbp-70h] BYREF
  _DWORD **v25; // [rsp+70h] [rbp-68h]
  __int128 v26; // [rsp+78h] [rbp-60h] BYREF
  __int128 v27; // [rsp+88h] [rbp-50h]
  __int64 v28; // [rsp+98h] [rbp-40h]
  unsigned int *v29; // [rsp+A0h] [rbp-38h]
  char *Pa; // [rsp+100h] [rbp+28h]

  v9 = a2;
  v26 = 0LL;
  v27 = 0LL;
  v24[1] = 0;
  LODWORD(v22) = 1;
  v23 = 0LL;
  v10 = a6;
  v21 = *a6;
  v12 = *P;
  if ( *a6 < 0x38u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2753993LL);
    return 3221225507LL;
  }
  if ( !*(_QWORD *)(a2 + 136) )
    return 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 0x5146744Eu);
  Pa = PoolWithTag;
  v15 = a3 + 1;
  if ( (unsigned int)(a3 + 1) < 0x100 )
    v15 = 256;
  LODWORD(a6) = v15;
  v24[0] = 4;
  v25 = &a6;
  v16 = v24;
  while ( 1 )
  {
    Records = NtOfsReadRecords(
                a1,
                *(_QWORD *)(v9 + 136),
                (__int64 *)&v23,
                (__int64)v16,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v22,
                (int *)&v26,
                0x78u,
                PoolWithTag);
    if ( Records < 0 )
      break;
    if ( !(unsigned int)Feature_1549506875__private_IsEnabledDeviceUsage() || (_DWORD)v22 )
    {
      v16 = 0LL;
      v28 = 0LL;
      v18 = *((_QWORD *)&v27 + 1);
      if ( (unsigned int)Feature_1549506875__private_IsEnabledDeviceUsage() )
      {
        if ( (unsigned int)v27 < 0x38 )
          goto LABEL_13;
        v19 = (void *)(v18 + 48);
        if ( !RtlValidSid((PSID)(v18 + 48)) || (v20 = RtlLengthSid((PSID)(v18 + 48)), (unsigned int)v27 < v20 + 48) )
        {
          v9 = a2;
          goto LABEL_13;
        }
      }
      else
      {
        v19 = (void *)(v18 + 48);
      }
      if ( (*(_DWORD *)(v18 + 4) & 4) == 0 )
      {
        Records = NtfsPackQuotaInfo(v19);
        if ( Records < 0 )
          break;
        LODWORD(a6) = **((_DWORD **)&v26 + 1);
        if ( a4 )
          break;
        *P = v12;
        v12 = (unsigned int *)((char *)v12 + *v12);
        v29 = v12;
      }
      v9 = a2;
    }
LABEL_13:
    PoolWithTag = Pa;
  }
  if ( v21 == *v10 )
  {
    if ( Records != -2147483643 )
    {
      Records = -2147483622;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 2147483674LL, 2754134LL);
    }
  }
  else
  {
    Records = 0;
    if ( !a4 )
      **P = 0;
    if ( a7 )
      *(_DWORD *)(a7 + 96) = (_DWORD)a6;
    *v10 = v21;
  }
  ExFreePoolWithTag(Pa, 0);
  if ( v23 )
    NtOfsFreeReadContext(v23);
  return (unsigned int)Records;
}
