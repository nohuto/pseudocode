/*
 * XREFs of NtfsCreateAttributeWithAllocation @ 0x1C0144FE4
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C0144AB4 (NtfsAllocateAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0011500 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0021378 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C002142C (NtfsConditionallyUpdateQuota.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00DD430 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00DD5E0 (NtfsFindInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildMappingPairs @ 0x1C00E7634 (NtfsBuildMappingPairs.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00E78F8 (NtfsGetSizeForMappingPairs.c)
 *     NtfsDeallocateClusters @ 0x1C01145C4 (NtfsDeallocateClusters.c)
 *     NtfsAddAttributeAllocation @ 0x1C01283D0 (NtfsAddAttributeAllocation.c)
 *     NtfsPinMappedData @ 0x1C0129D14 (NtfsPinMappedData.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0142814 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1C01456DC (NtfsRestartInsertAttribute.c)
 *     MakeRoomForAttribute @ 0x1C017218C (MakeRoomForAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C017627C (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C01F23B4 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsCreateAttributeWithAllocation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        __int16 a5,
        char a6,
        char a7,
        PVOID *a8)
{
  PCUNICODE_STRING v8; // rbx
  __int64 v11; // r14
  unsigned int v12; // edi
  __int64 v13; // rcx
  unsigned int v14; // eax
  PVOID v15; // rcx
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  LARGE_INTEGER *v18; // r13
  char *v19; // rbx
  USHORT v20; // cx
  __int16 v21; // sp
  _BYTE *PoolWithTag; // rbx
  size_t v23; // rax
  LONGLONG v24; // rdi
  int v25; // ecx
  int v27; // r9d
  char v28; // cl
  __int64 v29; // rax
  __int64 v30; // rbx
  int SizeForMappingPairs; // eax
  unsigned int v32; // edx
  _BYTE *v33; // rax
  int Length; // r8d
  char v35; // [rsp+70h] [rbp-138h]
  int v36; // [rsp+74h] [rbp-134h]
  unsigned int v37; // [rsp+74h] [rbp-134h]
  PVOID P; // [rsp+80h] [rbp-128h] BYREF
  LONGLONG v40; // [rsp+88h] [rbp-120h] BYREF
  __int16 v41; // [rsp+90h] [rbp-118h]
  unsigned int v42; // [rsp+94h] [rbp-114h]
  __int64 v43; // [rsp+98h] [rbp-110h]
  LONGLONG v44; // [rsp+A0h] [rbp-108h] BYREF
  PCUNICODE_STRING ConstantNameB; // [rsp+A8h] [rbp-100h]
  size_t v46; // [rsp+B0h] [rbp-F8h]
  __int64 v47; // [rsp+B8h] [rbp-F0h]
  LONGLONG v48; // [rsp+C0h] [rbp-E8h] BYREF
  LONGLONG v49; // [rsp+C8h] [rbp-E0h] BYREF
  _QWORD v50[10]; // [rsp+D0h] [rbp-D8h] BYREF
  _BYTE v51[64]; // [rsp+120h] [rbp-88h] BYREF
  __int16 v52; // [rsp+1D0h] [rbp+28h]

  v8 = a4;
  ConstantNameB = a4;
  v47 = a1;
  v49 = 0LL;
  v40 = 0LL;
  v44 = 0LL;
  v36 = 0;
  v11 = *(_QWORD *)(a2 + 168);
  LODWORD(v46) = 64;
  v35 = 0;
  v43 = *(_QWORD *)(v11 + 96);
  v52 = *(_WORD *)(v43 + 776) & a5;
  v12 = (NtfsGetSizeForMappingPairs(a2 + 384, *(_DWORD *)(v43 + 344), 0LL, 0LL, &v40) + 7) & 0xFFFFFFF8;
  v42 = v12;
  v41 = v52 & 0x80FF;
  if ( (v52 & 0x80FF) != 0 )
  {
    v28 = 4;
    v35 = 4;
    v29 = v43;
    if ( !(_BYTE)v52 )
    {
      v32 = *(_DWORD *)(v43 + 4820);
      if ( v32 < 0x10 )
      {
        do
          --v28;
        while ( v32 < 1 << v28 );
        v35 = v28;
        v29 = v43;
      }
    }
    v30 = 1LL << v28;
    if ( v40 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsLookupLastNtfsMcbEntry(a2 + 384, &v44, &v49) )
      {
LABEL_40:
        v13 = 72LL;
        LODWORD(v46) = 72;
        v8 = ConstantNameB;
        goto LABEL_3;
      }
      P = (PVOID)((-v30 & (v44 + 1)) - 1);
      SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, *(_DWORD *)(v43 + 344), 0LL, (__int64 *)&P, &v40);
    }
    else
    {
      P = (PVOID)((v40 & -v30) - 1);
      SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, *(_DWORD *)(v29 + 344), 0LL, (__int64 *)&P, &v40);
    }
    v12 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v42 = v12;
    goto LABEL_40;
  }
  v13 = (unsigned int)v46;
LABEL_3:
  if ( v8 )
    v14 = (v8->Length + 7) & 0xFFFFFFF8;
  else
    v14 = 0;
  LODWORD(P) = v12 + v14 + v13;
  while ( 1 )
  {
    if ( v36 )
    {
      NtfsCleanupAttributeContext(v13, a8);
      memset(a8, 0, 0x58uLL);
    }
    ++v36;
    if ( !a7 && NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), a3, ConstantNameB, 0LL, 0, 0LL, 0, (__int64)a8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203835, v27, v11 + 8, v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031C3BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 203835LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 203835LL);
    }
    v15 = a8[2];
    if ( v15 )
    {
      CcUnpinData(v15);
      a8[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(void **)(v11 + 96), v11, (int *)(v11 + 8), a8[10], a8 + 2, a8 + 1, a8);
    NtfsFindInFileRecord(a1, v11, (unsigned int *)*a8, (unsigned __int64 *)a8, a3, ConstantNameB, 0, 0LL, 0, 0LL);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v43 + 48),
      (LARGE_INTEGER)((unsigned __int64)*(unsigned int *)(v11 + 8) << *(_BYTE *)(v43 + 492)),
      *(_DWORD *)(v43 + 360),
      a8 + 2);
    v16 = (unsigned int)P;
    v17 = (unsigned int)P;
    if ( a8[5] )
    {
      v33 = a8[6];
      if ( a8[1] <= v33 && *a8 >= v33 )
      {
        if ( v33[8] )
        {
          v17 = (_DWORD)P + 16;
        }
        else
        {
          if ( ConstantNameB )
            Length = ConstantNameB->Length;
          else
            Length = 2;
          v16 = (unsigned int)P;
          v17 = (_DWORD)P + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
    v18 = (LARGE_INTEGER *)a8[1];
    if ( v18[3].HighPart - v18[3].LowPart >= v17 )
      break;
    MakeRoomForAttribute(a1, v11);
  }
  v48 = (LONGLONG)a8[1];
  v37 = *(_DWORD *)a8 - (_DWORD)v18;
  memset(v50, 0, 0x48uLL);
  v50[0] = __PAIR64__(v16, a3);
  LOBYTE(v50[1]) = 1;
  v19 = (char *)v50 + (unsigned int)v46;
  if ( ConstantNameB )
  {
    v20 = ConstantNameB->Length;
    if ( ConstantNameB->Length )
    {
      BYTE1(v50[1]) = v20 >> 1;
      WORD1(v50[1]) = v46;
      LOWORD(v19) = ((v20 + 7) & 0xFFF8) + (_WORD)v19;
    }
  }
  WORD2(v50[1]) = v52;
  HIWORD(v50[1]) = v18[5].LowPart;
  if ( HIWORD(v50[1]) > 0xF000u )
    HIWORD(v50[1]) = NtfsScanForFreeInstance(a1, v11, v18);
  LOWORD(v50[4]) = (_WORD)v19 - (v21 + 208);
  BYTE2(v50[4]) = v35;
  PoolWithTag = v51;
  P = v51;
  v23 = v12;
  v46 = v12;
  if ( v12 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v12, 0x4146744Eu);
    P = PoolWithTag;
    v23 = v46;
  }
  memset(PoolWithTag, 0, v23);
  v44 = -1LL;
  v50[3] = -1LL;
  if ( NtfsLookupLastNtfsMcbEntry(a2 + 384, &v44, &v49) )
  {
    NtfsBuildMappingPairs(a1, a2 + 384, 0LL, &v40, PoolWithTag);
    v24 = v40;
    v50[3] = v40;
    v50[5] = (v40 + 1) << *(_DWORD *)(v43 + 488);
    if ( v41 )
      v50[8] = *(_QWORD *)(a2 + 456);
  }
  else
  {
    v24 = v44;
    v40 = v44;
  }
  NtfsRestartInsertAttribute(v18, v37, v50, ConstantNameB, PoolWithTag, v42);
  if ( a6 )
    v18[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v43 + 48),
               a8[2],
               5,
               (__int64 *)((char *)v18 + v37),
               SHIDWORD(v50[0]),
               6,
               0LL,
               0,
               (unsigned __int64)*(unsigned int *)(v11 + 8) << *(_BYTE *)(v43 + 492),
               v37,
               0,
               *(_DWORD *)(v43 + 360));
  if ( PoolWithTag != v51 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( a8[5] )
    NtfsAddToAttributeList(a1, v11, *(_QWORD *)(v11 + 8), a8);
  v25 = *(_DWORD *)(a2 + 184);
  if ( (v25 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v50[5] && *(_QWORD *)(a2 + 448) > v50[5] )
  {
    if ( (v25 & 0x200) != 0 )
      v24 = v40;
    *(_QWORD *)(a2 + 448) = v50[5];
  }
  *(_QWORD *)(a2 + 24) = v50[5];
  if ( v24 == v44 )
    return 1LL;
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 28) )
  {
    NtfsAddAttributeAllocation(a1, a2, (__int64 *)a8, 0LL, 0LL, 0);
    return 1LL;
  }
  NtfsDeallocateClusters(a1, *(_QWORD *)(v11 + 96), a2, v24 + 1, 0x7FFFFFFFFFFFFFFFLL, (_QWORD *)(a2 + 456));
  NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v24 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
  {
    v48 = (v24 - v44) << *(_BYTE *)(*(_QWORD *)(v11 + 96) + 488LL);
    NtfsConditionallyUpdateQuota(a1, v11, (__int64)&v48, 0LL, 1);
  }
  return 0LL;
}
