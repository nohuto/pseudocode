/*
 * XREFs of NtfsDetermineCorruptLogRecordSegments @ 0x1C01FB22C
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1C01FA714 (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogSkipRecord @ 0x1C01FAC08 (NtfsCorruptLogSkipRecord.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C01FAED8 (NtfsCorruptLogWriteRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDetermineCorruptLogRecordSegments(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned __int64 *a6)
{
  unsigned int v6; // ebx
  unsigned int v7; // r11d
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // r10
  int v13; // ecx
  unsigned __int64 v14; // r10
  __int64 v15; // r9
  unsigned __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r11
  __int64 v19; // r8
  unsigned __int64 v21; // rdx

  v6 = 0;
  v7 = *(_DWORD *)(a2 + 4);
  v8 = *(_QWORD *)(a2 + 40);
  v9 = *(_QWORD *)(a2 + 56);
  v10 = a4;
  v11 = *(_DWORD *)a2 * (((v7 + 1) >> 1) + 1);
  v12 = *(_QWORD *)(a1 + 32);
  v13 = *(_DWORD *)(a2 + 16);
  v14 = v12 - *(_DWORD *)a2 * (v7 >> 1);
  if ( v13 )
  {
    v15 = 44LL;
    if ( v13 != 2 )
      v15 = 40LL;
  }
  else
  {
    v15 = 40LL;
  }
  v16 = a3 ^ (a3 ^ (v15 + a3)) & 0xFFFFFFFFFFFFLL;
  if ( a3 == v9 && ((a3 ^ v8) & 0xFFFF000000000000uLL) != 0 )
  {
    if ( v10 + (v16 & 0xFFFFFFFFFFFFLL) > (v8 & 0xFFFFFFFFFFFFuLL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 4394365LL;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, 3221227529LL, v17);
        return 3221227529LL;
      }
      return 3221227529LL;
    }
    goto LABEL_27;
  }
  v18 = a3;
  if ( (v8 & 0xFFFFFFFFFFFFLL) != 0 )
    v18 = v8;
  if ( v10 + (v16 & 0xFFFFFFFFFFFFLL) > v14 )
  {
    v6 = v14 - (v15 + a3);
    if ( v14 <= (v16 & 0xFFFFFFFFFFFFLL) )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221227530LL;
      v19 = 4394311LL;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, 3221227530LL, v19);
      return 3221227530LL;
    }
    v16 = v11 | (v16 + 0x1000000000000LL) & 0xFFFF000000000000uLL;
    if ( v10 + (v16 & 0xFFFFFFFFFFFFLL) - v6 > (v18 & 0xFFFFFFFFFFFFuLL) )
    {
      if ( a3 == v9 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 4394343LL;
          goto LABEL_21;
        }
        return 3221227529LL;
      }
      if ( !NtfsStatusDebugFlags )
        return 3221227530LL;
      v19 = 4394349LL;
      goto LABEL_25;
    }
  }
LABEL_27:
  v21 = (v16 ^ (v16 + (unsigned int)v10 - v6)) & 0xFFFFFFFFFFFFLL ^ v16;
  if ( v15 + (v21 & 0xFFFFFFFFFFFFLL) + 1 > v14 )
    v21 = v11 | (v21 + 0x1000000000000LL) & 0xFFFF000000000000uLL;
  if ( a6 )
    *a6 = v21;
  if ( a5 )
    *a5 = v6;
  return 0LL;
}
