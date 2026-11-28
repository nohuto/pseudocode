/*
 * XREFs of OpenAttributeForRestart @ 0x1C0182444
 * Callers:
 *     PinMftRecordForRestart @ 0x1C017E544 (PinMftRecordForRestart.c)
 *     NtfsAbortTransaction @ 0x1C017E770 (NtfsAbortTransaction.c)
 *     DoAction @ 0x1C017EF3C (DoAction.c)
 *     PinAttributeForRestart @ 0x1C0182ED8 (PinAttributeForRestart.c)
 * Callees:
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0001CE0 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0002D60 (NtfsSetCcFileSizes.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0002DAC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000623C (NtfsAllocateRestartTableIndex.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00063A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0012E2C (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0016C98 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001D864 (NtfsFreeRestartTableIndex.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x1C0140620 (NtfsPurgeCacheSection.c)
 *     NtfsCreatePrerestartScb @ 0x1C019EB54 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 */

void __fastcall OpenAttributeForRestart(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 v7; // r12
  unsigned int v8; // esi
  char v9; // r15
  struct _ERESOURCE *v10; // r9
  _LIST_ENTRY *Flink; // r10
  __int16 v12; // r11
  __int64 v13; // r8
  _OWORD *PoolWithTag; // r13
  __int64 v15; // rcx
  unsigned int RestartTableIndex; // eax
  __int64 v17; // r15
  unsigned __int16 *v18; // rax
  _DWORD *RestartTableFromIndex; // rsi
  __int64 v20; // rcx
  int v21; // ecx
  int v22; // ecx
  _DWORD *v23; // r13
  int v24; // r12d
  _QWORD *v25; // rcx
  int v26; // r8d
  __int64 PrerestartScb; // rax
  unsigned __int16 *v28; // rdx
  __int64 v29; // r8
  unsigned __int16 *v30; // rdx
  __int64 v31; // rax
  char v32; // r8
  char v33; // r15
  unsigned int v34; // edx
  int v35; // ecx
  LONGLONG v36; // rsi
  LONGLONG v37; // rsi
  unsigned int v38; // ecx
  __int64 v39; // r12
  __int64 v40; // r15
  LONGLONG v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rcx
  int v44; // r8d
  LONGLONG v45; // rdx
  int v46; // r8d
  signed __int64 v47; // r10
  bool v48; // zf
  signed __int64 v49; // r9
  __int64 v50; // rcx
  int v51; // edx
  LONGLONG v52; // r9
  bool v53; // zf
  signed __int64 v54; // r8
  _FILE_OBJECT *v55; // rcx
  int v56; // [rsp+28h] [rbp-D0h]
  unsigned int v57; // [rsp+54h] [rbp-A4h]
  _OWORD *v58; // [rsp+60h] [rbp-98h]
  int v59[2]; // [rsp+68h] [rbp-90h] BYREF
  int v60[2]; // [rsp+70h] [rbp-88h] BYREF
  LONGLONG v61; // [rsp+78h] [rbp-80h] BYREF
  _DWORD *v62; // [rsp+80h] [rbp-78h]
  LONGLONG v63; // [rsp+88h] [rbp-70h] BYREF
  LONGLONG v64; // [rsp+90h] [rbp-68h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-48h]
  _DWORD *v68; // [rsp+B8h] [rbp-40h]
  unsigned int v72; // [rsp+118h] [rbp+20h]

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  if ( *a4 )
    goto LABEL_45;
  v9 = 0;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4928), 1u);
  v10 = *(struct _ERESOURCE **)(v6 + 4928);
  Flink = v10[2].SystemResourcesList.Flink;
  v12 = HIWORD(Flink->Flink) & 1;
  v13 = *(unsigned __int16 *)(v5 + 12);
  if ( v12 )
  {
    if ( !(_WORD)v13 || (unsigned __int16)v13 > WORD1(Flink->Flink) )
    {
LABEL_5:
      v9 = 1;
      goto LABEL_6;
    }
  }
  else if ( (unsigned __int16)v13 < 0x18u
         || (unsigned int)v13 >= LOWORD(Flink->Flink) * (unsigned int)WORD1(Flink->Flink) + 24
         || (v13 - 24) % (unsigned __int64)LOWORD(Flink->Flink) )
  {
    goto LABEL_5;
  }
  if ( v12 )
    v20 = (__int64)&Flink[1].Blink + (int)((v13 - 1) * LOWORD(Flink->Flink));
  else
    v20 = (__int64)Flink + v13;
  if ( *(_DWORD *)v20 != -1 )
    goto LABEL_5;
  if ( *(_DWORD *)(v6 + 4900) )
  {
    *a4 = *(_QWORD *)(*(_QWORD *)(v20 + 32) + 24LL);
    v10 = *(struct _ERESOURCE **)(v6 + 4928);
  }
  else
  {
    v8 = *(_DWORD *)(v20 + 4);
  }
