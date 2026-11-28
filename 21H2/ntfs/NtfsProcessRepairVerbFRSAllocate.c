/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate @ 0x1C02484CC
 * Callers:
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000CC40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0022098 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsQueryMftRecord @ 0x1C002A650 (NtfsQueryMftRecord.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002F9E4 (NtfsAcquireScbPagingResourceExclusive.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C00538C4 (NtfsUpdateFcbAndScb.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C011AC5C (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C0123BC0 (NtfsDeleteScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C024C1D0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C024E618 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C024FBFC (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C02513EC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 */

void __fastcall NtfsProcessRepairVerbFRSAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r15
  LARGE_MCB *v9; // r13
  char v10; // r12
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // r15
  __int64 v21; // rdx
  unsigned int i; // ecx
  unsigned int j; // eax
  _BYTE *v24; // r12
  int v25; // r8d
  char v26; // dl
  __int64 v27; // r12
  PSLIST_ENTRY v28; // rax
  int v29; // r9d
  __int64 v30; // r13
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // rax
  int v34; // r8d
  __int64 v35; // rbx
  unsigned int v36; // ecx
  _QWORD *v37; // rax
  unsigned int k; // eax
  __int64 v39; // rdx
  int v40; // eax
  char v41; // [rsp+61h] [rbp-157h]
  char v42; // [rsp+62h] [rbp-156h]
  char v43; // [rsp+64h] [rbp-154h]
  PVOID Bcb; // [rsp+68h] [rbp-150h] BYREF
  int v45[2]; // [rsp+70h] [rbp-148h] BYREF
  _WORD v46[2]; // [rsp+78h] [rbp-140h] BYREF
  int v47; // [rsp+7Ch] [rbp-13Ch] BYREF
  __int64 v48; // [rsp+80h] [rbp-138h]
  int v49; // [rsp+8Ch] [rbp-12Ch] BYREF
  unsigned int v50; // [rsp+90h] [rbp-128h]
  int v51[2]; // [rsp+98h] [rbp-120h]
  LARGE_MCB *v52; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-110h]
  __int64 v54; // [rsp+B0h] [rbp-108h]
  unsigned int v55; // [rsp+B8h] [rbp-100h]
  unsigned int v56; // [rsp+BCh] [rbp-FCh]
  __int64 v57; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-F0h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-E8h]
  UNICODE_STRING v60; // [rsp+D8h] [rbp-E0h] BYREF
  PVOID v61; // [rsp+E8h] [rbp-D0h] BYREF
  __int64 v62; // [rsp+F0h] [rbp-C8h]
  __int64 v63; // [rsp+F8h] [rbp-C0h]
  signed __int64 v64; // [rsp+100h] [rbp-B8h]
  __int64 v65; // [rsp+108h] [rbp-B0h]
  signed __int64 v66; // [rsp+110h] [rbp-A8h]
  __int64 v67; // [rsp+118h] [rbp-A0h]
  _QWORD v68[19]; // [rsp+120h] [rbp-98h] BYREF
  char v69; // [rsp+1C8h] [rbp+10h] BYREF
  char v70; // [rsp+1D8h] [rbp+20h] BYREF

  v59 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v45 = *(_QWORD *)(v59 + 32);
  v6 = *(unsigned __int8 *)(v59 + 45);
  v53 = *(_QWORD *)(v59 + 2 * v6 + 46);
  v58 = v53;
  v7 = *(_QWORD *)(v59 + 2 * v6 + 54);
  v54 = v7;
  v57 = v7;
  v50 = *(_DWORD *)(v59 + 2 * v6 + 62);
  *(_QWORD *)v51 = *(_QWORD *)(a1 + 96);
  v65 = *(_QWORD *)v51;
  v41 = 0;
  v8 = 0LL;
  v48 = 0LL;
  v9 = 0LL;
  v52 = 0LL;
  Bcb = 0LL;
  v10 = 0;
  v47 = 0;
  v61 = 0LL;
  v46[0] = 0;
  v49 = 0;
  v60 = 0LL;
  v70 = 0;
  v43 = 0;
  v63 = 0LL;
  v62 = 0LL;
  memset(v68, 0, 0x58uLL);
  v11 = v59;
  *(_WORD *)(v59 + 2) |= 0x10u;
  v60.MaximumLength = 2 * *(unsigned __int8 *)(v11 + 45);
  v60.Length = v60.MaximumLength;
  v60.Buffer = (PWCH)(v11 + 46);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      25015LL,
      L"%I64x%x%wZ%I64x%I64x%x%x%x",
      *(_QWORD *)v45,
      *(_DWORD *)(v11 + 40),
      &v60,
      v53,
      v7,
      v50,
      *(unsigned __int16 *)(v11 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v12 = v45[0];
  if ( v45[0] == 6
    || (v13 = *(_QWORD *)v51, (v14 = *(_QWORD *)(*(_QWORD *)v51 + 176LL)) != 0)
    && v45[0] == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C00967B0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17018;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v45[0];
    v53 = v58;
    v54 = v57;
    v8 = v48;
    v9 = v52;
    v10 = 0;
    v13 = *(_QWORD *)v51;
  }
  v64 = (unsigned __int64)v12 << *(_BYTE *)(v13 + 492);
  v66 = v64;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL), 0LL, 0);
  v42 = 1;
  v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51 + 48LL) + 32LL);
  v17 = v64 == v16;
  if ( v64 >= v16 )
    goto LABEL_117;
  if ( LOWORD(v45[1]) )
  {
    v17 = v64 == v16;
LABEL_117:
    if ( v17 && LOWORD(v45[1]) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      v8 = v48;
      v9 = v52;
      v10 = 0;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17062;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 0x44uLL;
    goto LABEL_121;
  }
  v18 = *(_QWORD *)v51;
  NtfsQueryMftRecord(a1, v51[0], (int)v45, v15, v46, 0LL, &v49);
  if ( (v49 & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17093;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031755LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031755LL);
  }
  if ( (v49 & 2) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00967B0);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17115;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031777LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031777LL);
  }
  if ( v46[0] != HIWORD(v45[1]) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17135;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031797LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031797LL);
  }
  v19 = NtfsCreateFcb(a1, v18, 0LL, *(__int64 *)v45, 34, &v47);
  v20 = v19;
  v48 = v19;
  v21 = *(_QWORD *)(v18 + 48);
  if ( v19 == *(_QWORD *)(v21 + 168) || v19 == *(_QWORD *)(*(_QWORD *)(v18 + 56) + 168LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C00967B0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17180;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v21 = *(_QWORD *)(v18 + 48);
    v53 = v58;
    v54 = v57;
    v20 = v48;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v21 + 168), 0);
  v42 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v20, 0LL, 0);
  v55 = 0;
  for ( i = 0; ; ++i )
  {
    v55 = i;
    if ( i >= 2 )
      break;
    if ( *(_QWORD *)(a1 + 8LL * i + 40) == v20 )
    {
      v41 = 1;
      goto LABEL_31;
    }
  }
  v41 = 0;
