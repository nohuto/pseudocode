/*
 * XREFs of NtfsReallocateRange @ 0x1C0113510
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0024C08 (NtfsPrepareComplexBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0113294 (NtfsPersistDelayedAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0012684 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddDelayedAllocation @ 0x1C0112FD4 (NtfsAddDelayedAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C0113CEC (NtfsDeallocateClusters.c)
 *     NtfsAllocateClusters @ 0x1C01162E8 (NtfsAllocateClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReallocateRange(
        _QWORD *a1,
        __int64 a2,
        LONGLONG a3,
        LONGLONG a4,
        LONGLONG a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9)
{
  char v13; // r13
  LONGLONG v14; // rdi
  int v15; // r15d
  __int64 v16; // rax
  LONGLONG v17; // rcx
  __int64 v18; // rax
  LONGLONG v19; // r9
  __int64 v20; // rcx
  int v21; // edi
  int v22; // r9d
  __int64 v23[12]; // [rsp+B8h] [rbp-88h] BYREF
  __int64 v24; // [rsp+160h] [rbp+20h] BYREF

  memset(v23, 0, 0x58uLL);
  v13 = 0;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
        NtfsAddDelayedAllocation(a1, a2, a3, a4, -1LL);
      if ( a6 )
        NtfsAllocateClusters((_DWORD)a1, *(_QWORD *)(a2 + 176), a2, a5, 1, a6, a7, a8, 1, 0, (__int64)&a6);
    }
    else
    {
      if ( a4 )
      {
        v14 = a3 + a4 - 1;
        v15 = a5;
        if ( a6 )
        {
          v16 = a3;
          if ( a3 >= a5 )
            v16 = a5;
          v24 = v16;
          v17 = a5 + a6 - 1;
          if ( v14 > v17 )
            v17 = a3 + a4 - 1;
          v14 = v17;
        }
        else
        {
          v24 = a3;
        }
      }
      else
      {
        v15 = a5;
        v24 = a5;
        v14 = a5 + a6 - 1;
      }
      NtfsSnapshotScb((__int64)a1, a2);
      v18 = *(_QWORD *)(a2 + 480);
      if ( v18 )
      {
        if ( v24 < *(_QWORD *)(v18 + 64) )
        {
          *(_QWORD *)(v18 + 64) = v24;
          v18 = *(_QWORD *)(a2 + 480);
        }
        if ( v14 > *(_QWORD *)(v18 + 72) )
          *(_QWORD *)(v18 + 72) = v14;
      }
      if ( v24 )
        v19 = v24 - 1;
      else
        v19 = 0LL;
      NtfsPreloadAllocationInternal((__int64)a1, a2, 0, v19, v14, 0LL);
      if ( a4 )
        v13 = NtfsDeallocateClusters((int)a1, a3 + a4 - 1, a2 + 456);
      v20 = a6;
      if ( a6
        && (unsigned __int8)NtfsAllocateClusters(
                              (_DWORD)a1,
                              *(_QWORD *)(a2 + 176),
                              a2,
                              v15,
                              1,
                              a6,
                              a7,
                              a8,
                              0,
                              0,
                              (__int64)&a6) )
      {
        v13 = 1;
      }
      if ( v13 )
      {
        a6 = v14 - v24 + 1;
        v21 = 1;
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v23)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (_DWORD)a1,
            2,
            69836,
            v22,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110CCLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 69836LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69836LL);
        }
        NtfsAddAttributeAllocation((__int64)a1, a2, v23, &v24, &a6, 0);
      }
      else
      {
        v21 = 0;
      }
      if ( v21 )
        NtfsCleanupAttributeContext(v20, v23);
    }
  }
}
