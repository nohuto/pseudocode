/*
 * XREFs of NtfsFlushLsnStreamsReal @ 0x1C002224C
 * Callers:
 *     NtfsFlushLsnStreamsWorker @ 0x1C002CB00 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushLsnStreams @ 0x1C014CB34 (NtfsFlushLsnStreams.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeAttributeEntry @ 0x1C0022AF4 (NtfsFreeAttributeEntry.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsAcquireFcbTableShared @ 0x1C012C7B0 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C012C990 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C0133088 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 *     NtfsGetNextRestartTable @ 0x1C014CD60 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C014CDA0 (NtfsGetFirstRestartTable.c)
 */

__int64 __fastcall NtfsFlushLsnStreamsReal(__int64 a1, __int64 a2, char a3, char a4, char a5, __int64 a6)
{
  unsigned int v9; // r14d
  int v10; // edi
  __int64 v11; // r15
  char v12; // bl
  __int64 FirstRestartTable; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // r11
  char v16; // r10
  unsigned __int16 *v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // r14
  __int64 v22; // rbx
  char v23; // di
  __int64 v24; // rcx
  char v25; // di
  unsigned int i; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned __int16 *v29; // r8
  __int16 v30; // r9
  __int64 v31; // rax
  char *v32; // rax
  char v33; // di
  char v34; // di
  unsigned int v35; // edx
  int v36; // eax
  unsigned __int16 *v37; // r8
  __int16 v38; // r9
  _DWORD *v39; // rdx
  __int64 v40; // rcx
  char v41; // bl
  __int64 v42; // rcx
  char v43; // di
  __int64 v44; // r14
  int v45; // edx
  __int64 v46; // rcx
  unsigned int v47; // eax
  unsigned __int16 *v48; // rdx
  char v50; // [rsp+30h] [rbp-78h]
  char v51; // [rsp+30h] [rbp-78h]
  char v52[4]; // [rsp+34h] [rbp-74h] BYREF
  unsigned int v53; // [rsp+38h] [rbp-70h]
  int v54; // [rsp+3Ch] [rbp-6Ch]
  _DWORD *v55; // [rsp+40h] [rbp-68h]
  unsigned __int64 v56; // [rsp+48h] [rbp-60h]
  unsigned int v57; // [rsp+50h] [rbp-58h]
  unsigned int v58; // [rsp+54h] [rbp-54h]
  unsigned int v59; // [rsp+58h] [rbp-50h]
  __int64 v60; // [rsp+60h] [rbp-48h]
  __int128 v61; // [rsp+68h] [rbp-40h] BYREF

  v9 = 0;
  v57 = 0;
  v61 = 0LL;
  v10 = 0;
  v54 = 0;
  v52[0] = 0;
  v50 = 48;
  NtfsAcquireFcbTableExclusive(a1, a2);
  v11 = a2 + 832;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  v12 = 48;
  if ( a4 )
  {
    v10 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 1040) + 4LL) >> 1;
    v54 = v10;
  }
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v15 = FirstRestartTable;
  v55 = (_DWORD *)FirstRestartTable;
  v16 = 0;
  while ( FirstRestartTable && (!a4 || v10) )
  {
    v17 = *(unsigned __int16 **)(a2 + 1040);
    v18 = v15 - (_DWORD)v17;
    if ( (v17[3] & 1) != 0 )
      v18 = (v18 - 24) / *v17 + 1;
    v53 = v18;
    v14 = *(_QWORD *)(*(_QWORD *)(v15 + 32) + 24LL);
    v56 = v14;
    if ( v14 )
    {
      v19 = *(_QWORD *)(v14 + 168);
      v60 = v19;
      if ( a5 == v16 || (*(_DWORD *)(v19 + 4) & 0x100) == 0 )
      {
        v20 = *(_DWORD *)(v14 + 184);
        if ( (v20 & 0x1000) == 0 )
        {
          if ( !a4 )
          {
            if ( (*(_DWORD *)(v14 + 184) & 0x1000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v14 + 184), 0x1000u);
LABEL_22:
            v21 = v60;
            if ( v60 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
            {
              v22 = v56;
            }
            else
            {
              _InterlockedAdd((volatile signed __int32 *)(v60 + 28), 1u);
              v22 = v56;
              v23 = v50 & 0xF5 | 8 | (*(_QWORD *)(v56 + 16) != 0LL ? 2 : 0);
              v21 = v60;
              while ( 1 )
              {
                ExReleaseResourceLite((PERESOURCE)(a2 + 832));
                v55 = 0LL;
                NtfsReleaseFcbTable(v24, a2);
                v25 = v23 & 0xCF;
                if ( (v25 & 2) != 0 )
                {
                  if ( NtfsAcquirePagingResourceExclusive(a1, v21, 1u) )
                  {
                    v58 = 0;
                    for ( i = 0; ; ++i )
                    {
                      v58 = i;
                      if ( i >= 2 )
                        break;
                      v27 = *(_QWORD *)(a1 + 8LL * i + 40);
                      if ( !v27 || v27 == v21 )
                      {
                        *(_QWORD *)(a1 + 8LL * i + 40) = v21;
                        break;
                      }
                    }
                  }
                  v25 |= 1u;
                }
                NtfsAcquireExclusiveFcb(a1, v21, 0LL, 9);
                NtfsAcquireFcbTableExclusive(v28, a2);
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
                v50 = v25 | 0x30;
                v29 = *(unsigned __int16 **)(a2 + 1040);
                v30 = v29[3] & 1;
                if ( v30 )
                {
                  v14 = v53;
                  if ( !v53 || v53 > v29[1] )
                    goto LABEL_36;
                }
                else
                {
                  v14 = v53;
                  if ( v53 < 0x18
                    || v53 >= *v29 * (unsigned int)v29[1] + 24
                    || (v14 = *v29, ((unsigned __int64)v53 - 24) % v14) )
                  {
LABEL_36:
                    v22 = 0LL;
                    v56 = 0LL;
                    goto LABEL_50;
                  }
                }
                if ( v30 )
                {
                  v14 = v53 - 1;
                  v31 = (unsigned int)v14 * *v29 + 24LL;
                }
                else
                {
                  v31 = v53;
                }
                v32 = (char *)v29 + v31;
                v55 = v32;
                if ( *(_DWORD *)v32 != -1 || *(_QWORD *)(*((_QWORD *)v32 + 4) + 24LL) != v22 )
                  break;
                if ( (v25 & 2) != 0 || !*(_QWORD *)(v22 + 16) )
                  goto LABEL_50;
                NtfsReleaseFcbEx(a1, v21, 0);
                v23 = v25 | 0x32;
              }
              v22 = 0LL;
              v56 = 0LL;
              v55 = 0LL;
            }
LABEL_50:
            NtfsReleaseFcbTable(v14, a2);
            v33 = v50 & 0xEF;
            v51 = v50 & 0xEF;
            LODWORD(v61) = 0;
            if ( v22 )
            {
              if ( v22 != *(_QWORD *)(a2 + 56)
                && (*(_DWORD *)(v22 + 496) & 0x1000040) == 0
                && (*(_DWORD *)(v22 + 184) & 0x20) != 0
                && ((*(_DWORD *)(*(_QWORD *)(v22 + 168) + 4LL) & 0x100) != 0 || !*(_QWORD *)(v22 + 16)) )
              {
                ExReleaseResourceLite((PERESOURCE)(a2 + 832));
                v34 = v33 & 0xDF;
                v55 = 0LL;
                if ( v21 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                {
                  _InterlockedAdd((volatile signed __int32 *)(v22 + 196), 1u);
                  v34 |= 4u;
                  v22 = v56;
                }
                CcFlushCacheToLsn(*(_QWORD *)(v22 + 272) + 16LL, a6, &v61);
                v35 = v57;
                if ( (int)v61 < 0 )
                  v35 = v61;
                v57 = v35;
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
                v51 = v34 | 0x20;
              }
              v36 = *(_DWORD *)(v22 + 184);
              if ( a4 )
              {
                if ( (v36 & 0x800) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v22 + 184), 0xFFFFF7FF);
              }
              else if ( (v36 & 0x1000) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(v22 + 184), 0xFFFFEFFF);
              }
              if ( a4 || (int)v61 < 0 && !a3 )
              {
                v21 = v60;
              }
              else
              {
                v21 = v60;
                if ( v60 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                {
                  ExReleaseResourceLite((PERESOURCE)(a2 + 832));
                  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v56 + 168), v56, 1);
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
                  v51 = v51 & 0xDF | 0x20;
                }
                v37 = *(unsigned __int16 **)(a2 + 1040);
                v38 = v37[3] & 1;
                if ( v38 )
                {
                  if ( v53 && v53 <= v37[1] )
                  {
LABEL_78:
                    if ( v38 )
                      v39 = (_DWORD *)((char *)v37 + (v53 - 1) * *v37 + 24);
                    else
                      v39 = (_DWORD *)((char *)v37 + v53);
                    v55 = v39;
                    if ( *v39 == -1 )
                      NtfsFreeAttributeEntry(a2, v39);
                    if ( v21 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                      NtfsReleaseFcbEx(a1, *(_QWORD *)(v56 + 168), 0);
                  }
                }
                else if ( v53 >= 0x18
                       && v53 < *v37 * (unsigned int)v37[1] + 24
                       && !(((unsigned __int64)v53 - 24) % *v37) )
                {
                  goto LABEL_78;
                }
              }
            }
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            v41 = v51 & 0xDF;
            v55 = 0LL;
            if ( v21 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
            {
              NtfsAcquireFcbTableShared(v40, a2);
              _InterlockedDecrement((volatile signed __int32 *)(v21 + 28));
              NtfsReleaseFcbTable(v42, a2);
              v41 = v51 & 0xD7;
              v43 = v51 & 0xD7;
              if ( (v51 & 4) != 0 )
              {
                NtfsDecrementScbCloseCount(v56);
                v41 = v51 & 0xD3;
                v43 = v51 & 0xD3;
              }
              v52[0] = 0;
              v44 = v60;
              v45 = v60;
              if ( v56 )
                v45 = v56;
              NtfsTeardownStructures(a1, v45, (__int64)v52);
              if ( !v52[0] )
              {
                if ( (v41 & 1) != 0 )
                {
                  v46 = v44;
                  if ( *(_WORD *)v44 != 1794 )
                    v46 = *(_QWORD *)(v44 + 168);
                  ExReleaseResourceLite(*(PERESOURCE *)(v46 + 112));
                  if ( a1 )
                  {
                    v47 = 0;
                    v59 = 0;
                    while ( v47 < 2 )
                    {
                      if ( *(_QWORD *)(a1 + 8LL * v47 + 40) == v44 )
                        *(_QWORD *)(a1 + 8LL * v47 + 40) = 0LL;
                      v59 = ++v47;
                    }
                  }
                  v41 = v43 & 0xFE;
                }
                NtfsReleaseFcbEx(a1, v44, 0);
              }
            }
            NtfsAcquireFcbTableExclusive(v40, a2);
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
            v12 = v41 | 0x30;
            v50 = v12;
            v9 = v57;
            v10 = v54;
            v11 = a2 + 832;
            goto LABEL_106;
          }
          if ( (v20 & 0x800) == 0 )
          {
            if ( (*(_DWORD *)(v14 + 184) & 0x800) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v14 + 184), 0x800u);
            goto LABEL_22;
          }
        }
      }
      FirstRestartTable = NtfsGetNextRestartTable(v11, v15);
      v55 = (_DWORD *)FirstRestartTable;
      v15 = FirstRestartTable;
      if ( a4 )
        goto LABEL_13;
    }
    else
    {
      if ( a4 )
        goto LABEL_107;
      NtfsFreeAttributeEntry(a2, v15);
LABEL_106:
      v16 = 0;
      if ( a4 )
      {
LABEL_107:
        v48 = *(unsigned __int16 **)(a2 + 1040);
        if ( (v48[3] & 1) != 0 )
        {
          v14 = v53 - 1;
          v15 = (__int64)v48 + (unsigned int)v14 * *v48 + 24;
        }
        else
        {
          v15 = (__int64)v48 + v53;
        }
        FirstRestartTable = v15;
        v55 = (_DWORD *)v15;
        if ( v15 )
        {
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v15);
          v15 = FirstRestartTable;
          v55 = (_DWORD *)FirstRestartTable;
        }
LABEL_13:
        v54 = --v10;
      }
      else
      {
        FirstRestartTable = NtfsGetFirstRestartTable(v11);
        v15 = FirstRestartTable;
        v55 = (_DWORD *)FirstRestartTable;
        v16 = 0;
      }
    }
  }
  if ( (v12 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  if ( (v12 & 0x10) != 0 )
    NtfsReleaseFcbTable(v14, a2);
  return v9;
}