LABEL_31:
  if ( a1 )
  {
    v56 = 0;
    for ( j = 0; ; ++j )
    {
      v56 = j;
      if ( j >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == v20 )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v24 = (_BYTE *)(v20 + 4);
  *(_DWORD *)(v20 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v18, v45, 0, &Bcb, &v61, 0LL);
  v25 = *(_DWORD *)(v20 + 4);
  v26 = v47;
  if ( (v25 & 1) != 0 || (v47 & 2) != 0 || (*((_BYTE *)v61 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17257;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031919LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031919LL);
  }
  if ( *((_WORD *)v61 + 8) != HIWORD(v45[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17278;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031940LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031940LL);
  }
  if ( (v25 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C00967B0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17296;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v53 = v58;
    v54 = v57;
    v20 = v48;
    v26 = v47;
  }
  if ( (*v24 & 4) != 0 && (v26 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C00967B0 + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17312;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v53 = v58;
    v54 = v57;
    v20 = v48;
  }
  if ( !NtfsLookupInFileRecord(a1, v20, v45, *(_DWORD *)(v59 + 40), &v60, 0LL, 0, 0LL, 0, (__int64)v68) )
  {
    *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x3040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3032015LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032015LL);
  }
  v27 = v68[0];
  v67 = v68[0];
  v28 = NtfsCreateScb(a1, v20, *(_DWORD *)v68[0], (const void **)&v60, 0, 0LL, &v70);
  v30 = (__int64)v28;
  v52 = (LARGE_MCB *)v28;
  if ( v28[1].Next )
  {
    NtfsAcquireScbPagingResourceExclusive(a1, (__int64)v28, 1u);
    v43 = 1;
  }
  if ( (*(_DWORD *)(v30 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v30, v27, v29);
  if ( !v50 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x200000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x20040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032052LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032052LL);
  }
  if ( v53 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x80000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032066LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032066LL);
  }
  if ( v53 + v50 - 1 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x280000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032077LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032077LL);
  }
  if ( v54 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x100000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032091LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032091LL);
  }
  if ( v50 - 1 + v54 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x300000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032102LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032102LL);
  }
  if ( !*(_BYTE *)(v27 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3032116LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032116LL);
  }
  v31 = *(__int64 *)(v27 + 40) >> *(_BYTE *)(*(_QWORD *)v51 + 488LL);
  if ( v53 >= v31 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3032159LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032159LL);
  }
  v32 = v50;
  if ( v50 + v53 > v31 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3032196LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032196LL);
  }
  v33 = *(_QWORD *)(*(_QWORD *)v51 + 296LL);
  if ( v54 >= v33 || v54 > v33 - v50 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3032215LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032215LL);
  }
  if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, v30, 0) || v62 != v54 || v32 > v63 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3032237LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032237LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate(
    a1,
    (unsigned int)v45,
    v68[0],
    (unsigned int)&v58,
    (__int64)&v57,
    v50,
    a2,
    a3);
  v34 = *(_DWORD *)(a3 + 12);
  if ( (v34 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v20, v34);
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
  }
  v35 = *(_QWORD *)v51;
  ExAcquirePushLockSharedEx(*(_QWORD *)v51 + 656LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
  ExReleasePushLockEx(v35 + 656, 0LL);
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 112) & 0x8000LL) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3032293LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032293LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  v8 = v48;
  v9 = v52;
  v10 = 1;
