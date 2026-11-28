/*
 * XREFs of NtfsCleanDirectory @ 0x1C0231780
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C01EF88C (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrefetchIndex @ 0x1C0029454 (NtfsPrefetchIndex.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00D807C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapStream @ 0x1C011538C (NtfsMapStream.c)
 *     NtfsPinStream @ 0x1C0119910 (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C01576F8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FFF94 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanIndexBuffer @ 0x1C0231BC8 (NtfsCleanIndexBuffer.c)
 */

void __fastcall NtfsCleanDirectory(__int64 a1, __int64 a2, __int64 a3)
{
  LARGE_INTEGER v6; // r13
  LARGE_INTEGER v7; // r14
  unsigned int v8; // r12d
  PSLIST_ENTRY Scb; // rax
  int v10; // r9d
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r15
  unsigned __int64 v14; // rsi
  ULONG v15; // r8d
  int v16; // eax
  __int64 v17; // rax
  PVOID BcbVoid; // [rsp+50h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-D0h] BYREF
  int v20; // [rsp+60h] [rbp-C8h]
  _BYTE *v21; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-B8h] BYREF
  LARGE_INTEGER v23; // [rsp+78h] [rbp-B0h]
  __int128 v24; // [rsp+80h] [rbp-A8h] BYREF
  LARGE_INTEGER v25; // [rsp+90h] [rbp-98h]
  int v26[24]; // [rsp+A0h] [rbp-88h] BYREF
  ULONG v27; // [rsp+148h] [rbp+20h]

  v6.QuadPart = 0LL;
  v24 = 0LL;
  v7.QuadPart = 0LL;
  v8 = 0;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  memset(v26, 0, 0x58uLL);
  *((_QWORD *)&v24 + 1) = a3 + *(unsigned __int16 *)(a3 + 10);
  LOWORD(v24) = 2 * *(unsigned __int8 *)(a3 + 9);
  Scb = NtfsCreateScb(a1, a2, 160, (const void **)&v24, 0, 0LL, 0LL);
  v11 = (__int64)Scb;
  v12 = *((unsigned int *)&Scb[11].Next + 2);
  if ( (v12 & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v10);
  if ( *(_QWORD *)(v11 + 24) )
  {
    if ( !*(_DWORD *)(v11 + 704) )
      NtfsUpdateIndexScbFromAttribute(a1, v11, 0LL, 0);
    NtfsUpdateRecordAllocationContext(a1, v11, (__int64 *)v26, 0LL);
    v13 = *(_QWORD *)(v11 + 568);
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 32);
    }
    else
    {
      v21 = (_BYTE *)(*(_QWORD *)v26 + *(unsigned __int16 *)(*(_QWORD *)v26 + 20LL));
      v14 = *(unsigned int *)(*(_QWORD *)v26 + 16LL);
    }
    v15 = *(_DWORD *)(v11 + 704);
    if ( *(_QWORD *)(v11 + 24) / (unsigned __int64)v15 > 8 * v14 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(v11 + 168) + 8LL,
        1320942,
        0,
        (_DWORD *)(*(_QWORD *)(v11 + 168) + 8LL),
        *(_QWORD *)(v11 + 168),
        *(_DWORD *)(v11 + 240),
        *(_WORD *)(v11 + 248) >> 1,
        *(void **)(v11 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1A0001427EELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320942LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v11 + 168) + 8, *(_QWORD *)(v11 + 168), 1320942LL);
    }
    do
    {
      if ( v7.QuadPart >= v6.QuadPart )
      {
        NtfsPrefetchIndex(v11, v7.QuadPart);
        v6.QuadPart += 0x10000LL;
        v25 = v6;
        v15 = *(_DWORD *)(v11 + 704);
      }
      NtfsPinStream(a1, v11, v7, v15, &BcbVoid, (PVOID *)&v22);
      if ( v13 && (v8 & 0x7FFF) == 0 )
      {
        v23.QuadPart = v7.QuadPart / *(unsigned int *)(v11 + 704) / 8;
        v8 = 0;
        v20 = 0;
        v16 = v14;
        if ( v14 >= 0x1000 )
          v16 = 4096;
        v27 = v16;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( !*(_QWORD *)(v13 + 264) )
          NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"8:", 0LL);
        NtfsMapStream(a1, v13, v23, v27, &Bcb, (PVOID *)&v21);
        v14 -= v27;
      }
      NtfsCleanIndexBuffer(a1, v11, v22, BcbVoid, (v21[(unsigned __int64)v8 >> 3] & BitMask[v8 & 7]) != 0);
      v12 = (__int64)BcbVoid;
      if ( BcbVoid )
      {
        CcUnpinData(BcbVoid);
        BcbVoid = 0LL;
      }
      v17 = *(unsigned int *)(v11 + 704);
      v7.QuadPart += v17;
      v23 = v7;
      v20 = ++v8;
      v15 = v17;
    }
    while ( v7.QuadPart < *(_QWORD *)(v11 + 24) );
  }
  NtfsCleanupAttributeContext(v12, v26);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
