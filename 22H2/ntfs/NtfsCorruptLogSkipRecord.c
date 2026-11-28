/*
 * XREFs of NtfsCorruptLogSkipRecord @ 0x1C01FAC08
 * Callers:
 *     NtfsCorruptLogCountRecords @ 0x1C01F9438 (NtfsCorruptLogCountRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x1C01FB22C (NtfsDetermineCorruptLogRecordSegments.c)
 *     NtfsValidateCorruptLogRecordMinimal @ 0x1C01FBAE8 (NtfsValidateCorruptLogRecordMinimal.c)
 */

__int64 __fastcall NtfsCorruptLogSkipRecord(__int64 a1, _QWORD *a2, int *a3, __int64 a4, _QWORD *a5)
{
  bool v8; // r15
  unsigned int v9; // r10d
  int v10; // ecx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  int v13; // edx
  unsigned int v14; // ebx
  __int64 v15; // r9
  __int64 v16; // rcx
  unsigned int v17; // ebx
  _DWORD *P; // [rsp+48h] [rbp-30h]
  __int128 v20; // [rsp+50h] [rbp-28h] BYREF
  __int64 v21; // [rsp+80h] [rbp+8h] BYREF
  __int64 v22; // [rsp+88h] [rbp+10h] BYREF

  v21 = a1;
  v20 = 0LL;
  P = 0LL;
  v8 = a2 == *(_QWORD **)(*(_QWORD *)(a2[21] + 96LL) + 176LL);
  v21 = a4;
  v9 = a3[1];
  v10 = *a3;
  v11 = *a3 * (((v9 + 1) >> 1) + 1);
  v12 = a2[4] - v10 * (v9 >> 1);
  v13 = a3[4];
  if ( v13 )
  {
    v14 = 44;
    if ( v13 != 2 )
      v14 = 40;
  }
  else
  {
    v14 = 40;
  }
  v22 = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v11 || (a4 & 0xFFFFFFFFFFFFuLL) >= v12 )
  {
    v17 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4395507LL);
  }
  else
  {
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 0x6C46744Eu);
    LOBYTE(v15) = 1;
    CcCopyReadEx(a2[33], &v22, v14, v15, P, &v20, 0LL);
    if ( (int)v20 >= 0 )
    {
      LOBYTE(v16) = v8;
      if ( (unsigned __int8)NtfsValidateCorruptLogRecordMinimal(v16, P, (unsigned int)a3[4], a4) )
      {
        v17 = NtfsDetermineCorruptLogRecordSegments((_DWORD)a2, (_DWORD)a3, a4, P[1] - v14, 0LL, (__int64)&v21);
        if ( (v17 & 0x80000000) == 0 )
        {
          *a5 = v21;
        }
        else if ( NtfsStatusDebugFlags
               && v17 < 0xFFFFFFED
               && v17 != -1073741802
               && v17 + 2147483643 > 1
               && v17 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v17, 4395564LL);
        }
      }
      else
      {
        v17 = -1073739766;
      }
    }
    else
    {
      v17 = v20;
      if ( NtfsStatusDebugFlags
        && (((_DWORD)v20 - 294) & 0xFFFFFFFA) != 0
        && (unsigned int)v20 < 0xFFFFFFED
        && (_DWORD)v20 != -1073741608
        && (_DWORD)v20 != -1073741802
        && (unsigned int)(v20 + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v20, 4395536LL);
        v17 = v20;
      }
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v17;
}