LABEL_6:
  ExReleaseResourceLite(v10);
  if ( v9 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
    v58 = PoolWithTag;
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *((_DWORD *)PoolWithTag + 4) = *(unsigned __int16 *)(a3 + 12);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 832), 1u);
    v15 = v6 + 832;
    if ( *(_DWORD *)(v6 + 4900) )
    {
      LODWORD(v17) = *(unsigned __int16 *)(a3 + 12);
      v57 = v17;
      RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(v15, v17);
      v62 = RestartTableFromIndex;
    }
    else
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex(v15);
      v17 = RestartTableIndex;
      v57 = RestartTableIndex;
      v18 = *(unsigned __int16 **)(v6 + 1040);
      if ( (v18[3] & 1) != 0 )
        RestartTableFromIndex = (_DWORD *)((char *)v18 + ((_DWORD)v17 - 1) * (unsigned int)*v18 + 24);
      else
        RestartTableFromIndex = (_DWORD *)((char *)v18 + v17);
      v62 = RestartTableFromIndex;
    }
    v21 = 128;
    if ( *(_WORD *)(a3 + 22) )
      v21 = 160;
    RestartTableFromIndex[2] = v21;
    v22 = *(unsigned __int16 *)(a3 + 22) << 9;
    RestartTableFromIndex[1] = v22;
    if ( RestartTableFromIndex[2] == 160 && (((v22 - 1024) & 0xFFFFF3FF) != 0 || v22 == 3072) )
    {
      *(_DWORD *)(a1 + 448) = 78;
      v67 = 0xAB001E1555LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1971541, 0, v56);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xAB001E1555LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1971541LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1971541LL);
    }
    *((_QWORD *)RestartTableFromIndex + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 192) + 168LL) + 8LL);
    if ( *(_DWORD *)(v6 + 4900) )
    {
      v24 = (_DWORD)RestartTableFromIndex + 16;
    }
    else
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 4928), 1u);
      v23 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(v6 + 4928), *(unsigned __int16 *)(a3 + 12));
      v68 = v23;
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4928));
      v23[10] = RestartTableFromIndex[1];
      v23[7] = RestartTableFromIndex[2];
      v24 = (_DWORD)RestartTableFromIndex + 16;
      *((_QWORD *)v23 + 1) = *((_QWORD *)RestartTableFromIndex + 2);
      *((_QWORD *)v23 + 2) = *((_QWORD *)RestartTableFromIndex + 3);
      v23[1] = v17;
      PoolWithTag = v58;
    }
    *((_QWORD *)RestartTableFromIndex + 4) = PoolWithTag;
    v25 = *(_QWORD **)(v6 + 4944);
    if ( *v25 != v6 + 4936 )
      __fastfail(3u);
    *(_QWORD *)PoolWithTag = v6 + 4936;
    *((_QWORD *)PoolWithTag + 1) = v25;
    *v25 = PoolWithTag;
    *(_QWORD *)(v6 + 4944) = PoolWithTag;
    *(_QWORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 40LL) = 0LL;
    *(_BYTE *)(*((_QWORD *)RestartTableFromIndex + 4) + 20LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 32LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 34LL) = 0;
    ExReleaseResourceLite((PERESOURCE)(v6 + 832));
    v26 = v24;
    v7 = a1;
    PrerestartScb = NtfsCreatePrerestartScb(a1, v6, v26, RestartTableFromIndex[2], 0LL, RestartTableFromIndex[1], 1);
    *a4 = PrerestartScb;
    if ( (*(_DWORD *)(PrerestartScb + 184) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(*a4 + 184), 0x20u);
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 832), 1u);
    v28 = *(unsigned __int16 **)(v6 + 1040);
    if ( (v28[3] & 1) != 0 )
      v29 = (__int64)v28 + (v57 - 1) * *v28 + 24;
    else
      v29 = (__int64)v28 + v57;
    *(_QWORD *)(*(_QWORD *)(v29 + 32) + 24LL) = *a4;
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 8LL) = *(_DWORD *)(*(_QWORD *)(v29 + 32) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 4LL) = v57;
    ExReleaseResourceLite((PERESOURCE)(v6 + 832));
    v5 = a3;
  }
  else if ( *(_DWORD *)(v6 + 4900) )
  {
    v7 = a1;
  }
  else
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 832), 1u);
    v30 = *(unsigned __int16 **)(v6 + 1040);
    if ( (v30[3] & 1) != 0 )
      v31 = (v8 - 1) * *v30 + 24LL;
    else
      v31 = v8;
    *a4 = *(_QWORD *)(*(_QWORD *)((char *)v30 + v31 + 32) + 24LL);
    ExReleaseResourceLite((PERESOURCE)(v6 + 832));
    v7 = a1;
  }
