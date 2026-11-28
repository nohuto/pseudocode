/*
 * XREFs of NtfsBuildMappingPairs @ 0x1C00F6AB4
 * Callers:
 *     NtfsDeleteAttributeAllocation @ 0x1C00D822C (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DC5FC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EDDE4 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C01F2270 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C01F4F98 (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006FD0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsBuildMappingPairs(__int64 a1, __int64 a2, __int64 a3, LONGLONG *a4, _BYTE *a5)
{
  LONGLONG v6; // rdi
  __int64 v9; // r13
  unsigned __int8 v10; // r12
  char v11; // al
  _BYTE *v12; // rbx
  ULONG i; // r10d
  __int64 v14; // r8
  LONGLONG v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rcx
  LONGLONG v18; // r11
  ULONG v19; // r10d
  __int64 v20; // r11
  __int64 *v21; // rdx
  unsigned int v22; // ecx
  unsigned int v23; // edx
  __int64 *v24; // rcx
  __int64 v25; // rax
  __int64 result; // rax
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  int v28[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v29; // [rsp+60h] [rbp-20h] BYREF
  int v30[2]; // [rsp+68h] [rbp-18h] BYREF
  LONGLONG v31; // [rsp+70h] [rbp-10h] BYREF
  __int64 v32; // [rsp+78h] [rbp-8h] BYREF
  char vars0; // [rsp+80h] [rbp+0h] BYREF
  ULONG v34; // [rsp+C0h] [rbp+40h] BYREF

  v31 = a3;
  v6 = a3;
  *(_QWORD *)v30 = 0LL;
  *(_QWORD *)v28 = 0LL;
  v32 = 0LL;
  v9 = 0LL;
  v34 = 0;
  v10 = 1;
  v11 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2, a3, (LONGLONG *)v30, (LONGLONG *)v28, 0LL, 0LL, &v32, &v34);
  v12 = a5;
LABEL_2:
  for ( i = v34; ; i = -1 )
  {
    v29 = 0LL;
    v14 = 0LL;
    v27 = 0LL;
    if ( v11 )
    {
      v15 = v31;
      v16 = *(_QWORD *)v30;
      v17 = *(_QWORD *)v28;
      goto LABEL_5;
    }
    if ( *a4 == 0x7FFFFFFFFFFFFFFFLL )
      break;
    v16 = -1LL;
    v15 = v6;
    v17 = *a4 - v6;
    v31 = v6;
    *(_QWORD *)v28 = v17;
    i = -2;
    *(_QWORD *)v30 = -1LL;
LABEL_5:
    v18 = *a4;
    v19 = i + 1;
    v34 = v19;
    if ( v15 >= v18 )
      break;
    if ( v15 < v6 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        71047,
        v16,
        *(_QWORD *)(*(_QWORD *)a2 + 168LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)a2 + 168LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21E00011587LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 71047LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)a2 + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)a2 + 168LL),
        71047LL);
    }
    if ( v17 + v15 > v18 )
    {
      v17 = v18 - v15;
      *(_QWORD *)v28 = v18 - v15;
    }
    v6 = v17 + v15;
    v20 = v17;
    v21 = &v29;
    v29 = v17;
    if ( HIDWORD(v17) )
      v21 = (__int64 *)((char *)&v29 + 4);
    v22 = 0;
    if ( *((_WORD *)v21 + 1) )
      v21 = (__int64 *)((char *)v21 + 2);
    if ( *((_BYTE *)v21 + 1) )
      v21 = (__int64 *)((char *)v21 + 1);
    if ( *(char *)v21 < 0 )
      LODWORD(v21) = (_DWORD)v21 + 1;
    v23 = (_DWORD)v21 - (unsigned int)&v29 + 1;
    if ( v16 != -1 )
    {
      v24 = &v27;
      v14 = v16 - v9;
      v27 = v16 - v9;
      v25 = (v16 - v9) >> 32;
      if ( v16 - v9 < 0 )
      {
        if ( (_DWORD)v25 != -1 )
          v24 = (__int64 *)((char *)&v27 + 4);
        if ( *((_WORD *)v24 + 1) != 0xFFFF )
          v24 = (__int64 *)((char *)v24 + 2);
        if ( *((_BYTE *)v24 + 1) != 0xFF )
          v24 = (__int64 *)((char *)v24 + 1);
        if ( *(char *)v24 < 0 )
          goto LABEL_26;
      }
      else
      {
        if ( (_DWORD)v25 )
          v24 = (__int64 *)((char *)&v27 + 4);
        if ( *((_WORD *)v24 + 1) )
          v24 = (__int64 *)((char *)v24 + 2);
        if ( *((_BYTE *)v24 + 1) )
          v24 = (__int64 *)((char *)v24 + 1);
        if ( *(char *)v24 >= 0 )
          goto LABEL_26;
      }
      LODWORD(v24) = (_DWORD)v24 + 1;
LABEL_26:
      v9 = v16;
      v22 = (_DWORD)v24 - ((unsigned int)&vars0 - 48) + 1;
      v10 = 0;
    }
    *v12++ = v23 + 16 * v22;
    if ( v23 )
    {
      do
      {
        *v12++ = v20;
        v20 >>= 8;
        --v23;
      }
      while ( v23 );
      v29 = v20;
    }
    if ( v22 )
    {
      do
      {
        *v12++ = v14;
        v14 >>= 8;
        --v22;
      }
      while ( v22 );
      v27 = v14;
    }
    if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(a2, &v32, v19, &v31, (LONGLONG *)v30, (PLONGLONG)v28)
      || (v34 = 0, (unsigned __int8)NtfsGetNextNtfsMcbEntry(a2, &v32, 0xFFFFFFFF, &v31, (LONGLONG *)v30, (PLONGLONG)v28)) )
    {
      v11 = 1;
      goto LABEL_2;
    }
    v11 = 0;
  }
  *v12 = 0;
  result = v10;
  *a4 = v6 - 1;
  return result;
}
