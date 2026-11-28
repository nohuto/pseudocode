/*
 * XREFs of ReadIndexBuffer @ 0x1C00E7C60
 * Callers:
 *     NtfsRetrieveOtherFileName @ 0x1C00E2BF0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00E6110 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F3C40 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C0285858 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrefetchIndex @ 0x1C0029454 (NtfsPrefetchIndex.c)
 *     NtfsCheckFileNameIndexEntries @ 0x1C0034CBC (NtfsCheckFileNameIndexEntries.c)
 *     NtfsCheckViewIndexEntries @ 0x1C0034D30 (NtfsCheckViewIndexEntries.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C0200B84 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0200FD8 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C02011B8 (NtfsAttachRepairInfo_IndexSort.c)
 */

char __fastcall ReadIndexBuffer(__int64 a1, LARGE_INTEGER a2, PVOID a3, int a4, __int64 a5, PVOID *a6)
{
  PVOID *v6; // rbx
  char v7; // r14
  __int64 QuadPart; // rdi
  __int64 v11; // rax
  bool v12; // zf
  const __int64 *v13; // rax
  char v14; // cl
  __int64 v15; // r13
  LARGE_INTEGER v16; // r14
  unsigned int *v17; // r14
  int v18; // r13d
  int v19; // r9d
  __int64 v20; // rcx
  int v21; // r12d
  unsigned int v22; // r11d
  __int64 v23; // r8
  unsigned int v24; // edx
  __int64 v25; // rcx
  char *v26; // r15
  LARGE_INTEGER v27; // r8
  unsigned int v28; // r9d
  __int16 v29; // cx
  unsigned int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // r13d
  PVOID *v34; // rdx
  PVOID *v35; // rax
  char *v36; // r15
  _QWORD *v37; // rcx
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // r8
  char *i; // r14
  __int64 v42; // r8
  _QWORD *v43; // rax
  __int64 v44; // r9
  __int64 v45; // r8
  __int64 v47; // rcx
  __int64 v48; // rbx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  int Bcb; // [rsp+20h] [rbp-60h]
  int Buffer; // [rsp+28h] [rbp-58h]
  LARGE_INTEGER FileOffset; // [rsp+50h] [rbp-30h] BYREF
  __int128 v55; // [rsp+58h] [rbp-28h] BYREF
  __int128 v56; // [rsp+68h] [rbp-18h] BYREF
  int v57; // [rsp+C8h] [rbp+48h] BYREF
  int v58; // [rsp+D0h] [rbp+50h]
  int v59; // [rsp+D8h] [rbp+58h]

  v59 = a4;
  v6 = a6;
  v7 = a4;
  QuadPart = a2.QuadPart;
  if ( !*(_QWORD *)(a2.QuadPart + 264) )
  {
    v11 = *(_QWORD *)(a2.QuadPart + 168);
    if ( *(_DWORD *)(v11 + 8) <= 0xBu || (v12 = (*(_DWORD *)(v11 + 4) & 0x20100) == 0, v13 = &dword_1C0068090, !v12) )
      v13 = 0LL;
    NtfsCreateInternalAttributeStream(a1, (__int64)v13, 0LL);
  }
  v58 = v7 & 1;
  if ( (v7 & 1) != 0 )
  {
    a3 = v6[4];
    v6[3] = (PVOID)(unsigned int)(*((_DWORD *)v6 + 6) - *((_DWORD *)v6 + 2));
  }
  v6[4] = a3;
  v14 = *(_BYTE *)(QuadPart + 709);
  v15 = *(unsigned int *)(QuadPart + 704);
  v16.QuadPart = (_QWORD)a3 << v14;
  if ( HIDWORD(a3) || v16.QuadPart + v15 > *(_QWORD *)(QuadPart + 24) )
    goto LABEL_95;
  if ( (*(_DWORD *)(a1 + 4) & 0x2000000) != 0 )
    NtfsPrefetchIndex(QuadPart, (_QWORD)a3 << v14);
  FileOffset = v16;
  if ( v16.QuadPart < 0 || v16.QuadPart + v15 > *(_QWORD *)(QuadPart + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329193,
      a4,
      *(_QWORD *)(QuadPart + 168) + 8LL,
      *(_QWORD *)(QuadPart + 168),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x62000505E9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329193LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(QuadPart + 168) + 8, *(_QWORD *)(QuadPart + 168), 329193LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(QuadPart + 264), &FileOffset, v15, 1u, v6, v6 + 1) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329220LL);
  a2.QuadPart = (LONGLONG)v6[1];
  FileOffset = a2;
  v17 = (unsigned int *)(a2.QuadPart + 24);
  v6[2] = (PVOID)(a2.QuadPart + 24);
  if ( *(PVOID *)(a2.QuadPart + 16) != a3 )
  {
LABEL_95:
    if ( (v59 & 4) != 0 )
    {
      v47 = (__int64)*(v6 - 5);
      v48 = (__int64)(v6 - 8);
      if ( (*(_BYTE *)(v47 + 12) & 2) != 0 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, Bcb, QuadPart, 0LL, v48, 0LL, v47);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315127LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *(_QWORD *)(QuadPart + 168) + 8,
          *(_QWORD *)(QuadPart + 168),
          1315127LL);
      }
      NtfsAttachCorruption_IndexSubtree(a1, a2.LowPart, 1315136, 0, QuadPart, v47);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15F00141140LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315136LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(QuadPart + 168) + 8, *(_QWORD *)(QuadPart + 168), 1315136LL);
    }
    NtfsAttachCorruptionSimple(a1, 2, 2, 1315146, 0, Buffer);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1600014114ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1315146LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1315146LL);
  }
  v18 = v59 & 2;
  if ( (v59 & 2) != 0 && *(PVOID *)(a2.QuadPart + 8) != v6[5] )
    goto LABEL_47;
  v19 = *(_DWORD *)(QuadPart + 704);
  if ( *(_DWORD *)a2.QuadPart != IndexSignature
    || *(_WORD *)(a2.QuadPart + 4) > 0x1EEu
    || (*(unsigned __int16 *)(a2.QuadPart + 6) << 9) - 512 != v19 )
  {
    goto LABEL_95;
  }
  v20 = *v17;
  v21 = *(_BYTE *)(a2.QuadPart + 36) & 1;
  v22 = 8 * v21 + 16;
  if ( v20 != ((v20 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
    || (unsigned int)v20 < 0x10
    || (v23 = *(unsigned int *)(a2.QuadPart + 28), (unsigned int)v20 > (unsigned int)v23)
    || (int)v23 - (int)v20 < v22
    || (v24 = *(_DWORD *)(a2.QuadPart + 32), (unsigned int)v23 > v24)
    || v24 > v19 - 24 )
  {
    a2.LowPart = 0;
    goto LABEL_92;
  }
  a2.QuadPart = (LONGLONG)v17 + v20;
  v25 = *(unsigned __int16 *)((char *)v17 + v20 + 8);
  v26 = (char *)v17 + v23;
  v27.QuadPart = a2.QuadPart + v25;
  if ( v25 != ((v25 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
LABEL_39:
    a2.LowPart -= (unsigned int)v17;
LABEL_92:
    v32 = a2.LowPart + 24;
    goto LABEL_93;
  }
  while ( 1 )
  {
    v28 = *(unsigned __int16 *)(a2.QuadPart + 8);
    if ( v28 < v22 )
      goto LABEL_39;
    if ( v27.QuadPart < (unsigned __int64)a2.QuadPart )
      goto LABEL_39;
    if ( v27.QuadPart > (unsigned __int64)v26 )
      goto LABEL_39;
    v29 = *(_WORD *)(a2.QuadPart + 12);
    if ( v29 < 0 )
      goto LABEL_39;
    if ( (v29 & 2) == 0 )
    {
      if ( (int)v26 - v27.LowPart < v22 )
        goto LABEL_39;
      v30 = *(unsigned __int16 *)(a2.QuadPart + 10);
      if ( v30 > v28 - v22 || !(_WORD)v30 )
        goto LABEL_39;
    }
    if ( (v29 & 1) != (_BYTE)v21 )
      goto LABEL_39;
    if ( (v29 & 2) != 0 )
      break;
    v31 = *(unsigned __int16 *)(v27.QuadPart + 8);
    a2 = v27;
    v27.QuadPart += v31;
    if ( v31 != ((v31 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      goto LABEL_39;
  }
  if ( *(_QWORD *)(QuadPart + 656) == 1LL )
  {
    LODWORD(a6) = 0;
    if ( !NtfsCheckFileNameIndexEntries(v17, &a6) )
    {
      v32 = (unsigned int)((_DWORD)a6 + 24);
LABEL_93:
      if ( (unsigned int)v32 >= 0x2C && (unsigned int)v32 > *v17 + 24 )
      {
        v51 = (__int64)(v6 - 8);
        if ( (v59 & 4) == 0 )
          v51 = 0LL;
        NtfsAttachRepairInfo_IndexOffset(a1, Bcb, QuadPart, 0LL, (__int64)v6, v51, FileOffset.QuadPart + v32);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315159LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *(_QWORD *)(QuadPart + 168) + 8,
          *(_QWORD *)(QuadPart + 168),
          1315159LL);
      }
      goto LABEL_95;
    }
  }
  if ( (*(_DWORD *)(QuadPart + 496) & 4) != 0 )
  {
    v57 = 0;
    if ( !NtfsCheckViewIndexEntries(v17, &v57) )
    {
      v32 = (unsigned int)(v57 + 24);
      goto LABEL_93;
    }
  }
  a2 = FileOffset;
LABEL_47:
  if ( v18 && *(PVOID *)(a2.QuadPart + 8) != v6[5] )
    goto LABEL_84;
  v56 = 0LL;
  v55 = 0LL;
  v33 = v59 & 4;
  if ( (v59 & 4) != 0 && (v34 = v6 - 8, *(v6 - 8)) )
  {
    if ( *(v6 - 5) == (char *)*(v6 - 6) + *(unsigned int *)*(v6 - 6) )
    {
      v35 = (PVOID *)*(v6 - 2);
      if ( !v35 || !*v35 )
        v35 = 0LL;
    }
    else
    {
      v35 = v6 - 8;
    }
    v6[6] = v35;
    if ( (*((_BYTE *)*(v6 - 5) + 12) & 2) == 0 )
      goto LABEL_62;
    v34 = (PVOID *)*(v6 - 1);
    if ( v34 )
    {
      if ( *v34 )
        goto LABEL_62;
    }
  }
  else
  {
    v6[6] = 0LL;
  }
  v34 = 0LL;
LABEL_62:
  v6[7] = v34;
  v36 = (char *)v17 + *v17;
  if ( (v36[12] & 2) == 0 )
  {
    v37 = v6[6];
    if ( v37 )
    {
      v38 = v37[2] + *(unsigned int *)v37[2];
      if ( (*(_BYTE *)(v38 + 12) & 2) != 0 )
      {
LABEL_67:
        v38 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v39 = v38 + *(unsigned __int16 *)(v38 + 8);
          if ( v39 == v37[3] )
            break;
          v38 += *(unsigned __int16 *)(v38 + 8);
          if ( (*(_BYTE *)(v39 + 12) & 2) != 0 )
            goto LABEL_67;
        }
      }
      if ( (*(_DWORD *)(QuadPart + 496) & 4) != 0 )
      {
        *((_QWORD *)&v56 + 1) = v36 + 16;
        v40 = *(_QWORD *)(QuadPart + 656);
        LODWORD(v56) = *((unsigned __int16 *)v36 + 5);
        *((_QWORD *)&v55 + 1) = v38 + 16;
        LODWORD(v55) = *(unsigned __int16 *)(v38 + 10);
        if ( (*(unsigned int (__fastcall **)(__int128 *, __int128 *, __int64))(QuadPart + 648))(&v56, &v55, v40) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, QuadPart, a5, (__int64)v6, (__int64)v6[6]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315285LL);
          NtfsRaiseStatusInternal(
            a1,
            -1073741566,
            *(_QWORD *)(QuadPart + 168) + 8,
            *(_QWORD *)(QuadPart + 168),
            1315285LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, __int64))*(&NtfsCompareValues
                                                                            + *(_QWORD *)(QuadPart + 656)))(
               *(_QWORD *)(*(_QWORD *)(QuadPart + 176) + 784LL),
               *(unsigned int *)(*(_QWORD *)(QuadPart + 176) + 780LL),
               v36 + 16,
               v38) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, -1, QuadPart, a5, (__int64)v6, (__int64)v6[6]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315314LL);
          NtfsRaiseStatusInternal(
            a1,
            -1073741566,
            *(_QWORD *)(QuadPart + 168) + 8,
            *(_QWORD *)(QuadPart + 168),
            1315314LL);
        }
      }
    }
    for ( i = &v36[*((unsigned __int16 *)v36 + 4)]; (i[12] & 2) == 0; i += *((unsigned __int16 *)i + 4) )
    {
      if ( (*(_DWORD *)(QuadPart + 496) & 4) != 0 )
      {
        *((_QWORD *)&v56 + 1) = i + 16;
        v42 = *(_QWORD *)(QuadPart + 656);
        LODWORD(v56) = *((unsigned __int16 *)i + 5);
        *((_QWORD *)&v55 + 1) = v36 + 16;
        LODWORD(v55) = *((unsigned __int16 *)v36 + 5);
        if ( (*(unsigned int (__fastcall **)(__int128 *, __int128 *, __int64))(QuadPart + 648))(&v56, &v55, v42) == -1 )
        {
          v49 = a5;
          if ( !v33 )
            v49 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, QuadPart, v49, (__int64)v6, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315420LL);
          NtfsRaiseStatusInternal(
            a1,
            -1073741566,
            *(_QWORD *)(QuadPart + 168) + 8,
            *(_QWORD *)(QuadPart + 168),
            1315420LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, char *))*(&NtfsCompareValues
                                                                           + *(_QWORD *)(QuadPart + 656)))(
               *(_QWORD *)(*(_QWORD *)(QuadPart + 176) + 784LL),
               *(unsigned int *)(*(_QWORD *)(QuadPart + 176) + 780LL),
               i + 16,
               v36) == -1 )
        {
          v50 = a5;
          if ( !v33 )
            v50 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, -1, QuadPart, v50, (__int64)v6, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315449LL);
          NtfsRaiseStatusInternal(
            a1,
            -1073741566,
            *(_QWORD *)(QuadPart + 168) + 8,
            *(_QWORD *)(QuadPart + 168),
            1315449LL);
        }
      }
      v36 = i;
    }
    v43 = v6[7];
    if ( v43 )
    {
      v44 = v43[3];
      if ( (*(_DWORD *)(QuadPart + 496) & 4) != 0 )
      {
        *((_QWORD *)&v56 + 1) = v36 + 16;
        v45 = *(_QWORD *)(QuadPart + 656);
        LODWORD(v56) = *((unsigned __int16 *)v36 + 5);
        *((_QWORD *)&v55 + 1) = v44 + 16;
        LODWORD(v55) = *(unsigned __int16 *)(v44 + 10);
        if ( (*(unsigned int (__fastcall **)(__int128 *, __int128 *, __int64))(QuadPart + 648))(&v56, &v55, v45) == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, QuadPart, a5, (__int64)v6, (__int64)v6[7]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315358LL);
          NtfsRaiseStatusInternal(
            a1,
            -1073741566,
            *(_QWORD *)(QuadPart + 168) + 8,
            *(_QWORD *)(QuadPart + 168),
            1315358LL);
        }
      }
      else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, __int64))*(&NtfsCompareValues
                                                                               + *(_QWORD *)(QuadPart + 656)))(
                  *(_QWORD *)(*(_QWORD *)(QuadPart + 176) + 784LL),
                  *(unsigned int *)(*(_QWORD *)(QuadPart + 176) + 780LL),
                  v36 + 16,
                  v44) == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, 1, QuadPart, a5, (__int64)v6, (__int64)v6[7]);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315387LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *(_QWORD *)(QuadPart + 168) + 8,
          *(_QWORD *)(QuadPart + 168),
          1315387LL);
      }
    }
  }
  a2 = FileOffset;
LABEL_84:
  if ( v58 )
  {
    if ( *(PVOID *)(a2.QuadPart + 8) == v6[5] )
    {
      v6[3] = (char *)v6[3] + (_QWORD)v6[1];
      return 1;
    }
    else
    {
      if ( *v6 )
      {
        CcUnpinData(*v6);
        *v6 = 0LL;
      }
      return 0;
    }
  }
  else
  {
    v6[3] = (char *)v6[2] + *(unsigned int *)v6[2];
    v6[5] = *(PVOID *)(a2.QuadPart + 8);
    return 1;
  }
}
