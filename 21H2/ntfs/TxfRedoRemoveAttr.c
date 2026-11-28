/*
 * XREFs of TxfRedoRemoveAttr @ 0x1C0275D54
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C027B410 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C013CCA0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F1D70 (NtfsDeleteReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025F898 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0265114 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRemoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  BOOLEAN v8; // r12
  WCHAR *v9; // rax
  __int64 v10; // rcx
  const CLFS_LSN *v11; // rbx
  const CLFS_LSN *ullOffset; // r15
  unsigned int i; // eax
  const CLFS_LSN *v14; // rdx
  int v15; // ecx
  char v16; // r14
  unsigned int v17; // r12d
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  PSLIST_ENTRY v21; // rax
  __int64 *v22; // r8
  int *v23; // r14
  int v24; // r9d
  __int64 v25; // rdx
  __int64 *v26; // rdi
  signed __int64 v27; // r10
  bool v28; // zf
  signed __int64 v29; // r11
  int v30; // edx
  __int64 v31; // r9
  bool v32; // zf
  __int64 v33; // r8
  __int64 v34; // r9
  char v35; // r15
  int v36; // eax
  PSLIST_ENTRY Scb; // rax
  int *v38; // r15
  int v39; // r9d
  __int64 v40; // rdx
  __int64 *v41; // rdi
  signed __int64 v42; // r10
  bool v43; // zf
  signed __int64 v44; // r11
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-148h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-148h]
  char v47; // [rsp+70h] [rbp-F8h]
  PSLIST_ENTRY v48; // [rsp+78h] [rbp-F0h]
  PVOID Bcb; // [rsp+80h] [rbp-E8h] BYREF
  unsigned int v50; // [rsp+88h] [rbp-E0h]
  const CLFS_LSN *v51; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v52; // [rsp+98h] [rbp-D0h] BYREF
  LARGE_INTEGER v53; // [rsp+A0h] [rbp-C8h] BYREF
  unsigned int *v54; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-B0h] BYREF
  UNICODE_STRING v57; // [rsp+C0h] [rbp-A8h] BYREF
  int v58; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v59; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v60[12]; // [rsp+E0h] [rbp-88h] BYREF
  unsigned int v61; // [rsp+180h] [rbp+18h]

  v8 = 0;
  v59 = 0LL;
  v52 = 0LL;
  v57 = 0LL;
  memset(v60, 0, 0x58uLL);
  v55 = 0LL;
  v51 = 0LL;
  v53.QuadPart = 0LL;
  v56 = 0LL;
  v47 = 0;
  v54 = 0LL;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  v57.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v57.Length = v57.MaximumLength;
  if ( v57.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v9 = 0LL;
  v57.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v59, &v52) < 0 )
    goto LABEL_124;
  NtfsDecodeFileObject(a1, v52, (__int64)&v55, &v51, (__int64)&v53, (__int64)&v56, 0);
  v11 = v51;
  if ( !v51[14].ullOffset )
    goto LABEL_29;
  ullOffset = 0LL;
  if ( LOWORD(v51->offset.idxRecord) == 1794 )
  {
    ullOffset = v51;
  }
  else if ( v51[2].ullOffset )
  {
    ullOffset = (const CLFS_LSN *)v51[21].ullOffset;
  }
  while ( 1 )
  {
    if ( (ullOffset[2].offset.idxRecord & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(ullOffset[12].ullOffset + 2168)) )
    {
      if ( v8 )
        ExReleaseResourceLite((PERESOURCE)ullOffset[14].ullOffset);
      KeWaitForSingleObject(*(PVOID *)(ullOffset[12].ullOffset + 9712), Executive, 0, 0, 0LL);
      goto LABEL_21;
    }
    if ( v8 )
      break;
LABEL_21:
    v8 = ExAcquireResourceExclusiveLite((PERESOURCE)ullOffset[14].ullOffset, 1u);
    if ( !v8 )
      goto LABEL_29;
  }
  v50 = 0;
  for ( i = 0; ; ++i )
  {
    v50 = i;
    if ( i >= 2 )
      break;
    v14 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
    if ( !v14 || v14 == v11 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v11;
      break;
    }
  }
LABEL_29:
  NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
  v15 = *(_DWORD *)(v53.QuadPart + 496);
  if ( (v15 & 0x10000) != 0 )
  {
    v61 = -1073741202;
    goto LABEL_33;
  }
  if ( (v15 & 0x1000000) != 0 )
  {
    v61 = -1073741816;
LABEL_33:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v61, 3232751LL);
    NtfsRaiseStatusInternal(a1, v61, 0, (int)v51, 3232751LL);
  }
  if ( ClfsLsnLess(a4, v11 + 30) )
    goto LABEL_124;
  v10 = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) == 128 )
  {
    memset(v60, 0, 0x58uLL);
    v47 = 1;
    v35 = NtfsLookupInFileRecord(a1, (__int64)v11, &v11[1], 128, &v57, 0LL, 1, 0LL, 0, (__int64)v60);
    if ( v35 )
      NtfsDeleteAttributeRecord(a1, (__int64)v11, 7, (__int64)v60);
    if ( !a4 || (v36 = 1, (v11->offset.cidContainer & 0x100000) != 0) )
      v36 = 0;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      (__int64)v11,
      v33,
      v34,
      (__int64)Timeouta,
      0,
      v36,
      (__int64 *)a4,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    if ( !v35 )
      goto LABEL_124;
    Scb = NtfsCreateScb(a1, (__int64)v11, *(_DWORD *)(a3 + 100), (const void **)&v57, 1, 0LL, 0LL);
    v10 = (__int64)Scb;
    v48 = Scb;
    if ( !Scb )
      goto LABEL_124;
    v22 = (__int64 *)&Scb[28];
    Scb[28].Next = 0LL;
    *((_QWORD *)&Scb[1].Next + 1) = 0LL;
    v38 = (int *)(&Scb[11].Next + 1);
    v39 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v39 & 0x20000) == 0 || (__int64)Scb[2].Next >= 0 )
      goto LABEL_116;
    v40 = 0LL;
    if ( *v22 <= 0 )
      v40 = *v22;
    v41 = (__int64 *)(&Scb[2].Next + 1);
    if ( v40 <= *((_QWORD *)&Scb[2].Next + 1) )
      goto LABEL_116;
    if ( (v39 & 0x200) != 0 )
    {
      v39 = *((_DWORD *)&Scb[11].Next + 2);
      v10 = (__int64)Scb;
    }
    if ( (v39 & 0x20000) != 0 )
    {
      v42 = *v22;
      if ( *v22 < v40 )
      {
        v43 = (v39 & 0x200) == 0;
        goto LABEL_112;
      }
      if ( *v41 > v40 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v44 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v44 < v42 )
          {
            if ( (v39 & 0x200) != 0 )
              v10 = (__int64)Scb;
            *v22 = v44;
          }
          goto LABEL_115;
        }
        if ( (v39 & 0x200) == 0 )
          goto LABEL_114;
        v43 = v42 == v40;
LABEL_112:
        if ( !v43 )
          v10 = (__int64)Scb;
LABEL_114:
        *v22 = v40;
      }
    }
LABEL_115:
    *v41 = v40;
LABEL_116:
    *(_QWORD *)(v10 + 32) = 0LL;
    v30 = *v38;
    if ( (*v38 & 0x200) != 0 )
    {
      v30 = *((_DWORD *)&Scb[11].Next + 2);
LABEL_78:
      v10 = (__int64)v48;
    }
LABEL_79:
    if ( (v30 & 0x20000) == 0 )
      goto LABEL_123;
    v31 = *v22;
    if ( *v22 < 0 )
      goto LABEL_81;
    if ( *(__int64 *)(v10 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) )
      {
        if ( (v30 & 0x200) == 0 )
        {
LABEL_122:
          *v22 = 0LL;
          goto LABEL_123;
        }
        v32 = v31 == 0;
LABEL_120:
        if ( !v32 )
          v10 = (__int64)v48;
        goto LABEL_122;
      }
      if ( v31 > 0 )
      {
LABEL_81:
        v32 = (v30 & 0x200) == 0;
        goto LABEL_120;
      }
    }
LABEL_123:
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_DWORD *)(v10 + 240) = 0;
    *(_DWORD *)(v10 + 496) |= 0x40u;
    goto LABEL_124;
  }
  if ( *(_DWORD *)(a3 + 100) == 192 )
  {
    memset(v60, 0, 0x58uLL);
    v47 = 1;
    v16 = NtfsLookupInFileRecord(a1, (__int64)v11, &v11[1], 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
    if ( v16 )
    {
      NtfsMapAttributeValue(a1, (__int64)v11, (PVOID *)&v54, &v58, &Bcb, v60);
      v17 = *v54;
      if ( !v60[2] )
      {
        v60[2] = (__int64)Bcb;
        goto LABEL_44;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
LABEL_44:
        Bcb = 0LL;
      }
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v55 + 152), 0);
      NtfsDeleteReparsePointInternal(a1, (__int64)v11, v17, 1, (__int64)v60);
    }
    if ( !ClfsLsnEqual(a4, v11 + 30) )
    {
      if ( !a4 || (v20 = 1, (v11->offset.cidContainer & 0x100000) != 0) )
        v20 = 0;
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (__int64)v11,
        v18,
        v19,
        (__int64)Timeout,
        0,
        v20,
        (__int64 *)a4,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    if ( v16 )
    {
      NtfsUpdateFileTimestampsForChange((__int64)v11, v56);
      v21 = NtfsCreateScb(a1, (__int64)v11, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
      v10 = (__int64)v21;
      v48 = v21;
      if ( v21 )
      {
        v22 = (__int64 *)&v21[28];
        v21[28].Next = 0LL;
        *((_QWORD *)&v21[1].Next + 1) = 0LL;
        v23 = (int *)(&v21[11].Next + 1);
        v24 = *((_DWORD *)&v21[11].Next + 2);
        if ( (v24 & 0x20000) != 0 && (__int64)v21[2].Next < 0 )
        {
          v25 = 0LL;
          if ( *v22 <= 0 )
            v25 = *v22;
          v26 = (__int64 *)(&v21[2].Next + 1);
          if ( v25 > *((_QWORD *)&v21[2].Next + 1) )
          {
            if ( (v24 & 0x200) != 0 )
            {
              v24 = *((_DWORD *)&v21[11].Next + 2);
              v10 = (__int64)v21;
            }
            if ( (v24 & 0x20000) != 0 )
            {
              v27 = *v22;
              if ( *v22 < v25 )
              {
                v28 = (v24 & 0x200) == 0;
LABEL_72:
                if ( !v28 )
                  v10 = (__int64)v21;
                goto LABEL_74;
              }
              if ( *v26 > v25 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) || v25 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v24 & 0x200) != 0 )
                  {
                    v28 = v27 == v25;
                    goto LABEL_72;
                  }
LABEL_74:
                  *v22 = v25;
                }
                else
                {
                  v29 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v29 < v27 )
                  {
                    if ( (v24 & 0x200) != 0 )
                      v10 = (__int64)v21;
                    *v22 = v29;
                  }
                }
              }
            }
            *v26 = v25;
          }
        }
        *(_QWORD *)(v10 + 32) = 0LL;
        v30 = *v23;
        if ( (*v23 & 0x200) != 0 )
        {
          v30 = *((_DWORD *)&v21[11].Next + 2);
          goto LABEL_78;
        }
        goto LABEL_79;
      }
    }
  }
LABEL_124:
  if ( v47 )
    NtfsCleanupAttributeContext(v10, v60);
  if ( Bcb )
    CcUnpinData(Bcb);
}
