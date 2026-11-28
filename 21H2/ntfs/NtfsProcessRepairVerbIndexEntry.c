/*
 * XREFs of NtfsProcessRepairVerbIndexEntry @ 0x1C024965C
 * Callers:
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x1C0051B4C (NtfsPostRepairRequest.c)
 *     NtfsFindIndexEntry @ 0x1C00E3000 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024CA08 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddMsg @ 0x1C024E618 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C024FBFC (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbIndexEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  _BYTE *PoolWithTag; // r12
  unsigned __int8 v9; // cl
  __int16 v10; // dx
  __int64 v11; // rcx
  __int64 QuadPart; // rdi
  int v13; // eax
  int v14; // ebx
  unsigned __int8 *v15; // rsi
  bool v16; // cl
  __int64 v17; // rdi
  bool v18; // al
  int v19; // eax
  int v20; // ebx
  char v21; // di
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rdi
  LARGE_INTEGER v25; // rbx
  bool v26; // zf
  _DWORD *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r9
  __int64 v30; // [rsp+20h] [rbp-178h]
  size_t Size; // [rsp+38h] [rbp-160h]
  char v32; // [rsp+51h] [rbp-147h]
  char v33; // [rsp+52h] [rbp-146h] BYREF
  bool v34; // [rsp+53h] [rbp-145h]
  char v35[4]; // [rsp+54h] [rbp-144h] BYREF
  __int64 v36; // [rsp+58h] [rbp-140h] BYREF
  int v37[2]; // [rsp+60h] [rbp-138h] BYREF
  unsigned int v38; // [rsp+6Ch] [rbp-12Ch]
  __int64 v39; // [rsp+70h] [rbp-128h] BYREF
  int v41[2]; // [rsp+80h] [rbp-118h]
  _BYTE *v42; // [rsp+88h] [rbp-110h]
  PSLIST_ENTRY Scb; // [rsp+90h] [rbp-108h]
  PVOID Bcb; // [rsp+98h] [rbp-100h] BYREF
  void *v45; // [rsp+A0h] [rbp-F8h] BYREF
  BOOL v46; // [rsp+A8h] [rbp-F0h]
  __int64 v47; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-E0h]
  __int64 v49; // [rsp+C0h] [rbp-D8h]
  __int128 v50; // [rsp+C8h] [rbp-D0h] BYREF
  __int128 v51; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v52; // [rsp+E8h] [rbp-B0h]
  LARGE_INTEGER v53; // [rsp+F0h] [rbp-A8h]
  __int64 v54; // [rsp+F8h] [rbp-A0h]
  __int64 v55[19]; // [rsp+100h] [rbp-98h] BYREF
  char v56; // [rsp+1A8h] [rbp+10h] BYREF
  char v57; // [rsp+1B8h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v52 = v6;
  v7 = *(_QWORD *)(v6 + 32);
  v49 = v7;
  v39 = 0LL;
  v51 = 0LL;
  v50 = 0LL;
  v47 = 0LL;
  Bcb = 0LL;
  PoolWithTag = 0LL;
  v42 = 0LL;
  v36 = 0LL;
  Scb = 0LL;
  v32 = 0;
  v34 = 0;
  *(_QWORD *)v37 = 0LL;
  memset(v55, 0, 0x58uLL);
  v45 = 0LL;
  *(_QWORD *)v41 = *(_QWORD *)(a1 + 96);
  v53 = *(LARGE_INTEGER *)v41;
  *(_WORD *)(v6 + 2) |= 0x10u;
  v9 = *(_BYTE *)(v6 + 45);
  if ( 2LL * v9 != 8 || *(_QWORD *)(v6 + 46) != 0x30003300490024LL )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v9 = *(_BYTE *)(v6 + 45);
  }
  v10 = v9;
  v11 = v6 + 48 + 2LL * v9;
  v48 = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v51) = 2 * v10;
    LOWORD(v51) = 2 * v10;
    *((_QWORD *)&v51 + 1) = v6 + 46;
    WORD1(v50) = 2 * *(unsigned __int8 *)(v11 + 64);
    LOWORD(v50) = WORD1(v50);
    *((_QWORD *)&v50 + 1) = v11 + 66;
    NtfsRepairLogAddMsg(
      a3,
      25017LL,
      L"%I64x%wZ%wZ%x%x",
      v7,
      &v51,
      &v50,
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( v7 == v39 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3034799LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034799LL);
  }
  QuadPart = *(_QWORD *)v41;
  v13 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v41, 12, &v36, v7);
  v38 = v13;
  if ( v13 == -1073741275 || v13 == -1073741807 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x4040uLL;
  }
  else
  {
    if ( v13 < 0 )
    {
      *(_QWORD *)(a2 + 112) |= 0x40uLL;
      v14 = v38;
      if ( NtfsStatusDebugFlags && v38 < 0xFFFFFFED && v38 != -1073741802 && v38 + 2147483643 > 1 && v38 != -1073741608 )
        NtfsStatusTraceAndDebugInternal(a1, v38, 3034844LL);
      NtfsRaiseStatusInternal(a1, v14, 0, 0, 3034844LL);
    }
    Scb = NtfsCreateScb(a1, v36, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !Scb )
    {
      *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x800040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3034866LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034866LL);
    }
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    v32 = 1;
    if ( !(unsigned __int8)NtfsFindIndexEntry(a1, (__int64)Scb, v48, 0, 0LL, &Bcb, &v47, 0LL) )
    {
      *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x4040uLL;
      goto LABEL_69;
    }
    v15 = (unsigned __int8 *)(v47 + 16);
    v54 = v47 + 16;
    v16 = v7 != *(_QWORD *)(v47 + 16);
    v46 = v16;
    v34 = v16;
    v17 = *(_QWORD *)v47;
    v39 = *(_QWORD *)v47;
    PoolWithTag = ExAllocatePoolWithTag(
                    (POOL_TYPE)(PoolType | 0x10),
                    2LL * *(unsigned __int8 *)(v47 + 80) + 66,
                    0x4846744Eu);
    v42 = PoolWithTag;
    memmove(PoolWithTag, v15, 2LL * v15[64] + 66);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *((_QWORD *)&Scb[10].Next + 1), 0);
    v32 = 0;
    if ( v36 )
    {
      v33 = 0;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v36 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v36 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v36 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v36, 0LL, 0, &v33);
      if ( !v33 )
        NtfsReleaseFcbEx(a1, v36, 0);
      v36 = 0LL;
      v7 = v49;
      v17 = v39;
      PoolWithTag = v42;
      v18 = v34;
    }
    else
    {
      v18 = v46;
    }
    if ( v18 )
    {
      QuadPart = *(_QWORD *)v41;
    }
    else
    {
      v30 = v17;
      QuadPart = *(_QWORD *)v41;
      v19 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v41, 15, (__int64 *)v37, v30);
      v38 = v19;
      if ( v19 != -1073741807 && v19 != -1073741275 )
      {
        if ( v19 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          v20 = v38;
          if ( NtfsStatusDebugFlags
            && v38 < 0xFFFFFFED
            && v38 != -1073741802
            && v38 + 2147483643 > 1
            && v38 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v38, 3035010LL);
          }
          NtfsRaiseStatusInternal(a1, v20, 0, 0, 3035010LL);
        }
        v21 = 0;
        v35[0] = 0;
        v22 = NtfsLookupInFileRecord(
                a1,
                *(__int64 *)v37,
                (_DWORD *)(*(_QWORD *)v37 + 8LL),
                48,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v55);
        while ( v22 )
        {
          v24 = v55[0] + *(unsigned __int16 *)(v55[0] + 20);
          if ( *(_QWORD *)v24 == v7
            && *(_DWORD *)v24 == *(_DWORD *)PoolWithTag
            && *(_BYTE *)(v24 + 64) == PoolWithTag[64]
            && !memcmp((const void *)(v24 + 66), PoolWithTag + 66, 2LL * *(unsigned __int8 *)(v24 + 64))
            && *(_BYTE *)(v24 + 65) == PoolWithTag[65] )
          {
            v21 = 1;
            break;
          }
          v21 = 0;
          if ( v55[5] )
          {
            LODWORD(Size) = 0;
            v22 = NtfsLookupExternalAttribute(a1, *(__int64 *)v37, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v55);
          }
          else
          {
            v22 = NtfsLookupInFileRecord(a1, *(__int64 *)v37, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v55);
          }
        }
        NtfsCleanupAttributeContext(v23, v55);
        v25 = *(LARGE_INTEGER *)v41;
        ExAcquirePushLockSharedEx(*(_QWORD *)v41 + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v37 + 28LL));
        ExReleasePushLockEx(v25.QuadPart + 656, 0LL);
        NtfsTeardownStructures(a1, *(__int64 *)v37, 0LL, 0, v35);
        if ( !v35[0] )
          NtfsReleaseFcbEx(a1, *(__int64 *)v37, 0);
        *(_QWORD *)v37 = 0LL;
        v26 = v21 == 0;
        QuadPart = v25.QuadPart;
        if ( !v26 )
        {
          *(_QWORD *)(a3 + 96) |= 0x100000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x20004040uLL;
          PoolWithTag = v42;
          goto LABEL_69;
        }
        PoolWithTag = v42;
      }
    }
    NtfsRepairDeleteIndexEntryByName(a1, (__int64)&v39, a3);
    if ( (*(_BYTE *)(v52 + 2) & 2) != 0 && !WORD2(v39) )
    {
      if ( v45 )
        memset(v45, 0, 0x1F0uLL);
      v38 = NtfsInitializeIrpContextInternal(0LL, 0, 0, (unsigned __int64 *)&v45);
      if ( (v38 & 0x80000000) == 0 )
      {
        v27 = v45;
        NtfsSetIrpContextVcb((__int64)v45, QuadPart);
        v27[5] = -1073741566;
        NtfsAttachCorruption_BadOrOrphanFRS(v28, 0x1002u, 3035158, v29, (int *)&v39, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)v27, 65792, 0LL, (_LIST_ENTRY *)0x162002E5016LL);
        if ( *((_QWORD *)v27 + 47) )
          NtfsPostRepairRequest((__int64)v27, 0LL);
      }
    }
  }
LABEL_69:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v32 )
    NtfsReleaseFcbEx(a1, *((_QWORD *)&Scb[10].Next + 1), 0);
  if ( v36 )
  {
    v56 = 0;
    ExAcquirePushLockSharedEx(*(_QWORD *)(v36 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v36 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v36 + 96) + 656LL, 0LL);
    NtfsTeardownStructures(a1, v36, 0LL, 0, &v56);
    if ( !v56 )
      NtfsReleaseFcbEx(a1, v36, 0);
    v36 = 0LL;
  }
  if ( *(_QWORD *)v37 )
  {
    v57 = 0;
    ExAcquirePushLockSharedEx(QuadPart + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v37 + 28LL));
    ExReleasePushLockEx(QuadPart + 656, 0LL);
    NtfsTeardownStructures(a1, *(__int64 *)v37, 0LL, 0, &v57);
    if ( !v57 )
      NtfsReleaseFcbEx(a1, *(__int64 *)v37, 0);
    *(_QWORD *)v37 = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v45 )
    NtfsCleanupIrpContext((__int64)v45, 0);
}