LABEL_121:
  NtfsCleanupAttributeContext(v16, v68);
  if ( v9 )
  {
    if ( v43 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)&v9->BaseMcb.PoolType);
      if ( !v70 && !HIDWORD(v9[6].GuardedMutex) )
        NtfsDeleteScb(a1, &v52);
    }
  }
  if ( v8 && v10 )
  {
    if ( v41 )
    {
      v36 = 0;
      v37 = (_QWORD *)(a1 + 40);
      while ( !*v37 )
      {
        ++v36;
        ++v37;
        if ( v36 >= 2 )
          goto LABEL_134;
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
LABEL_134:
      for ( k = 0; k < 2; ++k )
      {
        v39 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v39 || v39 == v8 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v8;
          break;
        }
      }
    }
    v40 = *(_DWORD *)(v8 + 8);
    if ( (!v40 || v40 == 6) && !*(_WORD *)(v8 + 12) )
    {
      NtfsReleaseFcbWithPaging(a1, v8);
      v10 = 0;
    }
    if ( v10 && !*(_DWORD *)(a1 + 24) && (v47 & 1) == 0 && !*(_DWORD *)(v8 + 24) )
    {
      v69 = 0;
      NtfsTeardownStructures(a1, v8, 0LL, 1, &v69);
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v42 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51 + 48LL) + 168LL), 0);
}
