/*
 * XREFs of NtfsGetReparsePointValue @ 0x1C01100C0
 * Callers:
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C01425C0 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsMoveFcbToDelayCloseTail @ 0x1C0110BE0 (NtfsMoveFcbToDelayCloseTail.c)
 *     NtfsAddScbToFspClose @ 0x1C0110D24 (NtfsAddScbToFspClose.c)
 *     NtfsMapStream @ 0x1C011538C (NtfsMapStream.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsAccessCheck @ 0x1C012A010 (NtfsAccessCheck.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C0236810 (NtfsRaiseFsLimitationStatusInternal.c)
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5, char a6)
{
  int v9; // edi
  char v10; // r12
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdi
  int v18; // r9d
  __int64 v19; // rbx
  _REPARSE_DATA_BUFFER *v20; // rsi
  ULONG v21; // ecx
  __int64 Scb; // rax
  __int64 v23; // rdi
  __int64 v24; // r9
  unsigned int v25; // esi
  __int64 v26; // r8
  NTSTATUS v27; // eax
  bool v28; // bl
  char IsNonEmptyDirectoryReparsePointAllowed; // al
  _REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *p_SymbolicLinkReparseBuffer; // rdi
  unsigned int v31; // r8d
  ULONG ReparseTag; // esi
  _DWORD *i; // rcx
  __int64 v34; // rcx
  bool v35; // dl
  __int64 v36; // rdi
  __int64 v37; // rdi
  unsigned int v38; // ebx
  char v39; // al
  int v40; // eax
  unsigned int v41; // ebx
  PVOID v42; // rax
  unsigned int *v43; // r8
  unsigned int v44; // edx
  unsigned int v45; // edx
  __int64 v46; // rcx
  int v47; // ebx
  PVOID v48; // rdi
  int v49; // eax
  int v50; // r9d
  int v51; // r8d
  __int64 v52; // rax
  unsigned int v53; // ebx
  PVOID PoolWithTag; // rax
  PVOID v55; // rcx
  char v57; // [rsp+50h] [rbp-F8h] BYREF
  char v58; // [rsp+51h] [rbp-F7h]
  char v59; // [rsp+52h] [rbp-F6h]
  char v60; // [rsp+53h] [rbp-F5h]
  char v61; // [rsp+54h] [rbp-F4h]
  unsigned int v62; // [rsp+58h] [rbp-F0h]
  _DWORD Size[3]; // [rsp+5Ch] [rbp-ECh]
  PVOID Bcb; // [rsp+68h] [rbp-E0h] BYREF
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp-D8h]
  void *Src; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-C8h]
  _REPARSE_DATA_BUFFER *v68; // [rsp+88h] [rbp-C0h]
  int v69; // [rsp+90h] [rbp-B8h]
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+98h] [rbp-B0h] BYREF
  PVOID EcpContext; // [rsp+A0h] [rbp-A8h] BYREF
  _REPARSE_DATA_BUFFER *v72; // [rsp+A8h] [rbp-A0h]
  __int128 v73; // [rsp+B0h] [rbp-98h] BYREF
  _QWORD v74[17]; // [rsp+C0h] [rbp-88h] BYREF
  int v77; // [rsp+178h] [rbp+30h]

  v9 = 0;
  v58 = 0;
  v61 = 0;
  v60 = 0;
  if ( !a6 || (v10 = 1, (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) == 0) )
    v10 = 0;
  memset(v74, 0, 0x58uLL);
  Src = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  Bcb = 0LL;
  Entry = 0LL;
  v61 = 1;
  v68 = *(_REPARSE_DATA_BUFFER **)(a2 + 184);
  v11 = 1;
  v69 = 1;
  v12 = *(_QWORD *)(a4 + 328);
  if ( v12 )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v12 + 136)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 328) + 136LL), 1u);
      v9 = 1;
    }
    v13 = *(_QWORD *)(a4 + 328);
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      v14 = *(_QWORD *)(v13 + 24);
      if ( v14 )
      {
        if ( v68 != *(_REPARSE_DATA_BUFFER **)(v14 + 232) )
          v11 = 0;
        v69 = v11;
      }
    }
    if ( v9 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
  }
  if ( !v11 )
  {
    v15 = *(_QWORD *)(a4 + 328);
    if ( (*(_DWORD *)(v15 + 4) & 0x40000) != 0 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v15 + 48) + 8LL);
      *(_QWORD *)&Size[1] = v16;
      NtfsAcquireSharedFcb(a1, v16, 0LL, 1);
      v58 = 1;
      if ( (*(_DWORD *)(v16 + 176) & 0x400) != 0 )
        goto LABEL_19;
      NtfsReleaseFcbEx(a1, v16, 0);
      v58 = 0;
    }
  }
  *(_QWORD *)&Size[1] = a4;
LABEL_19:
  v17 = *(_QWORD *)&Size[1] + 8LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(__int64 *)&Size[1],
          (_DWORD *)(*(_QWORD *)&Size[1] + 8LL),
          192,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v74) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 678171, v18, v17, *(__int64 *)&Size[1], 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A591BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 678171LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v17, Size[1], 678171LL);
  }
  v73 = 0LL;
  v57 = 0;
  v19 = v74[0];
  if ( *(_BYTE *)(v74[0] + 8LL) )
  {
    LOWORD(v73) = 2 * *(unsigned __int8 *)(v74[0] + 9LL);
    WORD1(v73) = v73;
    *((_QWORD *)&v73 + 1) = v74[0] + *(unsigned __int16 *)(v74[0] + 10LL);
    Scb = NtfsCreateScb(a1, Size[1], *(_DWORD *)v74[0], (unsigned int)&v73, 0, 0LL, (__int64)&v57);
    v23 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v19);
    NtfsCreateInternalAttributeStream(a1, v23, 0, 0, (__int64)L"&(", 0LL);
    v24 = *(unsigned int *)(v19 + 48);
    if ( (unsigned int)v24 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 201056LL);
      v40 = NtfsRaiseFsLimitationStatusInternal(3, a1, Size[1], *(_QWORD *)(v19 + 48), 201056LL);
      goto LABEL_139;
    }
    NtfsMapStream(a1, v23, 0LL, v24, &Bcb, &Src);
    v21 = *(_DWORD *)(v19 + 48);
    v20 = (_REPARSE_DATA_BUFFER *)Src;
  }
  else
  {
    v20 = (_REPARSE_DATA_BUFFER *)(v74[0] + *(unsigned __int16 *)(v74[0] + 20LL));
    Src = v20;
    v21 = *(_DWORD *)(v74[0] + 16LL);
    Bcb = (PVOID)v74[2];
    v74[2] = 0LL;
  }
  v68 = v20;
  LODWORD(NumberOfBytes) = v21;
  Size[0] = v21;
  v60 = 1;
  if ( v21 > 0x4000 )
  {
    v62 = v10 == 0 ? 0xC0000278 : 0;
    v25 = v62;
    if ( NtfsStatusDebugFlags
      && v62
      && v62 != 294
      && v62 - 298 > 1
      && v62 != -1073741802
      && v62 + 2147483643 > 1
      && v62 != 259
      && v62 != -1073741608 )
    {
      v26 = 678218LL;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
      goto LABEL_117;
    }
    goto LABEL_117;
  }
  v72 = v20;
  v27 = FsRtlValidateReparsePointBuffer(v21, v20);
  v62 = v27;
  if ( v27 >= 0 )
  {
    v28 = 1;
    v59 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)&Size[1] + 176LL) & 0x10000000) == 0
      || (IsNonEmptyDirectoryReparsePointAllowed = FsRtlIsNonEmptyDirectoryReparsePointAllowed(v20->ReparseTag),
          v57 = 1,
          !IsNonEmptyDirectoryReparsePointAllowed) )
    {
      v57 = 0;
    }
    p_SymbolicLinkReparseBuffer = (_REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *)&v20->SymbolicLinkReparseBuffer;
    v31 = Size[0];
    if ( Size[0] < (unsigned int)v20->ReparseDataLength + 24 )
      p_SymbolicLinkReparseBuffer = 0LL;
    ReparseTag = v20->ReparseTag;
    ExtraCreateParameter = 0LL;
    EcpContext = 0LL;
    if ( *(_DWORD *)(a2 + 200) != ReparseTag )
    {
      *(_DWORD *)(a2 + 200) = ReparseTag;
      *(_QWORD *)(a2 + 216) = 0LL;
      if ( IoGetIrpExtraCreateParameter(*(PIRP *)(a1 + 104), &ExtraCreateParameter) >= 0
        && ExtraCreateParameter
        && FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL) >= 0 )
      {
        for ( i = *(_DWORD **)EcpContext; i != EcpContext; i = *(_DWORD **)i )
        {
          if ( i[4] == ReparseTag
            && (!p_SymbolicLinkReparseBuffer
             || *((_QWORD *)i + 3) == *(_QWORD *)&p_SymbolicLinkReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset
             && *((_QWORD *)i + 4) == *((_QWORD *)&p_SymbolicLinkReparseBuffer->GenericReparseBuffer + 1)) )
          {
            *(_QWORD *)(a2 + 216) = i;
            break;
          }
        }
      }
      v31 = Size[0];
    }
    v34 = *(_QWORD *)(a2 + 216);
    v35 = v10 && (!v34 || (*(_DWORD *)(v34 + 20) & 0x40) == 0);
    if ( v34 )
    {
      *(_DWORD *)(v34 + 20) |= 1u;
      if ( !a6 )
        goto LABEL_81;
      if ( v57 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 216) + 20LL) & 8) != 0 )
        {
LABEL_81:
          if ( !v28 || v35 )
          {
            v52 = *(_QWORD *)(a2 + 216);
            if ( v52 && (*(_DWORD *)(v52 + 20) & 0x80u) != 0 && a6 )
            {
              v53 = v31;
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v31, 0x4346744Eu);
              *(_QWORD *)(a3 + 160) = PoolWithTag;
              memmove(PoolWithTag, Src, v53);
              *(_WORD *)(*(_QWORD *)(a3 + 160) + 6LL) = 0;
            }
            v25 = 0;
            v62 = 0;
            goto LABEL_117;
          }
          v25 = 260;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 260LL, 678312LL);
          v62 = 260;
          v36 = a3;
          if ( (*(_BYTE *)(*(_QWORD *)(a3 + 184) + 2LL) & 4) != 0 )
            a5 += *(_WORD *)(a2 + 68) - *(_WORD *)(a2 + 16);
          if ( !a5 && v72->ReparseTag == -1610612733 )
            NtfsAccessCheck(
              a1,
              a2,
              a4,
              0,
              a3,
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL) + 8LL) + 24LL),
              1,
              0,
              0);
          v77 = v72->ReparseTag;
          if ( v72->ReparseTag != -1610612733 && v72->ReparseTag != -1610612724 )
          {
LABEL_98:
            v41 = NumberOfBytes;
            v42 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x4346744Eu);
            *(_QWORD *)(v36 + 160) = v42;
            memmove(v42, Src, v41);
            v43 = *(unsigned int **)(v36 + 160);
            *((_WORD *)v43 + 3) = a5;
            if ( !*(_BYTE *)(a1 + 28) && *v43 == -1610612724 )
            {
              v44 = v43[4];
              if ( (*(_DWORD *)(*(_QWORD *)&Size[1] + 176LL) & 0x10000000) != 0 )
                v45 = v44 | 0x80000000;
              else
                v45 = v44 | 0x40000000;
              v43[4] = v45;
              v43[4] = v45 | (*(unsigned __int8 *)(a4 + 36) << 28);
            }
            v46 = *(_QWORD *)(a2 + 216);
            if ( v46 && *(int *)(v46 + 20) < 0 )
              *(_WORD *)(v46 + 42) = a5;
            *(_QWORD *)(v36 + 56) = *v43;
            if ( *(_DWORD *)(*(_QWORD *)&Size[1] + 268LL) )
            {
              NtfsMoveFcbToDelayCloseTail(*(_QWORD *)&Size[1]);
            }
            else
            {
              v47 = Size[1];
              if ( !*(_DWORD *)(*(_QWORD *)&Size[1] + 20LL) )
              {
                v48 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList);
                Entry = v48;
                if ( v48 )
                {
                  v49 = NtfsCreateScb(a1, v47, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  LOBYTE(v50) = 1;
                  LOBYTE(v51) = 1;
                  NtfsAddScbToFspClose(a1, v49, v51, v50, v48);
                  Entry = 0LL;
                }
              }
            }
            goto LABEL_117;
          }
          if ( (*(_DWORD *)(a4 + 4) & 8) == 0 )
          {
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a4, 0LL, 0LL);
            v77 = v68->ReparseTag;
          }
          v37 = a2 + 16;
          if ( (*(_DWORD *)(a2 + 156) & 0x40) != 0 )
            v37 = 0LL;
          v38 = *(unsigned __int8 *)(a4 + 36);
          v39 = NtfsEffectiveMode(a3);
          v40 = IoCheckRedirectionTrustLevel((unsigned int)(v77 != -1610612733) + 1, (unsigned int)v39, 0LL, v38, v37);
          LODWORD(v19) = v40;
          if ( v40 >= 0 )
          {
            v36 = a3;
            goto LABEL_98;
          }
LABEL_139:
          if ( NtfsStatusDebugFlags
            && (unsigned int)v40 < 0xFFFFFFED
            && v40 != -1073741802
            && (unsigned int)(v40 + 2147483643) > 1
            && (_DWORD)v19 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v19, 678445LL);
          }
          NtfsRaiseStatusInternal(a1, v19, 0, 0, 678445LL);
        }
      }
      else if ( (*(_DWORD *)(*(_QWORD *)(a2 + 216) + 20LL) & 0x20) != 0 )
      {
        goto LABEL_81;
      }
      v28 = 0;
    }
    else
    {
      if ( !a6 )
        goto LABEL_81;
      v28 = v57 == 0;
    }
    v59 = v28;
    goto LABEL_81;
  }
  if ( v10 )
    v27 = 0;
  v62 = v27;
  v25 = v27;
  if ( NtfsStatusDebugFlags
    && v27
    && (unsigned int)(v27 - 298) > 1
    && (unsigned int)v27 < 0xFFFFFFED
    && v27 != -1073741802
    && (unsigned int)(v27 + 2147483643) > 1
    && v27 != -1073741608 )
  {
    v26 = 678252LL;
    goto LABEL_36;
  }
LABEL_117:
  if ( Entry )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList, Entry);
  v55 = (PVOID)v74[2];
  if ( v74[2] )
  {
    if ( !Bcb )
      goto LABEL_124;
    CcUnpinData(Bcb);
    v55 = (PVOID)v74[2];
  }
  else
  {
    v55 = Bcb;
    v74[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_124:
  if ( v55 )
  {
    CcUnpinData(v55);
    v74[2] = 0LL;
  }
  if ( v74[5] )
  {
    CcUnpinData((PVOID)v74[5]);
    v74[5] = 0LL;
  }
  if ( v74[9] )
  {
    CcUnpinData((PVOID)v74[9]);
    v74[9] = 0LL;
  }
  if ( v58 )
    NtfsReleaseFcbEx(a1, *(__int64 *)&Size[1], 0);
  return v25;
}
