/*
 * XREFs of MoveAttributeToOwnRecord @ 0x1C01EDDE4
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     MakeRoomForAttribute @ 0x1C017B8D8 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C00430B4 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     WPP_SF_qLDLDD @ 0x1C0043BB0 (WPP_SF_qLDLDD.c)
 *     WPP_SF_qLLLL @ 0x1C0043C40 (WPP_SF_qLLLL.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00D822C (NtfsDeleteAttributeAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildMappingPairs @ 0x1C00F6AB4 (NtfsBuildMappingPairs.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00F6D78 (NtfsGetSizeForMappingPairs.c)
 *     NtfsRestartRemoveAttribute @ 0x1C014A4E0 (NtfsRestartRemoveAttribute.c)
 *     UpdateAttributeListEntry @ 0x1C017C25C (UpdateAttributeListEntry.c)
 *     NtfsCloneFileRecord @ 0x1C017C5F8 (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C017C7D8 (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x1C017C9E0 (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C01839AC (NtfsAddToAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

LONGLONG __fastcall MoveAttributeToOwnRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *Src,
        __int64 a4,
        PVOID *a5,
        LARGE_INTEGER **a6,
        unsigned int a7)
{
  unsigned __int16 v11; // ax
  _BYTE *PoolWithTag; // rcx
  unsigned __int8 *i; // rcx
  _WORD *v14; // rdx
  char *v15; // rcx
  unsigned int v16; // r9d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  int v19; // edx
  int v20; // r9d
  PDEVICE_OBJECT v21; // rcx
  int v22; // r9d
  __int64 v23; // r8
  __int64 v24; // r8
  char *v25; // rbx
  int SizeForMappingPairs; // eax
  char *v27; // r9
  LARGE_INTEGER *v28; // r12
  _QWORD *v29; // rax
  __int64 v30; // rdx
  _QWORD *v31; // rax
  unsigned int v32; // ebx
  LARGE_INTEGER v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 v37; // rax
  int v38; // r9d
  __int64 v39; // rcx
  int v40; // r9d
  char v41; // al
  int v42; // r9d
  PVOID v43; // rcx
  __int64 v44; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  size_t Size; // [rsp+38h] [rbp-210h]
  char v48; // [rsp+70h] [rbp-1D8h]
  char v49; // [rsp+71h] [rbp-1D7h]
  char v50; // [rsp+72h] [rbp-1D6h]
  char v51; // [rsp+73h] [rbp-1D5h]
  int v52; // [rsp+78h] [rbp-1D0h]
  char *v53; // [rsp+78h] [rbp-1D0h]
  unsigned int v54; // [rsp+78h] [rbp-1D0h]
  char *v55; // [rsp+78h] [rbp-1D0h]
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  SIZE_T v57; // [rsp+88h] [rbp-1C0h]
  _WORD *v58; // [rsp+90h] [rbp-1B8h]
  void *Srca[2]; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-1A0h] BYREF
  int v61[2]; // [rsp+B0h] [rbp-198h]
  LARGE_INTEGER v62; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-188h]
  unsigned int v64; // [rsp+C8h] [rbp-180h]
  int v65; // [rsp+CCh] [rbp-17Ch]
  char *v66; // [rsp+D0h] [rbp-178h]
  char *v67; // [rsp+D8h] [rbp-170h]
  __int64 v68; // [rsp+E0h] [rbp-168h] BYREF
  __int64 v69; // [rsp+E8h] [rbp-160h] BYREF
  __int64 v70; // [rsp+F0h] [rbp-158h]
  __int64 v71; // [rsp+F8h] [rbp-150h]
  LONGLONG v72; // [rsp+100h] [rbp-148h]
  unsigned __int8 *v73; // [rsp+108h] [rbp-140h]
  PVOID *v74; // [rsp+110h] [rbp-138h]
  LARGE_INTEGER **v75; // [rsp+118h] [rbp-130h]
  __int64 v76; // [rsp+120h] [rbp-128h]
  __int64 v77; // [rsp+128h] [rbp-120h]
  __int64 v78[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v79[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v80[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v74 = a5;
  v76 = (__int64)a5;
  v75 = a6;
  v77 = (__int64)a6;
  v58 = 0LL;
  v62.QuadPart = 0LL;
  *(_OWORD *)Srca = 0LL;
  v68 = 0LL;
  v49 = 0;
  Bcb = 0LL;
  v63 = *(_QWORD *)(a2 + 96);
  LODWORD(v57) = 0;
  v48 = 0;
  v52 = 0;
  v71 = 0LL;
  v51 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v63 + 48) + 168LL) )
  {
    if ( *(_DWORD *)Src == 128 )
    {
      v48 = 1;
      v52 = 1;
    }
    else if ( *(_DWORD *)Src == 176 )
    {
      v52 = 2;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qLDLDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
    }
  }
  memset(v78, 0, 0x58uLL);
  memset(v79, 0, 0x58uLL);
  *(_QWORD *)v61 = *(_QWORD *)(a4 + 8);
  v64 = *(_DWORD *)(*(_QWORD *)v61 + 24LL);
  v65 = *(_DWORD *)Src;
  v11 = 2 * Src[9];
  WORD1(Srca[0]) = v11;
  LOWORD(Srca[0]) = v11;
  PoolWithTag = v80;
  Srca[1] = v80;
  if ( v11 > 0x10u )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v11, 0x4146744Eu);
    Srca[1] = PoolWithTag;
    v11 = (unsigned __int16)Srca[0];
  }
  memmove(PoolWithTag, &Src[*((unsigned __int16 *)Src + 5)], v11);
  if ( Src[8] == 1 )
  {
    v49 = 1;
    v68 = *((_QWORD *)Src + 2);
  }
  for ( i = Src; ; i += *((unsigned int *)i + 1) )
  {
    v73 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !i[8] && *((_DWORD *)i + 4) )
    {
      v51 = 1;
      break;
    }
  }
  v50 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v78);
  if ( v50 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            *(_DWORD *)Src,
            (PCUNICODE_STRING)Srca,
            (unsigned __int64)&v68 & -(__int64)(v49 != 0),
            0,
            0LL,
            0,
            (__int64)v79) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220107, v20, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)Src, (_LIST_ENTRY *)0x5700035BCBLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220107LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220107LL);
    }
  }
  else
  {
    LODWORD(v57) = GetSizeForAttributeList(*(__int64 *)v61);
  }
  v58 = NtfsCloneFileRecord(a1, a2, v52, &Bcb, (LARGE_INTEGER)&v62);
  v72 = v62.QuadPart & 0xFFFFFFFFFFFFLL;
  v67 = (char *)v58 + (unsigned __int16)v58[10];
  memmove(v67, Src, *((unsigned int *)Src + 1));
  v14 = v58;
  v15 = v67;
  *((_WORD *)v67 + 7) = v58[20];
  ++v14[20];
  v53 = &v15[*((unsigned int *)v15 + 1)];
  *(_DWORD *)v53 = -1;
  *((_DWORD *)v53 + 1) = 289896834;
  *((_DWORD *)v14 + 6) = (_DWORD)v53 - (_DWORD)v14 + 8;
  if ( v48 )
  {
    v66 = 0LL;
    v69 = 0LL;
    v60 = 0LL;
    v70 = *(_QWORD *)(v63 + 48) + 384LL;
    v16 = *((_DWORD *)Src + 1) - *((unsigned __int16 *)Src + 16);
    v17 = v16 >> 3;
    if ( a7 > v16 >> 3 )
      v17 = a7;
    if ( v17 <= (unsigned __int64)(unsigned int)v57 + 32 )
      v17 = v57 + 32;
    v18 = ((v17 + 7) & 0xFFFFFFF8) + 8;
    if ( v18 < v16 )
      v19 = v16 - v18;
    else
      v19 = 8;
    v54 = v19;
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qLLLL(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    NtfsCleanupAttributeContext((__int64)v21, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220224, v22, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5800035C40LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220224LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220224LL);
    }
    NtfsGetLastVcnForNewMappingPairSize(a1, a2, (__int64)Src, (__int64 *)Src + 2, v54, &v60);
    v69 = *((_QWORD *)Src + 3);
    NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v63 + 48), v23, (__int64)&v60, (__int64 *)a4, 0);
    v24 = *((_QWORD *)Src + 3) + 1LL;
    v60 = v24;
    v25 = v67;
    *((_QWORD *)v67 + 2) = v24;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(v70, 0xFFFFFFFF, v24, &v69, &v60);
    *((_DWORD *)v25 + 1) = ((LOWORD(Srca[0]) + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
    v27 = v25 + 64;
    v66 = v25 + 64;
    if ( LOWORD(Srca[0]) )
    {
      v25[9] = LOWORD(Srca[0]) >> 1;
      *((_WORD *)v25 + 5) = 64;
      memmove(v25 + 64, Srca[1], LOWORD(Srca[0]));
      v27 = &v66[(LOWORD(Srca[0]) + 7) & 0xFFFFFFF8];
      v66 = v27;
    }
    *((_WORD *)v25 + 16) = (_WORD)v27 - (_WORD)v25;
    v55 = &v25[*((unsigned int *)v25 + 1)];
    *(_DWORD *)v55 = -1;
    *((_DWORD *)v55 + 1) = 289896834;
    v28 = (LARGE_INTEGER *)v58;
    *((_DWORD *)v58 + 6) = (_DWORD)v55 - (_DWORD)v58 + 8;
    *v27 = 0;
    NtfsBuildMappingPairs(a1, v70, *((_QWORD *)v25 + 2), &v60, v27);
    *((_QWORD *)v25 + 3) = v60;
  }
  else
  {
    v29 = v79;
    if ( !v50 )
      v29 = (_QWORD *)a4;
    if ( v29[6] )
    {
      v31 = v79;
      if ( !v50 )
        v31 = (_QWORD *)a4;
      v30 = *(unsigned int *)(v31[4] + 16LL);
    }
    else
    {
      v30 = *(unsigned int *)(a2 + 8);
    }
    v32 = (_DWORD)Src - v61[0];
    v33 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v63 + 48),
            *(void **)(a4 + 16),
            6,
            0LL,
            0,
            5,
            (__int64 *)Src,
            *((_DWORD *)Src + 1),
            v30 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
            (unsigned __int16)Src - LOWORD(v61[0]),
            0,
            *(_DWORD *)(v63 + 360));
    v34 = *(_QWORD *)v61;
    *(LARGE_INTEGER *)(*(_QWORD *)v61 + 8LL) = v33;
    v71 = (__int64)Src;
    NtfsRestartRemoveAttribute(v34, v32);
    v25 = v67;
    v28 = (LARGE_INTEGER *)v58;
  }
  v28[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(v63 + 48),
             Bcb,
             2,
             (__int64 *)v28,
             v28[3].LowPart,
             0,
             0LL,
             0,
             v72 << *(_BYTE *)(v63 + 492),
             0,
             0,
             *(_DWORD *)(v63 + 360));
  v35 = 0LL;
  if ( v50 )
  {
    if ( !v48 )
      UpdateAttributeListEntry(
        a1,
        a2,
        (_DWORD *)(v79[4] + 16LL),
        *(_WORD *)(v79[4] + 24LL),
        (__int64 *)&v62,
        *((_WORD *)v25 + 7),
        0LL,
        v78);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v78);
    memset(v78, 0, 0x58uLL);
    v36 = (__int64)v28;
    if ( v48 )
      v36 = 0LL;
    LODWORD(NumberOfBytes) = v57;
    CreateAttributeList(a1, a2, *(__int64 *)v61, v36, v62.QuadPart, v71, NumberOfBytes, (PVOID *)v78);
  }
  if ( v51 )
  {
    v37 = *(unsigned int *)(*(_QWORD *)v61 + 24LL);
    v35 = v64;
    if ( (unsigned int)v37 < v64 )
      memset((void *)(*(_QWORD *)v61 + v37), 0, v64 - (unsigned int)v37);
  }
  NtfsCleanupAttributeContext(v35, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          a2,
          (_DWORD *)(a2 + 8),
          v65,
          (PCUNICODE_STRING)Srca,
          (unsigned __int64)&v68 & -(__int64)(v49 != 0),
          0,
          0LL,
          0,
          a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220449, v38, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5900035D21LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220449LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220449LL);
  }
  if ( v48 )
  {
    *(_QWORD *)(a4 + 8) = v28;
    *(_QWORD *)a4 = v25;
    *(_QWORD *)(a4 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
    NtfsAddToAttributeList(a1, a2, v62.QuadPart, a4);
    NtfsCleanupAttributeContext(v39, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220490, v40, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A00035D4ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220490LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220490LL);
    }
    while ( v49 && *((_QWORD *)v25 + 2) != *(_QWORD *)(*(_QWORD *)a4 + 16LL) )
    {
      if ( *(_QWORD *)(a4 + 40) )
      {
        LODWORD(Size) = 0;
        v41 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, 0LL, 0, 0LL, Size, a4);
      }
      else
      {
        v41 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, a4);
      }
      if ( !v41 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220508, v42, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B00035D5CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220508LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220508LL);
      }
    }
    v28 = (LARGE_INTEGER *)v58;
  }
  if ( Srca[1] != v80 )
    ExFreePoolWithTag(Srca[1], 0);
  v43 = v74;
  if ( v74 )
  {
    *v74 = Bcb;
    *v75 = v28;
  }
  else
  {
    v43 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)v43, v78);
  NtfsCleanupAttributeContext(v44, v79);
  return v72;
}
