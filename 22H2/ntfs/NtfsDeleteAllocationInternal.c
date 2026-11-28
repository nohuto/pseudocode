/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C0145830
 * Callers:
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01E93B0 (NtfsDeleteAllocationForward.c)
 *     NtfsShuffleFile @ 0x1C0228674 (NtfsShuffleFile.c)
 * Callees:
 *     NtfsFreeReservedClusters @ 0x1C000E730 (NtfsFreeReservedClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0011500 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_qq @ 0x1C0041E24 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C0041E74 (WPP_SF_qqD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateClusters @ 0x1C01145C4 (NtfsDeallocateClusters.c)
 *     NtfsAddAttributeAllocation @ 0x1C01283D0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C01470C4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsPurgeCacheSection @ 0x1C015D4CC (NtfsPurgeCacheSection.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, __int64 a3, LONGLONG a4, int a5)
{
  __int64 v9; // rdx
  char v10; // cl
  __int64 v11; // rsi
  char v12; // r14
  const UNICODE_STRING *v13; // r13
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // r9d
  int v17; // r14d
  __int64 v18; // r14
  __int64 v19; // rax
  unsigned int v20; // r8d
  __int64 v21; // rdx
  char v22; // al
  __int64 v23; // rax
  int v24; // r9d
  int v25; // r9d
  int v26; // r9d
  int v27; // edx
  signed __int64 v28; // r8
  signed __int64 v29; // r9
  __int64 v30; // rcx
  __int64 i; // r14
  unsigned int v32; // r13d
  __int64 v33; // [rsp+28h] [rbp-160h]
  int v34; // [rsp+28h] [rbp-160h]
  size_t v35; // [rsp+38h] [rbp-150h]
  __int64 v36; // [rsp+58h] [rbp-130h] BYREF
  char v37; // [rsp+60h] [rbp-128h]
  __int64 v38; // [rsp+68h] [rbp-120h] BYREF
  __int64 v39; // [rsp+70h] [rbp-118h]
  signed __int64 v40; // [rsp+78h] [rbp-110h] BYREF
  __int64 v41; // [rsp+80h] [rbp-108h]
  __int64 v42[12]; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v43[19]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v44; // [rsp+1A0h] [rbp+18h] BYREF
  char v45; // [rsp+1A8h] [rbp+20h]

  v44 = a3;
  memset(v42, 0, 0x58uLL);
  memset(v43, 0, 0x58uLL);
  v40 = 0LL;
  v36 = 0LL;
  v9 = *(_QWORD *)(a2 + 176);
  v39 = v9;
  v45 = 0;
  v10 = *(_BYTE *)(v9 + 488);
  v11 = a3 << v10;
  v41 = v11;
  if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 && *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
  {
    v38 = v11;
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a2, &v38, 0LL, 0)
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_22adf3c4bc1e396788e3cff96ddcd262_Traceguids,
          a2,
          v38);
      }
      v9 = v39;
    }
    else
    {
      for ( i = (a4 - v44 + 1) << v10; i > 0; i -= v32 )
      {
        v32 = i;
        if ( (unsigned __int64)i > 0xFFFFF000 )
          v32 = -4096;
        if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a2, &v38, v32, 0)
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          LODWORD(v33) = v32;
          WPP_SF_qqD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_22adf3c4bc1e396788e3cff96ddcd262_Traceguids,
            a2,
            v38,
            v33);
        }
        v38 += v32;
      }
      v11 = v41;
      v9 = v39;
    }
  }
  v12 = a5;
  if ( ((a5 & 2) != 0 || !NtfsDeallocateClusters(a1, v9, a2, v44, a4, (_QWORD *)(a2 + 456)))
    && a4 != 0x7FFFFFFFFFFFFFFFLL )
  {
    return;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v44, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  v13 = (const UNICODE_STRING *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          &v44,
          0,
          0LL,
          0,
          (__int64)v42)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70220, v16, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001124CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70220LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70220LL);
  }
  v17 = v12 & 1;
  a5 = v17;
  if ( !v17 )
  {
LABEL_8:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v17 )
        NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 436) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 1) == 0 )
          NtfsFreeReservedClusters(a1, a2, v44 << *(_BYTE *)(v39 + 488), 0, 1);
      }
    }
    goto LABEL_76;
  }
  while ( 1 )
  {
    v18 = v42[0];
    v14 = *(_QWORD *)(v42[0] + 24);
    if ( v14 >= v44 )
    {
      v19 = *(_QWORD *)(v42[0] + 16);
      if ( v19 <= a4 )
        break;
    }
LABEL_22:
    v20 = *(_DWORD *)(a2 + 240);
    v21 = *(_QWORD *)(a2 + 168);
    if ( v42[5] )
    {
      LODWORD(v35) = 0;
      v22 = NtfsLookupExternalAttribute(a1, v21, v20, v13, 0LL, 0, 0LL, v35, (__int64)v42);
    }
    else
    {
      v22 = NtfsLookupInFileRecord(a1, v21, 0LL, v20, v13, 0LL, 0, 0LL, 0, (__int64)v42);
    }
    if ( !v22 )
      goto LABEL_25;
  }
  if ( v19 >= v44 && a4 == 0x7FFFFFFFFFFFFFFFLL && v19 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (__int64)v42);
    goto LABEL_22;
  }
  if ( a4 <= v14 )
    goto LABEL_25;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v36 = v44 - 1;
    LOBYTE(v34) = 1;
    NtfsDeleteAttributeAllocation(a1, a2, v15, &v36, v42, v34);
    v45 = 1;
    v37 = 1;
    goto LABEL_22;
  }
  v36 = *(_QWORD *)(v42[0] + 24);
  v40 = v14 - *(_QWORD *)(v42[0] + 16) + 1;
  v36 = *(_QWORD *)(v42[0] + 16);
  NtfsCleanupAttributeContext(v40, v43);
  memset(v43, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v43)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70335, v25, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112BFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70335LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70335LL);
  }
  NtfsAddAttributeAllocation(a1, a2, v43, &v36, &v40, 0);
  v44 = v40 + v36;
  if ( v40 + v36 <= a4 )
  {
    NtfsCleanupAttributeContext(v14, v42);
    memset(v42, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v42)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70362, v26, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112DALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70362LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70362LL);
    }
    v13 = (const UNICODE_STRING *)(a2 + 248);
    goto LABEL_22;
  }
  v13 = (const UNICODE_STRING *)(a2 + 248);
