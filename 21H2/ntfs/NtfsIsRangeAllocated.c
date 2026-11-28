/*
 * XREFs of NtfsIsRangeAllocated @ 0x1C015F9E0
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0022190 (NtfsFlushStreamThroughCache.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015EF28 (NtfsQueryAllocatedRanges.c)
 *     NtfsReadRawEncrypted @ 0x1C02212E8 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C022F378 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006FD0 (NtfsGetNextNtfsMcbEntry.c)
 */

char __fastcall NtfsIsRangeAllocated(__int64 a1, __int64 a2, __int64 a3, char a4, LONGLONG *a5)
{
  __int64 v7; // r13
  LONGLONG v9; // rbx
  int v10; // edi
  int v11; // eax
  unsigned int v12; // edi
  char v13; // r15
  LONGLONG v14; // r8
  __int64 v15; // r10
  int v16; // edx
  __int64 v17; // r10
  __int64 v18; // rsi
  LONGLONG v19; // rcx
  __int64 v21; // rdi
  __int64 v22; // rax
  int v23[2]; // [rsp+50h] [rbp-28h] BYREF
  int v24[2]; // [rsp+58h] [rbp-20h] BYREF
  LONGLONG v25; // [rsp+60h] [rbp-18h]
  __int64 v26[2]; // [rsp+68h] [rbp-10h] BYREF
  unsigned int v27; // [rsp+C0h] [rbp+48h]
  __int64 v28; // [rsp+C8h] [rbp+50h]
  LONGLONG v29; // [rsp+D0h] [rbp+58h] BYREF
  ULONG v30; // [rsp+D8h] [rbp+60h] BYREF

  v28 = a2;
  *(_QWORD *)v23 = a2;
  *(_QWORD *)v24 = 0LL;
  v29 = 0LL;
  v26[0] = 0LL;
  v7 = a2;
  v30 = 0;
  v27 = 0;
  v9 = 0LL;
  if ( a4 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 4820LL) - 1;
    v11 = a2 & ~v10;
    v12 = a2 & v10;
    v23[0] = v11;
    a2 = *(_QWORD *)v23;
    v27 = v12;
  }
  v13 = NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 384, a2, (LONGLONG *)v24, &v29, 0LL, 0LL, v26, &v30);
  if ( !v13 )
  {
    v14 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_15;
  }
  if ( *(_QWORD *)v24 == -1LL )
  {
    v9 = v29;
    v13 = 0;
    v14 = 0LL;
    v25 = v29;
    *(_QWORD *)v23 += v29;
    v29 = 0LL;
    if ( *(__int64 *)v23 >= a3 )
      goto LABEL_15;
    v21 = v9;
    while ( 1 )
    {
      if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a1 + 384, v26, ++v30, (LONGLONG *)v23, (LONGLONG *)v24, &v29) )
      {
        v30 = 0;
        if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                 a1 + 384,
                                 v26,
                                 0xFFFFFFFF,
                                 (LONGLONG *)v23,
                                 (LONGLONG *)v24,
                                 &v29) )
        {
          v14 = 0x7FFFFFFFFFFFFFFFLL - v21;
          goto LABEL_15;
        }
      }
      if ( *(_QWORD *)v24 != -1LL )
        break;
      v9 += v29;
      v14 = 0LL;
      v21 = v9;
      v25 = v9;
      *(_QWORD *)v23 += v29;
      v29 = 0LL;
      if ( *(__int64 *)v23 >= a3 )
        goto LABEL_15;
    }
    if ( !a4 )
    {
      v14 = v29;
      goto LABEL_15;
    }
    if ( v21 < *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 4820LL) )
    {
      v13 = 1;
      v15 = *(_QWORD *)v23 - v21;
      v14 = v21 + v29;
      *(_QWORD *)v23 -= v21;
      v29 += v21;
      v9 = 0LL;
      goto LABEL_8;
    }
    v22 = *(_QWORD *)(a1 + 176);
    v29 = 0LL;
    v14 = 0LL;
    LODWORD(v25) = -*(_DWORD *)(v22 + 4820) & v25;
    v9 = v25;
  }
  else
  {
    v14 = v29;
  }
  if ( v13 )
  {
    while ( 1 )
    {
      v15 = *(_QWORD *)v23;
LABEL_8:
      if ( a4 )
      {
        v16 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 4820LL);
        v14 = -v16 & (unsigned __int64)(v16 - 1 + v14);
        v29 = v14;
      }
      v17 = v14 + v15;
      v9 += v14;
      *(_QWORD *)v23 = v17;
      if ( v17 >= a3
        || !NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 384, v17, (LONGLONG *)v24, &v29, 0LL, 0LL, v26, &v30)
        || *(_QWORD *)v24 == -1LL )
      {
        break;
      }
      v14 = v29;
    }
    v7 = v28;
    v14 = 0LL;
  }
LABEL_15:
  v18 = a3 - v7;
  v19 = v9 - v27 + v14;
  if ( v18 < v19 )
    v19 = v18;
  *a5 = v19;
  return v13;
}
