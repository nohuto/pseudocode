/*
 * XREFs of NtfsQueryViewIndex @ 0x1C01A6AA0
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00E2004 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002E60 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C0011ED0 (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_1549506875__private_IsEnabledDeviceUsage @ 0x1C003571C (Feature_1549506875__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0049410 (TxfDereferenceForDefaultReader.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004ED74 (NtfsUserDataAccessExceptionFilter.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1BF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00F982C (NtfsUpdateFileTimestampsForAccess.c)
 *     NtOfsFreeReadContext @ 0x1C013E184 (NtOfsFreeReadContext.c)
 *     NtfsAcquireIndexCcb @ 0x1C015D7AC (NtfsAcquireIndexCcb.c)
 *     NtfsReleaseIndexCcb @ 0x1C0175C8C (NtfsReleaseIndexCcb.c)
 *     NtfsGetNextViewEntry @ 0x1C01A7710 (NtfsGetNextViewEntry.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C01A7834 (NtfsInitializeViewIndexSearchKey.c)
 *     TxfBiasIndexResults @ 0x1C01B6390 (TxfBiasIndexResults.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C025F8D0 (TxfReferenceTransactionForIsolation.c)
 *     TxfGetNextViewIsoEntry @ 0x1C0266E04 (TxfGetNextViewIsoEntry.c)
 */