LABEL_45:
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
  {
    if ( *(_WORD *)(v5 + 14) )
    {
      *(_QWORD *)v59 = 0LL;
      *(_QWORD *)v60 = 0LL;
      v64 = 0LL;
      v32 = NtfsLookupNtfsMcbEntryWithSyncFlag(
              *a4 + 384,
              *(_QWORD *)(v5 + 24),
              (LONGLONG *)v59,
              (LONGLONG *)v60,
              0LL,
              &v64,
              0LL,
              0LL);
      if ( !v32 || *(_QWORD *)v59 == -1LL || v60[0] < (unsigned int)*(unsigned __int16 *)(v5 + 14) )
      {
        v33 = 0;
        v34 = *(_DWORD *)(v6 + 404);
        v35 = *(_DWORD *)(v5 + 24) & (v34 - 1);
        v36 = *(_QWORD *)(v5 + 24) & -v34;
        if ( v32 )
        {
          if ( *(_QWORD *)v59 != -1LL || v35 + v60[0] < v34 || v35 + v60[0] > (unsigned int)v64 )
            goto LABEL_58;
        }
        else
        {
          v61 = 0LL;
          v63 = 0LL;
          if ( v35 && NtfsLookupLastNtfsMcbEntry(*a4 + 384, &v63, &v61) && v63 >= v36 )
LABEL_58:
            v33 = 1;
        }
        FileOffset.QuadPart = v36 << *(_BYTE *)(v6 + 488);
        if ( v33 )
        {
          IoStatus = 0LL;
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 272) + 16LL), &FileOffset, 0x1000u, &IoStatus);
          NtfsNormalizeAndCleanupTransaction(v7, (NTSTATUS *)&IoStatus.0);
          if ( !NtfsPurgeCacheSection(v7, (_QWORD *)*a4, &FileOffset, 0x1000u, 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v7, 3221225701LL, 1971794LL);
            NtfsRaiseStatusInternal(v7, -1073741595, 0, 0, 1971794LL);
          }
        }
      }
    }
  }
  v61 = *(_QWORD *)(v5 + 24);
  v37 = (v61 + 1) << *(_BYTE *)(v6 + 488);
  v38 = 0;
  v72 = 0;
  if ( !*(_WORD *)(v5 + 14) )
    goto LABEL_115;
  v39 = v61;
  do
  {
    v40 = v38;
    v41 = *(_QWORD *)(v5 + 8LL * v38 + 32);
    if ( v41 )
    {
      v42 = *a4;
      if ( (*(_DWORD *)(*(_QWORD *)(*a4 + 168) + 8LL) > 1u
         || v37 >= (unsigned int)(4 * *(_DWORD *)(v6 + 360))
         || *(_DWORD *)(v42 + 240) != 128)
        && !(unsigned __int8)NtfsAddNtfsMcbEntry(v42 + 384, v39, v41, 1uLL, 0, 1) )
      {
        do
          NtfsRemoveNtfsMcbEntry((_QWORD *)(*a4 + 384), v39, 1uLL);
        while ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*a4 + 384, v39, *(_QWORD *)(v5 + 8 * v40 + 32), 1uLL, 0, 1) );
        v6 = a2;
      }
    }
    if ( v37 > *(_QWORD *)(*a4 + 24) )
    {
      *(_QWORD *)(*a4 + 24) = v37;
      v43 = *a4;
      v44 = *(_DWORD *)(*a4 + 184);
      if ( (v44 & 0x20000) == 0 || *(_QWORD *)(v43 + 32) >= v37 )
        goto LABEL_94;
      v45 = v37;
      if ( v37 >= *(_QWORD *)(v43 + 448) )
        v45 = *(_QWORD *)(v43 + 448);
      if ( v45 <= *(_QWORD *)(v43 + 40) )
      {
LABEL_94:
        *(_QWORD *)(*a4 + 32) = v37;
        v50 = *a4;
        if ( (*(_DWORD *)(*a4 + 184) & 0x200) != 0 )
          v50 = *a4;
        v51 = *(_DWORD *)(v50 + 184);
        if ( (v51 & 0x20000) == 0 )
          goto LABEL_111;
        v52 = *(_QWORD *)(v50 + 448);
        if ( v52 >= v37 )
        {
          if ( *(_QWORD *)(v50 + 40) <= v37 )
            goto LABEL_111;
          if ( *(_QWORD *)(*(_QWORD *)(v50 + 272) + 16LL) && v37 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v54 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v54 < v52 )
            {
              if ( (v51 & 0x200) != 0 )
                v50 = *a4;
              *(_QWORD *)(v50 + 448) = v54;
            }
            goto LABEL_111;
          }
          if ( (v51 & 0x200) == 0 )
          {
LABEL_110:
            *(_QWORD *)(v50 + 448) = v37;
LABEL_111:
            *(_QWORD *)(*a4 + 40) = v37;
            v55 = *(_FILE_OBJECT **)(*a4 + 264);
            if ( v55 )
              NtfsSetCcFileSizes(v55, *a4, (struct _CC_FILE_SIZES *)(*a4 + 24));
            goto LABEL_113;
          }
          v53 = v52 == v37;
        }
        else
        {
          v53 = (*(_DWORD *)(v50 + 184) & 0x200) == 0;
        }
        if ( !v53 )
          v50 = *a4;
        goto LABEL_110;
      }
      if ( (v44 & 0x200) != 0 )
        v43 = *a4;
      v46 = *(_DWORD *)(v43 + 184);
      if ( (v46 & 0x20000) != 0 )
      {
        v47 = *(_QWORD *)(v43 + 448);
        if ( v47 < v45 )
        {
          v48 = (*(_DWORD *)(v43 + 184) & 0x200) == 0;
          goto LABEL_90;
        }
        if ( *(_QWORD *)(v43 + 40) > v45 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v43 + 272) + 16LL) && v45 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v49 = (v45 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v49 < v47 )
            {
              if ( (v46 & 0x200) != 0 )
                v43 = *a4;
              *(_QWORD *)(v43 + 448) = v49;
            }
            goto LABEL_93;
          }
          if ( (v46 & 0x200) == 0 )
            goto LABEL_92;
          v48 = v47 == v45;
LABEL_90:
          if ( !v48 )
            v43 = *a4;
LABEL_92:
          *(_QWORD *)(v43 + 448) = v45;
        }
      }
LABEL_93:
      *(_QWORD *)(*a4 + 40) = v45;
      goto LABEL_94;
    }
LABEL_113:
    v38 = v72 + 1;
    v72 = v38;
    ++v39;
    v37 += *(unsigned int *)(v6 + 356);
  }
  while ( v38 < *(unsigned __int16 *)(v5 + 14) );
  v7 = a1;
LABEL_115:
  if ( !*(_QWORD *)(*a4 + 264) )
  {
    NtfsCreateInternalAttributeStream(v7, *a4, 1, 0, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 96) + 4LL) & 0x10) != 0 )
      CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*a4 + 264), 1u, 1u);
  }
}
