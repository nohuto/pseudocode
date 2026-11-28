/*
 * XREFs of NtfsConvertToNonresident @ 0x1C00DB4F4
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002500 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSetAllocationInfo @ 0x1C00D52A4 (NtfsSetAllocationInfo.c)
 *     NtOfsSetLength @ 0x1C00DA524 (NtOfsSetLength.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     MakeRoomForAttribute @ 0x1C017B8D8 (MakeRoomForAttribute.c)
 *     NtfsResizeCorruptLog @ 0x1C0184470 (NtfsResizeCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AE290 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F4350 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01F5370 (NtfsRenameAttributePriv.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsStreamRename @ 0x1C0211CE4 (NtfsStreamRename.c)
 *     NtfsRearrangeFile @ 0x1C02227B8 (NtfsRearrangeFile.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022BE94 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025F050 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C027666C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0282090 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0002C20 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_3914833209__private_IsEnabledDeviceUsage @ 0x1C0033E00 (Feature_3914833209__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DBC4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, __int64 a3, char a4, _BYTE *a5)
{
  _BYTE *v9; // r12
  int v10; // ecx
  char v11; // al
  char v12; // r13
  int v13; // r9d
  __int64 Scb; // rax
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rax
  size_t v19; // rbx
  int v20; // ecx
  __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // rax
  char *MappedSystemVa; // rax
  char *v25; // r13
  ULONG v26; // r15d
  __int64 v27; // rcx
  char v28; // r13
  __int64 v29; // rbx
  int v30; // r9d
  PVOID v31; // rcx
  unsigned int v32; // ecx
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  int v34; // [rsp+30h] [rbp-178h]
  int v35; // [rsp+38h] [rbp-170h]
  int v36; // [rsp+40h] [rbp-168h]
  char v37; // [rsp+60h] [rbp-148h]
  char v38; // [rsp+61h] [rbp-147h]
  char v39[2]; // [rsp+62h] [rbp-146h] BYREF
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  ULONG NumberOfBytes_4; // [rsp+68h] [rbp-140h]
  __int16 v42; // [rsp+6Ch] [rbp-13Ch]
  int v43; // [rsp+70h] [rbp-138h]
  int v44; // [rsp+74h] [rbp-134h]
  int v45[4]; // [rsp+78h] [rbp-130h] BYREF
  void *Src; // [rsp+88h] [rbp-120h]
  PMDL MdlChain; // [rsp+90h] [rbp-118h] BYREF
  unsigned int v48; // [rsp+98h] [rbp-110h]
  int v49; // [rsp+9Ch] [rbp-10Ch]
  int v50; // [rsp+A0h] [rbp-108h]
  PVOID P; // [rsp+A8h] [rbp-100h]
  char *v52; // [rsp+B0h] [rbp-F8h]
  _BYTE *v53; // [rsp+B8h] [rbp-F0h]
  __int64 v54; // [rsp+C0h] [rbp-E8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+C8h] [rbp-E0h] BYREF
  _BYTE v56[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v57; // [rsp+140h] [rbp-68h] BYREF

  v9 = a5;
  v53 = a5;
  P = 0LL;
  memset(v56, 0, 0x58uLL);
  v10 = *(_DWORD *)a3;
  v44 = *(_DWORD *)a3;
  v42 = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v54 = 0LL;
  MdlChain = 0LL;
  v38 = 0;
  v39[0] = 0;
  if ( !a4 || (v11 = 1, v10 != 128) )
    v11 = 0;
  v37 = v11;
  v12 = 0;
  *(_OWORD *)v45 = 0LL;
  if ( *(_QWORD *)(a1 + 392) && v10 == 128 && !v11 )
  {
    v37 = 1;
    v12 = 1;
  }
  LOWORD(v45[0]) = 2 * *(unsigned __int8 *)(a3 + 9);
  HIWORD(v45[0]) = v45[0];
  *(_QWORD *)&v45[2] = a3 + *(unsigned __int16 *)(a3 + 10);
  if ( !a5 )
  {
    v9 = v56;
    v53 = v56;
    v38 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)v45, 0LL, 0, 0LL, 0, (__int64)v56) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 202820, v13, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3700031844LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 202820LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202820LL);
    }
    v10 = v44;
  }
  NumberOfBytes = LOWORD(v45[0]);
  v48 = LOWORD(v45[0]);
  Scb = NtfsCreateScb(a1, a2, v10, (unsigned int)v45, 0, 0LL, (__int64)v39);
  v15 = Scb;
  v54 = Scb;
  if ( v12
    && (*(_DWORD *)(Scb + 184) & 0x200) != 0
    && (v16 = *(unsigned int *)(Scb + 32), (_DWORD)v16 != *(_DWORD *)(a3 + 16))
    && (LOBYTE(v36) = 1,
        LOBYTE(v35) = 1,
        LOBYTE(v34) = 1,
        LOBYTE(Priority[0]) = 1,
        NtfsChangeAttributeValue(a1, a2, v16, 0LL, 0, Priority[0], v34, v35, v36, v9),
        (unsigned int)Feature_3914833209__private_IsEnabledDeviceUsage())
    && (a3 = *(_QWORD *)v9, *(_BYTE *)(*(_QWORD *)v9 + 8LL)) )
  {
    v28 = v38;
  }
  else
  {
    NtfsUpdateScbFromAttribute(a1, v15, a3);
    *(_DWORD *)(v15 + 496) |= 0x4000u;
    v17 = *(_QWORD *)(v15 + 480);
    if ( v17 )
      *(_QWORD *)(v17 + 96) = a1;
    if ( *(_DWORD *)(v15 + 240) == 128
      && (v37 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 272) + 16LL), 0LL)) )
    {
      v18 = *(_QWORD *)(a2 + 96);
      v19 = *(unsigned int *)(a3 + 16);
      NumberOfBytes_4 = v19;
      v43 = *(_DWORD *)(v18 + 484) & (v19 + *(_DWORD *)(v18 + 480));
      v49 = v43;
      NumberOfBytes += v43;
      v48 = NumberOfBytes;
      v50 = v19;
      v37 = 1;
      if ( (_DWORD)v19 )
      {
        if ( *(_BYTE *)(a1 + 28) == 4 )
        {
          v20 = *(_DWORD *)(a1 + 12);
          if ( (v20 & 0x100) == 0 )
          {
            v21 = *(_QWORD *)(a1 + 104);
            if ( v21 )
            {
              if ( (*(_DWORD *)(v21 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
              {
                *(_DWORD *)(a1 + 12) = v20 | 0x100;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202929LL);
              }
            }
          }
        }
      }
    }
    else
    {
      v43 = 0;
      v49 = 0;
      NtfsCreateInternalAttributeStream(a1, (__int64)L",.", 0LL);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 264), (struct _CC_FILE_SIZES *)(v15 + 24), v15);
      v19 = *(unsigned int *)(v15 + 40);
      NumberOfBytes_4 = v19;
      v50 = v19;
      if ( (_DWORD)v19 )
      {
        IoStatus = 0LL;
        if ( *(_BYTE *)(a1 + 28) == 4 )
        {
          v22 = *(_DWORD *)(a1 + 12);
          if ( (v22 & 0x100) == 0 )
          {
            v23 = *(_QWORD *)(a1 + 104);
            if ( v23 )
            {
              if ( (*(_DWORD *)(v23 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
              {
                v32 = v22 & 0xFFFFFFFE;
                *(_DWORD *)(a1 + 12) = v32;
                *(_DWORD *)(a1 + 12) = v32 | 0x100;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 203008LL);
              }
            }
          }
        }
        CcMdlRead(*(PFILE_OBJECT *)(v15 + 264), &NtfsLarge0, v19, &MdlChain, &IoStatus);
        if ( (MdlChain->MdlFlags & 5) != 0 )
          MappedSystemVa = (char *)MdlChain->MappedSystemVa;
        else
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
        v52 = MappedSystemVa;
        Src = MappedSystemVa;
        if ( !MappedSystemVa )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 203021LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 203021LL);
        }
      }
    }
    if ( NumberOfBytes <= 8 )
    {
      v25 = &v57;
    }
    else
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 0x4146744Eu);
      v25 = (char *)P;
    }
    *(_QWORD *)&v45[2] = &v25[v43];
    memmove(*(void **)&v45[2], (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)), LOWORD(v45[0]));
    if ( v37 && (Src = v25, v52 = v25, (_DWORD)v19) )
    {
      memmove(v25, (const void *)(a3 + *(unsigned __int16 *)(a3 + 20)), v19);
      v26 = NumberOfBytes_4;
      memset(&v25[v19], 0, NumberOfBytes - LOWORD(v45[0]) - NumberOfBytes_4);
    }
    else
    {
      v26 = NumberOfBytes_4;
    }
    NtfsDeleteAttributeRecord(a1, a2, 15LL, v9);
    LOBYTE(v36) = 1;
    Priority[0] = v26;
    NtfsCreateNonresidentWithValue(a1, a2, v44, (int)v45, Src, *(size_t *)Priority, v42, v15, v36, 1, (__int64)v9);
    v28 = v38;
    if ( !v38 )
    {
      NtfsCleanupAttributeContext(v27, v9);
      memset(v9, 0, 0x58uLL);
      v29 = a2 + 8;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)v45, 0LL, 0, 0LL, 0, (__int64)v9) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203124, v30, v29, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3800031974LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 203124LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v29, a2, 203124LL);
      }
    }
  }
  v31 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v28 )
    NtfsCleanupAttributeContext(v31, v9);
  if ( MdlChain )
    CcMdlReadComplete(*(PFILE_OBJECT *)(v15 + 264), MdlChain);
}