__int64 __fastcall NtfsQueryViewIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r13
  unsigned int v7; // r12d
  int v8; // r8d
  __int64 v9; // rbx
  _BYTE *v11; // r14
  int v12; // r15d
  __int64 v13; // r8
  BOOLEAN v14; // al
  _RTL_AVL_TABLE *v15; // rcx
  __int64 v16; // r8
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v18; // rcx
  __int64 v19; // rcx
  char v20; // al
  int v21; // eax
  bool v22; // sf
  const void **v23; // r15
  unsigned int v24; // r14d
  _RTL_AVL_TABLE *v25; // rbx
  __int64 NextViewIsoEntry; // rax
  int v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // rbx
  unsigned int v30; // ebx
  char *v31; // rcx
  char *v32; // rdx
  char *v33; // r15
  _DWORD *v34; // r12
  __int64 v35; // r13
  bool v36; // zf
  unsigned int v37; // ebx
  char *v38; // rdx
  __int64 v39; // rcx
  unsigned int v40; // eax
  __int64 v41; // r14
  __int64 v42; // r9
  __int64 v43; // [rsp+20h] [rbp-2B8h]
  char v44; // [rsp+61h] [rbp-277h]
  char v45; // [rsp+62h] [rbp-276h]
  char v46; // [rsp+63h] [rbp-275h]
  char v47; // [rsp+64h] [rbp-274h]
  int v48; // [rsp+68h] [rbp-270h]
  unsigned int v50; // [rsp+78h] [rbp-260h]
  unsigned int v51; // [rsp+7Ch] [rbp-25Ch]
  unsigned int v52; // [rsp+84h] [rbp-254h]
  unsigned int v53; // [rsp+88h] [rbp-250h]
  int v54; // [rsp+8Ch] [rbp-24Ch] BYREF
  unsigned int v55; // [rsp+90h] [rbp-248h]
  unsigned int v56; // [rsp+94h] [rbp-244h]
  const void **v57; // [rsp+98h] [rbp-240h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-238h] BYREF
  int v59; // [rsp+A8h] [rbp-230h] BYREF
  int v60; // [rsp+ACh] [rbp-22Ch] BYREF
  __int64 v61; // [rsp+B0h] [rbp-228h]
  unsigned int *v62; // [rsp+B8h] [rbp-220h]
  __int64 v63; // [rsp+C0h] [rbp-218h]
  unsigned __int64 v64; // [rsp+C8h] [rbp-210h]
  __int64 v65; // [rsp+D0h] [rbp-208h]
  __int64 v66; // [rsp+D8h] [rbp-200h]
  __int64 v67; // [rsp+E0h] [rbp-1F8h]
  __int64 v68; // [rsp+E8h] [rbp-1F0h]
  char *v69; // [rsp+F0h] [rbp-1E8h]
  __int64 v70; // [rsp+F8h] [rbp-1E0h]
  int v71; // [rsp+100h] [rbp-1D8h]
  unsigned int v72; // [rsp+104h] [rbp-1D4h]
  PRTL_AVL_TABLE Table; // [rsp+108h] [rbp-1D0h]
  void *v74; // [rsp+110h] [rbp-1C8h]
  _QWORD v75[3]; // [rsp+118h] [rbp-1C0h] BYREF
  __int64 v76; // [rsp+130h] [rbp-1A8h] BYREF
  PVOID P; // [rsp+138h] [rbp-1A0h]
  __int64 v78; // [rsp+140h] [rbp-198h]
  _RTL_AVL_TABLE *v79; // [rsp+148h] [rbp-190h]
  void *v80; // [rsp+150h] [rbp-188h]
  __int64 v81; // [rsp+158h] [rbp-180h] BYREF
  __int64 v82; // [rsp+160h] [rbp-178h]
  __int64 v83; // [rsp+168h] [rbp-170h] BYREF
  int IsEnabledDeviceUsage; // [rsp+170h] [rbp-168h]
  __int64 v85; // [rsp+178h] [rbp-160h]
  __int64 v86; // [rsp+180h] [rbp-158h]
  __int64 v87; // [rsp+188h] [rbp-150h]
  __int128 v88; // [rsp+198h] [rbp-140h]
  __int128 v89; // [rsp+1A8h] [rbp-130h]
  __int128 v90; // [rsp+1B8h] [rbp-120h]
  __int64 v91; // [rsp+1C8h] [rbp-110h]
  _OWORD v92[2]; // [rsp+1D0h] [rbp-108h] BYREF
  __int64 v93; // [rsp+1F0h] [rbp-E8h]
  _QWORD v94[18]; // [rsp+200h] [rbp-D8h] BYREF

  v70 = a3;
  v64 = a2;
  v6 = a1;
  v68 = a1;
  v66 = a1;
  v86 = a2;
  v87 = a2;
  v75[2] = a4;
  v75[1] = a5;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  v54 = 0;
  v59 = 0;
  v7 = 0;
  v50 = 0;
  v72 = 0;
  v53 = 0;
  v56 = 0;
  v83 = 0LL;
  v76 = 0LL;
  v62 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v75[0] = 0LL;
  v82 = 0LL;
  v81 = 0LL;
  v61 = 0LL;
  Table = 0LL;
  v79 = 0LL;
  memset(v94, 0, sizeof(v94));
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v60 = 0;
  v65 = 0LL;
  v44 = 0;
  v9 = *(_QWORD *)(a2 + 184);
  v63 = v9;
  v85 = v9;
  if ( (*(_DWORD *)(v6 + 12) & 1) == 0 )
  {
    LOBYTE(v8) = 1;
    return NtfsPostRequest((_DWORD *)v6, a2, v8, 0);
  }
  v55 = *(_DWORD *)(v9 + 8);
  v11 = *(_BYTE **)(v9 + 16);
  v12 = *(_BYTE *)(v9 + 2) & 1;
  v71 = *(_BYTE *)(v9 + 2) & 2;
  P = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 80LL) & 2) == 0 )
  {
    memset(v92, 0, sizeof(v92));
    v93 = 0LL;
    NtfsAcquireIndexCcb(a4, a5, (__int64)v92);
    v46 = 1;
  }
  NtfsAcquireSharedFcb(v6, *(_QWORD *)(a4 + 168), a4, 0);
  if ( (*(_DWORD *)(a4 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2951505LL);
    v48 = -1073741202;
    goto LABEL_124;
  }
  switch ( *(_DWORD *)(v9 + 24) )
  {
    case 0x1D:
      v67 = *(_QWORD *)(v70 + 160);
      v78 = v67;
      IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v70 + 6016));
      v18 = 0LL;
      if ( !IsGenericTableEmptyAvl )
        v18 = (_RTL_AVL_TABLE *)(v70 + 6016);
      Table = v18;
      v79 = v18;
      v51 = 72;
      v52 = 16;
      v74 = NtOfsCollateUlongs;
      v80 = NtOfsCollateUlongs;
      if ( v11 && (*v11 & 3) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_23;
        v16 = 2951543LL;
        goto LABEL_22;
      }
      break;
    case 0x20:
      v67 = *(_QWORD *)(v70 + 136);
      v78 = v67;
      v51 = 56;
      v52 = 4;
      v74 = NtOfsCollateUlong;
      v80 = NtOfsCollateUlong;
      if ( v11 && *(_WORD *)v11 != 4 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_23;
        v16 = 2951567LL;
        goto LABEL_22;
      }
      goto LABEL_35;
    case 0x21:
      v67 = *(_QWORD *)(v70 + 152);
      v78 = v67;
      v14 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v70 + 5912));
      v15 = 0LL;
      if ( !v14 )
        v15 = (_RTL_AVL_TABLE *)(v70 + 5912);
      Table = v15;
      v79 = v15;
      v51 = 16;
      v52 = 12;
      v74 = NtOfsCollateUlongs;
      v80 = NtOfsCollateUlongs;
      if ( v11 && (*v11 & 3) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_23:
          v48 = -1073741811;
          goto LABEL_124;
        }
        v16 = 2951596LL;
