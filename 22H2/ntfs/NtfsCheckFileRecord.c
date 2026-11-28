/*
 * XREFs of NtfsCheckFileRecord @ 0x1C00DDCA0
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C001A4CC (NtfsNonCachedUsaWrite.c)
 *     NtfsReadMftRecord @ 0x1C00DD800 (NtfsReadMftRecord.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E1790 (NtfsRetrieveOtherFileName.c)
 *     DoAction @ 0x1C0174F68 (DoAction.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018E6C4 (NtfsInitializeExtendDirectory.c)
 *     NtfsPerformVerifyOperation @ 0x1C027FD80 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckAttributeRecord @ 0x1C00DDE50 (NtfsCheckAttributeRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01FC278 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FC4D4 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01FCBE8 (NtfsAttachCorruption_IndexOffset.c)
 */

char __fastcall NtfsCheckFileRecord(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5, _DWORD *a6)
{
  _DWORD *v6; // r15
  __int64 v7; // rbp
  unsigned __int16 v11; // r10
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  int v19; // edx
  __int64 v21; // [rsp+28h] [rbp-70h]
  int v22; // [rsp+38h] [rbp-60h]
  __int64 v23; // [rsp+50h] [rbp-48h]
  __int64 v24; // [rsp+A0h] [rbp+8h] BYREF

  v6 = a6;
  v7 = (__int64)a4;
  LODWORD(v24) = 0;
  *a6 = 0;
  if ( *(_DWORD *)a2 != FileSignature
    || (v11 = *(_WORD *)(a2 + 4), (unsigned __int16)(v11 - 42) > 0x1C4u)
    || (v12 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL), (*(unsigned __int16 *)(a2 + 6) << 9) - 512 != v12)
    || (*(_BYTE *)(a2 + 22) & 1) == 0 )
  {
    *v6 = 1;
    if ( a5 )
    {
      if ( !a4 )
        v7 = a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393415, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x151000600C7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393415LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393415LL);
    }
    return 0;
  }
  v13 = *(_DWORD *)(a2 + 24);
  v14 = (2 * (v12 >> 9) + 51) & 0xFFFFFFF8;
  if ( v13 > v12
    || v13 < v14
    || *(_DWORD *)(a2 + 28) != v12
    || (v15 = *(unsigned __int16 *)(a2 + 20), (unsigned int)v15 < v14)
    || (unsigned int)v15 > v12 - 24
    || (unsigned __int16)v15 <= v11
    || (v16 = *(unsigned __int16 *)(a2 + 20), v15 != ((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL)) )
  {
    *v6 = 2;
    if ( a5 )
    {
      if ( !a4 )
        v7 = a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393450, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x152000600EALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393450LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393450LL);
    }
    return 0;
  }
  if ( !a3 )
    goto LABEL_18;
  if ( (unsigned int)v15 > v14 && (*(_WORD *)(a2 + 42) != *(_WORD *)(a3 + 4) || *(_DWORD *)(a2 + 44) != *(_DWORD *)a3) )
  {
    *v6 = 3;
    if ( a5 )
    {
      if ( !a4 )
        v7 = a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393476, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x15300060104LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393476LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393476LL);
    }
    return 0;
  }
  if ( a4
    && (v17 = *a4, ((*(_QWORD *)a3 ^ *a4) & 0xFFFFFFFFFFFFLL) != 0)
    && (*(_WORD *)(a2 + 36) != WORD2(v17) || *(_DWORD *)(a2 + 32) != (_DWORD)v17) )
  {
    *v6 = 4;
    if ( a5 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393502, (_DWORD)a4, (__int64)a4, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1650006011ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393502LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393502LL);
    }
  }
  else
  {
LABEL_18:
    v18 = v16 + a2;
    if ( *(_DWORD *)(v16 + a2) == -1 )
      return 1;
    while ( (unsigned __int8)NtfsCheckAttributeRecord(
                               *(_QWORD *)(a1 + 96),
                               a2,
                               v18,
                               (_DWORD)a4,
                               (__int64)v6,
                               (__int64)&v24) )
    {
      v18 += *(unsigned int *)(v18 + 4);
      if ( *(_DWORD *)v18 == -1 )
        return 1;
    }
    if ( a5 )
    {
      if ( *v6 == 48 )
      {
        if ( !(_DWORD)v24 )
        {
          if ( !v7 )
            v7 = a3;
          LOBYTE(v22) = 4;
          NtfsAttachCorruption_Connect(
            a1,
            v19,
            393579,
            (int)a4,
            (__int64)&LogFileReference,
            v21,
            160,
            v22,
            L"$I30",
            0LL,
            v23,
            v7);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16C0006016BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393579LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)&LogFileReference, 0, 393579LL);
        }
      }
      else if ( *v6 == 144 )
      {
        if ( (unsigned int)v24 >= 0x20
          && (unsigned int)v24 > *(_DWORD *)(*(unsigned __int16 *)(v18 + 20) + v18 + 16) + 16 )
        {
          if ( !v7 )
            v7 = a3;
          NtfsAttachCorruption_IndexOffset(
            a1,
            v24,
            393624,
            0,
            v7,
            0LL,
            *(_DWORD *)v18,
            *(_BYTE *)(v18 + 9),
            (void *)(v18 + *(unsigned __int16 *)(v18 + 10)),
            -1LL,
            v23,
            0,
            v24 - 16);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15600060198LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393624LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393624LL);
        }
        if ( !v7 )
          v7 = a3;
        NtfsAttachCorruption_IndexAttribute(
          a1,
          v24,
          393608,
          0,
          v7,
          0LL,
          *(_DWORD *)v18,
          *(_BYTE *)(v18 + 9),
          (void *)(v18 + *(unsigned __int16 *)(v18 + 10)));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15500060188LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393608LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393608LL);
      }
      if ( !v7 )
        v7 = a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393634, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x154000601A2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393634LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393634LL);
    }
  }
  return 0;
}
