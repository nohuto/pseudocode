/*
 * XREFs of NtfsReadRawEncrypted @ 0x1C021D5D8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002E5C (NtfsMapUserBuffer.c)
 *     NtfsLockUserBuffer @ 0x1C00034EC (NtfsLockUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000BF10 (NtfsAcquireFcbWithPaging.c)
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000E64C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00101DC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeIoContext @ 0x1C0013D98 (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C001B378 (NtfsInitializeIoContext.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004D6C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsRangeAllocated @ 0x1C015D2AC (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, _IO_STATUS_BLOCK *a2)
{
  unsigned __int64 v2; // r15
  PIRP v4; // r14
  __int64 v5; // rbx
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v10; // rdi
  unsigned int *v11; // r12
  _QWORD *v12; // rsi
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  __int64 v15; // rbx
  __int64 v16; // r12
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // r10d
  int v20; // r9d
  signed __int64 v21; // r11
  __int16 v22; // cx
  int v23; // edx
  int v24; // eax
  char v25; // r8
  ULONG i; // eax
  __int64 v27; // rax
  char v28; // r10
  __int16 v29; // ax
  __int64 v30; // rdi
  LARGE_INTEGER v31; // rdx
  ULONG v32; // r15d
  char v33; // r8
  ULONG j; // eax
  ULONG v35; // r10d
  LONGLONG v36; // r12
  unsigned __int64 v37; // rdx
  char v38; // r11
  __int64 QuadPart; // rdx
  int v40; // r8d
  int v41; // ecx
  ULONG v42; // r12d
  unsigned int v43; // ecx
  _DWORD *v44; // rdx
  __int64 v45; // rdx
  _IO_STATUS_BLOCK *v46; // rbx
  __int64 v47; // r11
  __int64 v48; // r8
  __int16 v49; // cx
  unsigned int v50; // r10d
  char v51; // al
  LONGLONG v52; // rdi
  __int64 v53; // r10
  __int64 v54; // rax
  __int64 v55; // rbx
  __int64 v56; // rdx
  char v57; // cl
  ULONG k; // r15d
  ULONG v59; // r9d
  __int64 v60; // r8
  PIRP v61; // rax
  __int64 v62; // rdx
  unsigned int v63; // r9d
  unsigned int v64; // edx
  ULONG v65; // eax
  LARGE_INTEGER v66; // rcx
  LARGE_INTEGER v67; // r8
  unsigned int v68; // edx
  signed __int64 v69; // rcx
  int v70; // eax
  struct _MDL *v71; // rcx
  __int64 v72; // r9
  struct _MDL *v73; // rcx
  char v74; // [rsp+41h] [rbp-197h]
  int v75; // [rsp+44h] [rbp-194h]
  char v76; // [rsp+48h] [rbp-190h]
  char v77; // [rsp+49h] [rbp-18Fh]
  char IsRangeAllocated; // [rsp+4Ah] [rbp-18Eh]
  char v79; // [rsp+4Bh] [rbp-18Dh]
  LARGE_INTEGER FileOffset; // [rsp+50h] [rbp-188h] BYREF
  unsigned __int16 v81; // [rsp+58h] [rbp-180h]
  __int64 v82; // [rsp+60h] [rbp-178h] BYREF
  PIRP Irp; // [rsp+68h] [rbp-170h]
  int v84; // [rsp+70h] [rbp-168h]
  ULONG v85[2]; // [rsp+78h] [rbp-160h]
  ULONG v86; // [rsp+80h] [rbp-158h]
  unsigned int v87; // [rsp+84h] [rbp-154h]
  int v88; // [rsp+88h] [rbp-150h]
  int v89; // [rsp+8Ch] [rbp-14Ch]
  int v90; // [rsp+90h] [rbp-148h]
  unsigned int v91; // [rsp+94h] [rbp-144h]
  unsigned int v92; // [rsp+98h] [rbp-140h]
  ULONG v93; // [rsp+9Ch] [rbp-13Ch]
  int v94; // [rsp+A0h] [rbp-138h]
  char v95; // [rsp+A4h] [rbp-134h]
  __int16 v96; // [rsp+A8h] [rbp-130h]
  char v97; // [rsp+ACh] [rbp-12Ch]
  __int64 v98; // [rsp+B0h] [rbp-128h] BYREF
  LARGE_INTEGER v99; // [rsp+B8h] [rbp-120h]
  __int64 v100; // [rsp+C0h] [rbp-118h] BYREF
  PVOID Buffer; // [rsp+C8h] [rbp-110h]
  signed __int64 v102; // [rsp+D0h] [rbp-108h]
  ULONG v103; // [rsp+D8h] [rbp-100h]
  unsigned int v104; // [rsp+DCh] [rbp-FCh]
  __int64 v105; // [rsp+E0h] [rbp-F8h] BYREF
  LONGLONG v106; // [rsp+E8h] [rbp-F0h]
  unsigned __int64 v107; // [rsp+F0h] [rbp-E8h]
  int v108; // [rsp+F8h] [rbp-E0h]
  int v109; // [rsp+FCh] [rbp-DCh]
  unsigned int v110; // [rsp+100h] [rbp-D8h]
  __int64 v111; // [rsp+108h] [rbp-D0h]
  _QWORD *v112; // [rsp+110h] [rbp-C8h]
  LONGLONG v113; // [rsp+118h] [rbp-C0h] BYREF
  signed __int64 v114; // [rsp+120h] [rbp-B8h]
  signed __int64 v115; // [rsp+128h] [rbp-B0h]
  PVOID v116; // [rsp+130h] [rbp-A8h]
  __int64 v117; // [rsp+138h] [rbp-A0h]
  _SLIST_ENTRY v118[9]; // [rsp+140h] [rbp-98h] BYREF
  unsigned int Length; // [rsp+1F0h] [rbp+18h]
  char v121; // [rsp+1F8h] [rbp+20h]

  v2 = (unsigned __int64)a2;
  FileOffset.QuadPart = 0LL;
  v99.QuadPart = 0LL;
  v111 = 0LL;
  v93 = 0;
  v103 = 0;
  *(_QWORD *)v85 = 0LL;
  v88 = 0;
  v4 = 0LL;
  Irp = 0LL;
  v82 = 0LL;
  v100 = 0LL;
  v98 = 0LL;
  v105 = 0LL;
  v84 = 0;
  memset(v118, 0, 0x58uLL);
  v90 = 0;
  v89 = 0;
  v75 = 0;
  v74 = 0;
  v121 = 0;
  IsRangeAllocated = 1;
  v77 = 0;
  v76 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = *(_QWORD *)(v2 + 184);
  Buffer = *(PVOID *)(v5 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)Buffer, (__int64)&v82, &v100, (__int64)&v98, (__int64)&v105, 1) != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1195867LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1195868LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v10 = v98;
  if ( (*(_WORD *)(v98 + 444) & 0x4000) == 0 )
  {
    v7 = -1073740633;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226663LL, 1195878LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740633, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1195879LL;
    goto LABEL_6;
  }
  if ( (*(_BYTE *)(v105 + 104) & 9) == 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1195888LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1195889LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v82 + 24) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1195898LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1195899LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v98 + 496) & 0x1000000) != 0 )
  {
    v7 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 1195907LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741816, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1195908LL;
    goto LABEL_6;
  }
  v11 = *(unsigned int **)(v5 + 32);
  Length = *(_DWORD *)(v5 + 16);
  v12 = NtfsMapUserBuffer(v2, 16);
  v13 = *(_DWORD *)(v5 + 8);
  v87 = v13;
  if ( Length >= 0x10 && v13 >= 0x30 )
  {
    v14 = v13;
    if ( *(_BYTE *)(v2 + 64) )
    {
      ProbeForRead(v11, Length, 1u);
      ProbeForWrite(v12, v14, 1u);
      v13 = v14;
    }
    v15 = *(_QWORD *)v11;
    v111 = *(_QWORD *)v11;
    v16 = v11[2];
    v84 = v16;
    memset(v12, 0, v13);
    v17 = *(_QWORD *)(v100 + 320);
    if ( v17 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 136), 1u);
      v77 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v100 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v105) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863934LL, 1196023LL);
        v75 = -1072103362;
LABEL_180:
        v4 = Irp;
        goto LABEL_181;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v10 + 168), v10, 0);
    if ( v15 >= *(_QWORD *)(v10 + 32) || v15 >= *(_QWORD *)(v10 + 24) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1196060LL);
      v75 = -1073741807;
      goto LABEL_180;
    }
    if ( v15 < 0 || !(_DWORD)v16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226665LL, 1196071LL);
      v75 = -1073740631;
      goto LABEL_180;
    }
    v18 = v82;
    v19 = *(_DWORD *)(v82 + 364);
    v20 = v19 - 1;
    v21 = -v19 & (v19 - 1 + *(_QWORD *)(v10 + 40));
    v114 = v21;
    v115 = v21;
    if ( v15 >= v21 )
    {
      v22 = *(_WORD *)(v10 + 444);
      if ( (_BYTE)v22 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 1196102LL);
        v4 = Irp;
        v23 = v84;
      }
      else
      {
        if ( v22 >= 0 || ((*(_DWORD *)(v10 + 436) - 1) & (unsigned int)v15) != 0 )
          v24 = -v19 & (v16 + v19 - 1);
        else
          v24 = -*(_DWORD *)(v10 + 436) & (v16 + *(_DWORD *)(v10 + 436) - 1);
        v25 = 0;
        for ( i = v24 - 1; ; i >>= 1 )
        {
          v86 = i;
          if ( !i )
            break;
          ++v25;
        }
        v23 = 1 << v25;
        v84 = 1 << v25;
        *v12 = v15;
        *((_DWORD *)v12 + 2) = 48;
        v27 = (unsigned int)(1 << v25);
        if ( v27 >= *(_QWORD *)(v10 + 32) - v15 )
          LODWORD(v27) = *(_DWORD *)(v10 + 32) - v15;
        *((_DWORD *)v12 + 3) = v27;
        *((_DWORD *)v12 + 4) = 0;
        *((_WORD *)v12 + 10) = 0;
        *((_BYTE *)v12 + 22) = v25;
        *((_BYTE *)v12 + 23) = v25;
        *((_BYTE *)v12 + 24) = *(_BYTE *)(v82 + 488);
        *((_BYTE *)v12 + 25) = 1;
        *((_WORD *)v12 + 13) = 1;
        v112 = v12 + 4;
        *((_DWORD *)v12 + 8) = ExtendedEncryptedDataInfoSignature;
        *((_DWORD *)v12 + 9) = 16;
        if ( *(__int16 *)(v10 + 444) < 0 )
        {
          v23 &= -(((unsigned int)v15 & (*(_DWORD *)(v10 + 436) - 1)) != 0LL);
          v84 = v23;
          *((_DWORD *)v12 + 10) = 1;
          *((_BYTE *)v12 + 25) = 2;
        }
        if ( v23 + 48 > v87 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1196230LL);
          v4 = Irp;
          v23 = v84;
        }
        *((_DWORD *)v12 + 7) = v23;
      }
      *(_QWORD *)(v2 + 56) = (unsigned int)(v23 + 48);
      v75 = 0;
      goto LABEL_181;
    }
    if ( v15 + v16 <= v21 )
    {
      v28 = 0;
    }
    else
    {
      LODWORD(v16) = v21 - v15;
      v84 = v21 - v15;
      v28 = 1;
      v76 = 1;
    }
    v108 = v20;
    v29 = *(_WORD *)(v10 + 444);
    v30 = v98;
    if ( (v29 & 0x80FF) != 0 )
    {
      if ( (_BYTE)v29 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 1196495LL);
        v75 = -1073741822;
        goto LABEL_173;
      }
      v121 = 1;
      v95 = *(_BYTE *)(v98 + 446) + *(_BYTE *)(v82 + 488);
      v38 = v95;
      *((_WORD *)v12 + 10) = 0;
      QuadPart = v15 & -*(_DWORD *)(v18 + 364);
      FileOffset.QuadPart = QuadPart;
      v40 = v16;
      v32 = -*(_DWORD *)(v18 + 364) & (v16 + *(_DWORD *)(v18 + 364) - QuadPart + v15 - 1);
      v41 = *(_DWORD *)(v30 + 436);
      v99.QuadPart = v15 & -v41;
      v42 = -v41 & (v15 + v41 - v99.LowPart - 1 + v16);
      v93 = v42;
      v103 = v42;
      v35 = v42 >> v38;
      v94 = v42 >> v38;
      v96 = v42 >> v38;
      if ( !v96 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226665LL, 1196402LL);
        v75 = -1073740631;
LABEL_82:
        v2 = (unsigned __int64)a2;
LABEL_173:
        v4 = Irp;
LABEL_181:
        NtfsFreeIoContext(a1);
        if ( v4 )
        {
          v73 = (struct _MDL *)*((_QWORD *)v4 + 1);
          if ( v73 )
          {
            if ( v74 )
            {
              MmUnlockPages(v73);
              v73 = (struct _MDL *)*((_QWORD *)v4 + 1);
            }
            IoFreeMdl(v73);
          }
          IoFreeIrp(v4);
        }
        if ( v77 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v100 + 320) + 136LL));
        v7 = v75;
        if ( NtfsStatusDebugFlags && v75 && (unsigned int)(v75 - 298) > 1 && (unsigned int)(v75 + 2147483643) > 1 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v75, 1197095LL);
        LOBYTE(v72) = v2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, v2, v75, v72, v75 >= 0);
        return v7;
      }
      if ( (unsigned __int16)v35 <= 1u )
      {
        if ( v76 )
        {
          v92 = (~v20 & ((_DWORD)v12 + v20 + 32)) - (_DWORD)v12;
          if ( v92 + v42 > v87 )
          {
            QuadPart = v15 & 0x7FFFFFFFFFFF0000LL;
            FileOffset.QuadPart = v15 & 0xFFFFFFFFFFFF0000uLL;
            v32 = (v40 - (v15 & 0xFFFF0000) + v15 + 0xFFFF) & 0xFFFF0000;
          }
          else
          {
            FileOffset = v99;
            v32 = v42;
            QuadPart = v99.QuadPart;
          }
        }
      }
      else
      {
        FileOffset = v99;
        v32 = v42;
        QuadPart = v99.QuadPart;
      }
      v36 = QuadPart + v32;
      if ( v36 >= *(_QWORD *)(v30 + 32) )
        v36 = *(_QWORD *)(v30 + 32);
      v106 = v36;
      v37 = -*(_DWORD *)(v82 + 364) & (unsigned __int64)(v36 + *(_DWORD *)(v82 + 364) - 1);
      v107 = v37;
      *((_BYTE *)v12 + 22) = v38;
      *((_BYTE *)v12 + 23) = v38;
    }
    else
    {
      *((_WORD *)v12 + 10) = 0;
      v31.QuadPart = v15 & -*(_DWORD *)(v18 + 364);
      FileOffset = v31;
      v32 = -*(_DWORD *)(v18 + 364) & (v16 + v15 - 1 + *(_DWORD *)(v18 + 364) - v31.LowPart);
      v33 = 0;
      for ( j = v32 - 1; ; j >>= 1 )
      {
        v86 = j;
        if ( !j )
          break;
        ++v33;
      }
      if ( !v28 )
      {
        v32 = 1 << v33;
        if ( v31.QuadPart + (unsigned int)(1 << v33) > v21 )
          v32 = v21 - v31.LowPart;
      }
      LOWORD(v35) = 1;
      v94 = 1;
      v96 = 1;
      *(_QWORD *)v85 = v32;
      v88 = v32;
      v36 = v31.QuadPart + (1LL << v33);
      if ( v36 >= *(_QWORD *)(v30 + 32) )
        v36 = *(_QWORD *)(v30 + 32);
      v106 = v36;
      v37 = -*(_DWORD *)(v82 + 364) & (unsigned __int64)(v36 + *(_DWORD *)(v82 + 364) - 1);
      v107 = v37;
      *((_BYTE *)v12 + 22) = v33;
      *((_BYTE *)v12 + 23) = v33;
    }
    v102 = v37;
    v109 = 4 * (unsigned __int16)v35 + 28;
    v43 = (~v20 & (4 * (unsigned __int16)v35 + 44 + v20 + (_DWORD)v12)) - (_DWORD)v12;
    v91 = v43;
    v92 = v43;
    if ( v43 <= v87 && (v121 || v43 + v32 >= v43 && v43 + v32 <= v87) )
    {
      v44 = (_DWORD *)v12 + (unsigned int)(unsigned __int16)v35 + 7;
      v112 = v44;
      *v44 = ExtendedEncryptedDataInfoSignature;
      v44[1] = 16;
      if ( *(__int16 *)(v30 + 444) < 0 )
        v44[2] = 1;
      *((_DWORD *)v12 + 2) = v43;
      *((_WORD *)v12 + 13) = v35;
      if ( (*(_DWORD *)(v30 + 496) & 0x10000) == 0 )
      {
        CcFlushCache(*((PSECTION_OBJECT_POINTERS *)Buffer + 5), &FileOffset, v32, a2 + 3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2[3].0);
        *v12 = FileOffset.QuadPart;
        v45 = v82;
        *((_BYTE *)v12 + 24) = *(_BYTE *)(v82 + 488);
        *((_BYTE *)v12 + 25) = 1;
        if ( !*(_QWORD *)(a1 + 200) )
        {
          NtfsInitializeIoContext(a1, v118, 0);
          v45 = v82;
        }
        v46 = a2;
        a2[3].Information = *((unsigned int *)v12 + 2);
        LOWORD(v47) = 0;
        v81 = 0;
        v48 = FileOffset.QuadPart;
        while ( 1 )
        {
          v49 = v94;
          if ( (unsigned __int16)v47 >= (unsigned __int16)v94 )
          {
            *((_DWORD *)v12 + 3) = v36 - *(_DWORD *)v12;
            *((_DWORD *)v12 + 4) = v90;
            v2 = (unsigned __int64)a2;
            goto LABEL_181;
          }
          v79 = 0;
          v97 = 0;
          v50 = v91;
          Buffer = (char *)v12 + v91;
          v116 = Buffer;
          v51 = v121;
          if ( v121 )
          {
            v52 = v48 >> *(_BYTE *)(v45 + 488);
            v53 = v48 + *(unsigned int *)(v98 + 436);
            v54 = v53;
            if ( v102 < v53 )
              v54 = v102;
            v55 = (v54 + *(unsigned int *)(v82 + 480)) >> *(_BYTE *)(v45 + 488);
            v113 = 0LL;
            if ( v102 < v53 )
              LODWORD(v53) = v102;
            *(_QWORD *)v85 = (unsigned int)(v53 - v48);
            v88 = v53 - v48;
            NtfsPreloadAllocationInternal(a1, v98, 0, v52, v55 - 1, 0LL);
            v56 = v52;
            v30 = v98;
            IsRangeAllocated = NtfsIsRangeAllocated(v98, v56, v55, 0, &v113);
            v48 = FileOffset.QuadPart;
            v46 = a2;
            v50 = v91;
            v49 = v94;
            LOWORD(v47) = v81;
            v51 = v121;
          }
          if ( IsRangeAllocated )
          {
            if ( v51 )
            {
              if ( v49 != 1 || v48 == v99.QuadPart && v32 == v93 )
              {
                v59 = v85[0];
              }
              else
              {
                v57 = 0;
                for ( k = v32 - 1; ; k >>= 1 )
                {
                  v86 = k;
                  if ( !k )
                    break;
                  ++v57;
                }
                v32 = 1 << v57;
                v59 = 1 << v57;
                *(_QWORD *)v85 = (unsigned int)(1 << v57);
                v88 = 1 << v57;
                *((_BYTE *)v12 + 22) = v57;
                *((_BYTE *)v12 + 23) = v57;
                v48 = FileOffset.QuadPart;
                v36 = FileOffset.QuadPart + (unsigned int)(1 << v57);
                if ( v36 >= *(_QWORD *)(v30 + 32) )
                  v36 = *(_QWORD *)(v30 + 32);
                v106 = v36;
                v102 = -*(_DWORD *)(v82 + 364) & (unsigned __int64)(v36 + *(_DWORD *)(v82 + 364) - 1);
                v107 = v102;
              }
              if ( v48 + v59 > v114 )
              {
                v59 = v114 - v48;
                *(_QWORD *)v85 = (unsigned int)(v114 - v48);
                v88 = v114 - v48;
              }
              if ( v50 + v59 < v50 || v50 + v59 > v87 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_131;
                v60 = 1196758LL;
LABEL_130:
                NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v60);
                goto LABEL_131;
              }
            }
            else
            {
              v59 = v85[0];
            }
            v61 = IoBuildAsynchronousFsdRequest(
                    3u,
                    *(PDEVICE_OBJECT *)(*(_QWORD *)(v82 + 248) + 8LL),
                    Buffer,
                    v59,
                    &FileOffset,
                    0LL);
            v4 = v61;
            Irp = v61;
            if ( !v61 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1196778LL);
              v75 = -1073741670;
              v2 = (unsigned __int64)a2;
              goto LABEL_173;
            }
            --*((_BYTE *)v61 + 67);
            v62 = *((_QWORD *)v61 + 23) - 72LL;
            v117 = v62;
            *((_QWORD *)v61 + 23) = v62;
            *(_QWORD *)(v62 + 40) = *(_QWORD *)(*(_QWORD *)(v82 + 248) + 8LL);
            *((_QWORD *)v61 + 14) = Buffer;
            NtfsLockUserBuffer(a1, (__int64)v61, IoWriteAccess, v85[0]);
            v74 = 1;
            *(_BYTE *)(a1 + 28) = 3;
            NtfsNonCachedIo(a1, (struct _KTHREAD **)v4, v30, (_SLIST_ENTRY *)FileOffset.QuadPart, v85[0], 2);
            v104 = *((_DWORD *)v4 + 14);
            v63 = v104;
            v46[3].Information += v104;
            v47 = v81;
            *((_DWORD *)v12 + v81 + 7) = v63;
            v91 += v63;
            v92 = v91;
            v64 = v63;
          }
          else
          {
            v63 = *(_DWORD *)(v30 + 436);
            v104 = v63;
            *(_QWORD *)v85 = v63;
            v88 = v63;
            v79 = 1;
            if ( v49 == 1 )
            {
              v65 = v93;
              if ( v48 != v99.QuadPart || v32 != v93 )
              {
                FileOffset = v99;
                *v12 = v99.QuadPart;
                v32 = v65;
                v36 = FileOffset.QuadPart + v65;
                if ( v36 >= *(_QWORD *)(v30 + 32) )
                  v36 = *(_QWORD *)(v30 + 32);
                v106 = v36;
                v102 = -*(_DWORD *)(v82 + 364) & (unsigned __int64)(v36 + *(_DWORD *)(v82 + 364) - 1);
                v107 = v102;
              }
            }
            v47 = (unsigned __int16)v47;
            *((_DWORD *)v12 + (unsigned __int16)v47 + 7) = 0;
            v64 = 0;
          }
          v66 = *(LARGE_INTEGER *)(v30 + 32);
          v67 = FileOffset;
          if ( v63 + FileOffset.QuadPart <= v66.QuadPart )
          {
            v89 += v63;
          }
          else
          {
            if ( FileOffset.QuadPart < v66.QuadPart )
              v89 += v66.LowPart - FileOffset.LowPart;
            if ( (*(_WORD *)(v30 + 444) & 0x80FF) == 0 )
            {
              v46[3].Information -= v64;
              v68 = -*(_DWORD *)(v82 + 364) & (*(_DWORD *)(v82 + 364) + v89 - 1);
              v110 = v68;
              v46[3].Information += v68;
              *((_DWORD *)v12 + v47 + 7) = v68;
              v67 = FileOffset;
            }
          }
          v69 = *(_QWORD *)(v30 + 40);
          if ( v63 + v67.QuadPart <= v69 )
          {
            v90 += v63;
          }
          else if ( v69 > v67.QuadPart )
          {
            if ( (_WORD)v94 == 1 && !v79 )
            {
              v70 = ((v69 + 511) & 0xFFFFFE00) - v67.LowPart;
              if ( v70 > 0 && v70 < v63 )
              {
                memset((char *)Buffer + v70, 0, v63 - v70);
                v67 = FileOffset;
              }
            }
            v90 += *(_DWORD *)(v30 + 40) - v67.LowPart;
          }
          v48 = v85[0] + v67.QuadPart;
          FileOffset.QuadPart = v48;
          if ( v4 )
          {
            v71 = (struct _MDL *)*((_QWORD *)v4 + 1);
            if ( v71 )
            {
              if ( v74 )
              {
                MmUnlockPages(v71);
                v74 = 0;
                *(_DWORD *)(a1 + 12) &= ~0x40000u;
                v71 = (struct _MDL *)*((_QWORD *)v4 + 1);
              }
              IoFreeMdl(v71);
              *((_QWORD *)v4 + 1) = 0LL;
            }
            IoFreeIrp(v4);
            v4 = 0LL;
            Irp = 0LL;
            v48 = FileOffset.QuadPart;
          }
          LOWORD(v47) = ++v81;
          v45 = v82;
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1196567LL);
      v75 = -1073741202;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        v60 = 1196531LL;
        goto LABEL_130;
      }
LABEL_131:
      v75 = -1073741789;
    }
    goto LABEL_82;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1195929LL);
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, 1LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1195930LL);
  return 3221225507LL;
}