LABEL_22:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v16);
        goto LABEL_23;
      }
      break;
    default:
      if ( !NtfsStatusDebugFlags )
      {
LABEL_15:
        v48 = -1073741821;
        goto LABEL_124;
      }
      v13 = 2951604LL;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, v13);
      goto LABEL_15;
  }
  v9 = v63;
LABEL_35:
  if ( v67 != a4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_15;
    v13 = 2951614LL;
    goto LABEL_14;
  }
  v48 = TxfSetupTransactionContextFromCcb(v6, *(_QWORD *)(v9 + 48), 0, 0, v43);
  if ( v48 )
    goto LABEL_124;
  v19 = *(_QWORD *)(a5 + 80);
  if ( !v19 || (*(_DWORD *)(v19 + 4) & 2) == 0 || (v20 = 1, !*(_DWORD *)(v19 + 36)) )
    v20 = 0;
  v45 = v20;
  v21 = NtfsInitializeViewIndexSearchKey(&v76, *(unsigned int *)(v9 + 24), v11, v52, v12, a5, &v60);
  v48 = v21;
  v22 = v21 < 0;
  if ( v21 )
  {
LABEL_120:
    if ( v22 && v21 != -1073741809 && (unsigned int)(v21 + 2147483643) > 1 )
      goto LABEL_124;
    v41 = a4;
    NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v9 + 48), *(_QWORD *)(a4 + 168), a5);
    goto LABEL_125;
  }
  v94[0] = a4;
  v94[1] = a5;
  v94[2] = &v83;
  v94[3] = &v76;
  v47 = 1;
  *(_QWORD *)&v88 = &v76;
  v69 = (char *)NtfsMapUserBuffer(v64, 16);
LABEL_45:
  v23 = v57;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          if ( v44 && !v54 )
          {
            NtfsReleaseFcbEx(v6, *(_QWORD *)(v65 + 168), 0);
            v44 = 0;
          }
          v24 = 0;
          if ( !v59 )
            NtfsGetNextViewEntry(v6, &v58, &v81, v94);
          v25 = Table;
          if ( !Table || v54 )
            goto LABEL_56;
          v65 = v67;
          NtfsAcquireSharedFcb(v6, *(_QWORD *)(v67 + 168), v67, 0);
          v44 = 1;
          NextViewIsoEntry = TxfGetNextViewIsoEntry(v25);
          v27 = NextViewIsoEntry;
          v61 = NextViewIsoEntry;
          if ( NextViewIsoEntry )
          {
            v28 = *(_QWORD *)(v6 + 392);
            if ( *(_QWORD *)(NextViewIsoEntry + 8) != v28 )
              TxfReferenceTransactionForIsolation(v6);
LABEL_56:
            v27 = v61;
          }
          v29 = v58;
          if ( !v62 && !v58 )
            goto LABEL_100;
          TxfBiasIndexResults(
            v27,
            *(_QWORD *)(v6 + 392),
            (_DWORD)v74,
            (_DWORD)v62,
            v82,
            (__int64)&v54,
            v58,
            v81,
            (__int64)&v59,
            (__int64)&v57,
            (__int64)v75);
          v23 = v57;
        }
        while ( !v57 );
        if ( v7 >= v55 )
          goto LABEL_100;
        v30 = v55 - v7;
        if ( v51 > v55 - v7 || v71 && v7 )
          goto LABEL_99;
        if ( *(_DWORD *)(v63 + 24) == 29 )
          break;
        if ( *(_DWORD *)(v63 + 24) == 32 )
        {
          v33 = &v69[v7];
          v34 = (_DWORD *)v75[0];
          v35 = *(_QWORD *)(v75[0] + 8LL);
          IsEnabledDeviceUsage = Feature_1549506875__private_IsEnabledDeviceUsage();
          if ( IsEnabledDeviceUsage && *v34 < 0x30u || (*(_DWORD *)(v35 + 4) & 4) != 0 )
          {
            v6 = v68;
            v7 = v50;
            goto LABEL_45;
          }
          v24 = *v34 - 8;
          if ( v24 < v51 )
            v24 = v51;
          v36 = v50 == 0;
          if ( v50 )
          {
            if ( v24 > v30 )
            {
              v24 = 0;
              v7 = v50;
LABEL_90:
              v6 = v68;
              v23 = v57;
              goto LABEL_94;
            }
            v36 = v50 == 0;
          }
          if ( v36 )
            v30 = v55;
          if ( *v34 > 0x30u )
          {
            if ( *v34 - 8 <= v30 )
              v30 = *v34 - 8;
            v37 = v30 - 40;
          }
          else
          {
            v37 = 0;
          }
          *(_DWORD *)v33 = 0;
          *((_QWORD *)v33 + 1) = *(_QWORD *)(v35 + 16);
          *((_QWORD *)v33 + 2) = *(_QWORD *)(v35 + 8);
          *((_QWORD *)v33 + 3) = *(_QWORD *)(v35 + 24);
          *((_QWORD *)v33 + 4) = *(_QWORD *)(v35 + 32);
          *((_DWORD *)v33 + 1) = *v34 - 48;
          if ( v37 )
            memmove(v33 + 40, (const void *)(v35 + 48), v37);
          v7 = v50;
          if ( v50 )
            *(_DWORD *)&v69[v53] = v50 - v53;
          goto LABEL_90;
        }
        if ( *(_DWORD *)(v63 + 24) != 33 )
          goto LABEL_94;
        v31 = &v69[v7];
        v32 = (char *)v57[1];
        if ( *(_DWORD *)v57 == 12 )
        {
          *((_DWORD *)v31 + 2) = *(_DWORD *)v32;
          *(_QWORD *)v31 = *(_QWORD *)(v32 + 4);
          v24 = v51;
          goto LABEL_94;
        }
      }
      if ( *(_DWORD *)v75[0] == 56 && *(_DWORD *)v57 == v52 )
        break;
      *(_DWORD *)(v70 + 4700) |= 1u;
    }
    v38 = &v69[v7];
    v39 = *(_QWORD *)(v75[0] + 8LL);
    *(_QWORD *)v38 = *(_QWORD *)v39;
    *(_OWORD *)(v38 + 24) = *(_OWORD *)(v39 + 8);
    *(_OWORD *)(v38 + 40) = *(_OWORD *)(v39 + 24);
    *(_OWORD *)(v38 + 56) = *(_OWORD *)(v39 + 40);
    memmove(v38 + 8, v23[1], *(unsigned int *)v23);
    v24 = v51;
