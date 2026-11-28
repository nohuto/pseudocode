/*
 * XREFs of NtfsUpdateFileNameInParent @ 0x1C00F31E0
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C00F2C10 (NtfsUpdateDuplicateInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C02517FC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0251C90 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F3C40 (NtfsUpdateFileNameInIndex.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateDupInfo @ 0x1C0174838 (TxfUpdateDupInfo.c)
 *     TxfDereferenceTransaction @ 0x1C01897E4 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01899E4 (TxfTransMgrSearchAddTrans.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C020043C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0232784 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsUpdateFileNameInParent(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  bool v10; // r15
  unsigned __int8 v11; // r12
  char v12; // r13
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // cl
  __int64 v16; // rdi
  unsigned __int8 v17; // al
  int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int16 v21; // ax
  unsigned __int8 v22; // al
  char v23; // cl
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  __int128 *v27; // rax
  int v28; // eax
  char i; // r15
  __int64 v30; // rbx
  __int64 v31; // r9
  char v32; // al
  int v33; // edx
  int v34; // r9d
  PVOID v35; // rsi
  __int64 v36; // rdi
  int v38; // [rsp+28h] [rbp-1C0h]
  size_t Size; // [rsp+38h] [rbp-1B0h]
  size_t Sizea; // [rsp+38h] [rbp-1B0h]
  char v41; // [rsp+50h] [rbp-198h]
  char v42; // [rsp+51h] [rbp-197h]
  char v43; // [rsp+54h] [rbp-194h] BYREF
  char v44; // [rsp+55h] [rbp-193h] BYREF
  char v45; // [rsp+56h] [rbp-192h]
  __int16 v46; // [rsp+58h] [rbp-190h] BYREF
  __int64 v47; // [rsp+60h] [rbp-188h] BYREF
  __int64 v48; // [rsp+68h] [rbp-180h]
  char v49; // [rsp+70h] [rbp-178h]
  int v50[2]; // [rsp+78h] [rbp-170h] BYREF
  PVOID P; // [rsp+80h] [rbp-168h] BYREF
  __int128 v52; // [rsp+88h] [rbp-160h] BYREF
  __int128 v53; // [rsp+98h] [rbp-150h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-140h]
  _QWORD v55[3]; // [rsp+B0h] [rbp-138h] BYREF
  _DWORD v56[2]; // [rsp+C8h] [rbp-120h] BYREF
  __int64 v57; // [rsp+D0h] [rbp-118h]
  __int128 v58; // [rsp+D8h] [rbp-110h]
  __int64 v59[12]; // [rsp+F0h] [rbp-F8h] BYREF
  __int128 v60; // [rsp+150h] [rbp-98h] BYREF
  __int128 v61; // [rsp+160h] [rbp-88h]
  __int128 v62; // [rsp+170h] [rbp-78h]
  __int64 v63; // [rsp+180h] [rbp-68h]
  __int64 v64; // [rsp+188h] [rbp-60h]
  __int128 v65; // [rsp+190h] [rbp-58h] BYREF

  P = a3;
  v55[2] = a1;
  v55[1] = a2;
  v10 = 0;
  v41 = 0;
  v53 = 0LL;
  v52 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v11 = 0;
  v49 = 0;
  v12 = 0;
  v45 = 0;
  *(_QWORD *)v50 = 0LL;
  v54 = 0LL;
  memset(v59, 0, 0x58uLL);
  v56[1] = 0;
  v58 = 0LL;
  v56[0] = 6;
  v57 = a4;
  *(_QWORD *)&v58 = a5;
  v59[10] = (__int64)v56;
  if ( *(int *)(*(_QWORD *)(a4 + 168) + 176LL) < 0 )
    goto LABEL_6;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v11 = 1;
    goto LABEL_6;
  }
  v14 = *(_QWORD *)(a2 + 328);
  if ( v14 && a2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL) + 168LL) )
  {
    v65 = 0LL;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    v23 = 1;
    v41 = 1;
    v24 = *(_QWORD *)(a2 + 328);
    if ( (*(_DWORD *)(v24 + 4) & 0x109) != 9 )
      goto LABEL_25;
    v25 = *(_QWORD *)(v24 + 88);
    v60 = *(_OWORD *)(v25 + 16);
    v61 = *(_OWORD *)(v25 + 32);
    v62 = *(_OWORD *)(v25 + 48);
    v63 = *(_QWORD *)(v25 + 64);
    v26 = *(_QWORD *)(v24 + 24);
    v10 = v26 == *(_QWORD *)(a1 + 392);
    v65 = *(_OWORD *)(v26 + 256);
    ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
    v23 = 0;
    v41 = 0;
    if ( !v10 )
    {
      v28 = TxfTransMgrSearchAddTrans(*(_QWORD *)(a2 + 320), &v65, 0LL, 16LL, a1, &v47);
      if ( v28 == -1072103421 )
      {
        v11 = 1;
        v47 = 0LL;
        goto LABEL_6;
      }
      if ( !v28 || v28 == 29 )
      {
        v10 = 1;
        v23 = 0;
LABEL_24:
        *((_QWORD *)&v53 + 1) = a5 + 66;
        LOWORD(v53) = 2 * *(unsigned __int8 *)(a5 + 64);
        *((_QWORD *)&v52 + 1) = 0LL;
        LOWORD(v52) = 0;
LABEL_25:
        if ( v23 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
          v41 = 0;
        }
        goto LABEL_4;
      }
      v23 = 0;
    }
    if ( !v10 )
      goto LABEL_25;
    goto LABEL_24;
  }
LABEL_4:
  NtfsUpdateFileNameInIndex(a1, a4, a5, (void *)(a2 + 128), a2 + 8, 0, (__int64)P);
  v15 = *(_BYTE *)(a5 + 65);
  if ( (unsigned __int8)((v15 & 3) - 1) <= 1u )
  {
    if ( (v15 & 1) != 0 )
      v42 = 2;
    else
      v42 = 1;
    v17 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v59);
    v19 = v17;
    if ( !v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208334, v18, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032DCELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208334LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208334LL);
    }
    while ( (_BYTE)v19 )
    {
      v20 = v59[0] + *(unsigned __int16 *)(v59[0] + 20);
      *(_QWORD *)v50 = v20;
      v54 = v20;
      if ( *(_BYTE *)(v20 + 65) == v42 )
        goto LABEL_12;
      if ( v59[5] )
      {
        LODWORD(Size) = 0;
        v22 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v59);
      }
      else
      {
        v22 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v59);
      }
      v19 = v22;
    }
    LODWORD(v20) = v50[0];
LABEL_12:
    if ( !(_BYTE)v19 )
    {
      i = a6;
      if ( a6 )
      {
        v30 = a2 + 8;
LABEL_57:
        if ( i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208417, v18, v30, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032E21LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208417LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v30, a2, 208417LL);
        }
      }
      else
      {
        NtfsCleanupAttributeContext(v19, v59);
        memset(v59, 0, 0x58uLL);
        v59[10] = (__int64)v56;
        v30 = a2 + 8;
        for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v59); i; i = v32 )
        {
          v31 = v59[0] + *(unsigned __int16 *)(v59[0] + 20);
          if ( ((*(_BYTE *)(v31 + 65) ^ *(_BYTE *)(a5 + 65)) & 3) == 0
            && *(_DWORD *)v31 == *(_DWORD *)a5
            && *(_BYTE *)(v31 + 64) == *(_BYTE *)(a5 + 64)
            && !memcmp((const void *)(v31 + 66), (const void *)(a5 + 66), 2LL * *(unsigned __int8 *)(v31 + 64)) )
          {
            goto LABEL_57;
          }
          if ( v59[5] )
          {
            LODWORD(Sizea) = 0;
            v32 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v59);
          }
          else
          {
            v32 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v59);
          }
        }
      }
      *(_QWORD *)v50 = 0LL;
      P = 0LL;
      v46 = 0;
      v44 = 0;
      v43 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v56,
                               (unsigned int)v50,
                               (unsigned int)&v44,
                               (__int64)&P,
                               (__int64)&v46,
                               (__int64)&v43) )
      {
        v64 = 0x14F00032E28LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 208424, 0, v38);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032E28LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 208424LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208424LL);
      }
      v35 = P;
      v36 = *(_QWORD *)v50;
      NtfsAttachCorruption_IndexEntry(a1, v33, 208424, v34, v50[0], v46, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032E28LL);
      if ( v43 )
        ExFreePoolWithTag(v35, 0);
      if ( v44 )
      {
        v55[0] = *(_QWORD *)(*(_QWORD *)(v36 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v36 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208424LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v55, 0, 208424LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208424LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v50 + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)v50 + 168LL),
        208424LL);
    }
    NtfsUpdateFileNameInIndex(a1, a4, v20, (void *)(a2 + 128), a2 + 8, a7, 0LL);
    if ( !v10 )
      goto LABEL_6;
    v21 = 2 * *(unsigned __int8 *)(*(_QWORD *)v50 + 64LL);
    if ( v42 == 2 )
    {
      *((_QWORD *)&v52 + 1) = *(_QWORD *)v50 + 66LL;
    }
    else
    {
      *((_QWORD *)&v53 + 1) = *(_QWORD *)v50 + 66LL;
      LOWORD(v53) = v21;
      *((_QWORD *)&v52 + 1) = a5 + 66;
      v21 = 2 * *(unsigned __int8 *)(a5 + 64);
    }
    LOWORD(v52) = v21;
  }
  if ( !v10 )
  {
LABEL_6:
    v16 = v48;
    goto LABEL_77;
  }
  if ( !v47 || v47 == *(_QWORD *)(a1 + 392) )
  {
    v16 = v48;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 392);
    v48 = v16;
    v12 = 1;
    v45 = 1;
    *(_QWORD *)(a1 + 392) = v47;
    v47 = 0LL;
  }
  v27 = &v52;
  if ( !*((_QWORD *)&v52 + 1) )
    v27 = 0LL;
  TxfUpdateDupInfo(a1, a4, (unsigned int)&v60, a2, (__int64)&v53, (__int64)v27);
LABEL_77:
  if ( v41 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  if ( v47 )
  {
    LOBYTE(v13) = 1;
    TxfDereferenceTransaction(&v47, v13);
  }
  if ( v12 )
  {
    LOBYTE(v13) = 1;
    TxfDereferenceTransaction(a1 + 392, v13);
    *(_QWORD *)(a1 + 392) = v16;
  }
  if ( v59[2] )
  {
    CcUnpinData((PVOID)v59[2]);
    v59[2] = 0LL;
  }
  if ( v59[5] )
  {
    CcUnpinData((PVOID)v59[5]);
    v59[5] = 0LL;
  }
  if ( v59[9] )
    CcUnpinData((PVOID)v59[9]);
  return v11;
}