LABEL_25:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v45 )
      goto LABEL_27;
    if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v11 && *(_QWORD *)(a2 + 448) > v11 )
    {
      v14 = 512LL;
      *(_QWORD *)(a2 + 448) = v11;
    }
    else
    {
      v14 = 512LL;
    }
    *(_QWORD *)(a2 + 24) = v11;
    if ( *(_QWORD *)(a2 + 40) > v11 )
    {
      v27 = *(_DWORD *)(a2 + 184);
      if ( (v27 & 0x200) != 0 )
        v27 = *(_DWORD *)(a2 + 184);
      if ( (v27 & 0x20000) != 0 )
      {
        v28 = *(_QWORD *)(a2 + 448);
        if ( v28 < v11 )
          goto LABEL_69;
        if ( *(_QWORD *)(a2 + 40) <= v11 )
          goto LABEL_70;
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v11 == 0x7FFFFFFFFFFFFFFFLL )
        {
LABEL_69:
          *(_QWORD *)(a2 + 448) = v11;
        }
        else
        {
          v29 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v29 < v28 )
            *(_QWORD *)(a2 + 448) = v29;
        }
      }
LABEL_70:
      *(_QWORD *)(a2 + 40) = v11;
    }
    if ( *(_QWORD *)(a2 + 32) > v11 )
      *(_QWORD *)(a2 + 32) = v11;
    if ( *(_BYTE *)(a2 + 444) )
    {
      v17 = a5;
      if ( v11 < *(_QWORD *)(a2 + 448) )
        *(_QWORD *)(a2 + 448) = v11;
      goto LABEL_8;
    }
LABEL_27:
    v17 = a5;
    goto LABEL_8;
  }
  v23 = *(_QWORD *)(v18 + 24);
  v36 = v23;
  if ( v23 >= v44 )
  {
    v40 = v23 - *(_QWORD *)(v18 + 16) + 1;
    v36 = *(_QWORD *)(v18 + 16);
    NtfsCleanupAttributeContext(v14, v42);
    memset(v42, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v13,
            0LL,
            0,
            0LL,
            0,
            (__int64)v42)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70445, v24, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001132DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70445LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70445LL);
    }
    NtfsAddAttributeAllocation(a1, a2, v42, &v36, &v40, 0);
    goto LABEL_27;
  }
LABEL_76:
  NtfsCleanupAttributeContext(v14, v42);
  NtfsCleanupAttributeContext(v30, v43);
}