LABEL_94:
    v40 = v24 + v7;
    if ( v24 + v7 > v55 )
      goto LABEL_98;
    if ( !v24 )
      break;
    v53 = v7;
    v56 = v24;
    v7 = (v40 + 7) & 0xFFFFFFF8;
    v50 = v7;
    v72 = v7;
  }
  if ( v40 <= v55 )
    goto LABEL_99;
LABEL_98:
  v53 = 0;
  v56 = v55;
LABEL_99:
  v29 = v58;
LABEL_100:
  if ( v23 && v23 == (const void **)v62 )
    memmove(*(void **)(v83 + 376), v23[1], *(unsigned int *)v23);
  if ( v7 )
  {
    if ( v62 || v29 )
    {
      if ( (*(_DWORD *)(a5 + 4) & 0x100) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
    }
    else if ( (*(_DWORD *)(a5 + 4) & 0x100) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
    }
    v48 = 0;
  }
  else if ( v24 )
  {
    v48 = -2147483643;
    if ( (*(_DWORD *)(a5 + 4) & 0x100) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
  }
  else
  {
    v48 = v60;
    if ( (*(_DWORD *)(a5 + 4) & 0x100) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
  }
  *(_QWORD *)(v64 + 56) = v56 + v53;
  v9 = v63;
  v21 = v48;
  if ( v48 != -1073741592 )
  {
    v22 = v48 < 0;
    goto LABEL_120;
  }
LABEL_124:
  v41 = a4;
LABEL_125:
  if ( v44 )
    NtfsReleaseFcbEx(v6, *(_QWORD *)(v65 + 168), 0);
  if ( v45 )
    TxfDereferenceForDefaultReader(a5);
  NtfsReleaseFcbEx(v6, *(_QWORD *)(v41 + 168), 0);
  if ( v46 )
    NtfsReleaseIndexCcb(v41, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v47 && v94[3] && *(_QWORD *)v94[2] )
    NtOfsFreeReadContext(*(_QWORD **)v94[2]);
  if ( NtfsStatusDebugFlags
    && v48
    && v48 != 294
    && (unsigned int)(v48 - 298) > 1
    && (unsigned int)v48 < 0xFFFFFFED
    && v48 != -1073741802
    && (unsigned int)(v48 + 2147483643) > 1
    && v48 != 259
    && v48 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(v6, (unsigned int)v48, 2952313LL);
  }
  LOBYTE(v42) = v87 != 0;
  NtfsExtendedCompleteRequestInternal(v6, v64, v48, v42, v48 >= 0);
  return (unsigned int)v48;
}
