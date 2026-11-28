/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1C005771C
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C005743C (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C008E064 (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0022630 (WfpShimIndicateDiscardGeneral.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0058008 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C009A4C4 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0129824 (IndicateAleSuccessAudit.c)
 *     AleSetFlowPreclassified @ 0x1C012FB74 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C01329EC (WfpAleSecureSocketAdd.c)
 *     WfpAleAuditEvent @ 0x1C013EC58 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyPort(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        __int64 a5,
        _DWORD *a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        __int64 a12,
        char a13,
        char a14,
        char a15,
        char a16,
        __int64 a17,
        _BYTE *a18,
        _DWORD *a19)
{
  _DWORD *v19; // rsi
  __int64 v21; // r15
  __int64 v24; // rdi
  _BYTE *v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r13
  int v29; // esi
  __int16 v30; // r14
  int v31; // r13d
  _DWORD *v32; // r8
  __int64 v33; // r9
  KSPIN_LOCK v34; // rdx
  KSPIN_LOCK v35; // rcx
  unsigned __int16 v36; // si
  __int64 v37; // rax
  __int64 v38; // rax
  void *v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned int v42; // r9d
  __int64 v43; // rax
  int v44; // r11d
  char v45; // r10
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rcx
  int v49; // ecx
  int v50; // eax
  int v51; // edx
  int v52; // ecx
  int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // rax
  unsigned int v56; // r14d
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // rcx
  int v64; // eax
  KSPIN_LOCK v65; // rcx
  int v66; // edx
  KSPIN_LOCK v67; // rax
  __int64 v68; // rdi
  char *v69; // rsi
  int v70; // edx
  _DWORD *v71; // rcx
  ULONG_PTR v72; // r8
  _RTL_DYNAMIC_HASH_TABLE *v73; // rcx
  __int64 v74; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v75; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v78; // r9
  unsigned __int32 v79; // edx
  KSPIN_LOCK v80; // rax
  bool v81; // zf
  KSPIN_LOCK v82; // rcx
  __int64 v83; // rsi
  unsigned int v84; // eax
  __int64 v85; // rcx
  _BYTE *v86; // r12
  __int64 v87; // rdx
  unsigned __int16 v88; // si
  __int64 v89; // rdx
  __int64 v90; // rsi
  __int64 v92; // rax
  __int64 v93; // r8
  int v94; // edx
  int v95; // eax
  __int64 v96; // rcx
  __int64 v97; // rcx
  int v98; // eax
  unsigned int v99; // eax
  __int64 v100; // rcx
  int v101; // edx
  __int64 v102; // rax
  __int64 v103; // r8
  const char *v104; // rdx
  void (__fastcall *v105)(__int64, _QWORD); // rax
  __int64 v106; // rax
  int v107; // r9d
  _OWORD *v108; // rcx
  _OWORD *v109; // rax
  __int128 v110; // xmm1
  int v113; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v114; // [rsp+88h] [rbp-78h]
  _BYTE *v115; // [rsp+90h] [rbp-70h]
  int v116; // [rsp+98h] [rbp-68h] BYREF
  __int64 v117; // [rsp+A0h] [rbp-60h]
  __int128 v118; // [rsp+A8h] [rbp-58h] BYREF
  int v119; // [rsp+B8h] [rbp-48h]
  __int128 v120; // [rsp+C0h] [rbp-40h] BYREF
  KSPIN_LOCK v121; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD *v122; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD *v123; // [rsp+E0h] [rbp-20h]
  __int128 v124; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v125; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v126; // [rsp+108h] [rbp+8h]
  __int128 v127; // [rsp+110h] [rbp+10h] BYREF
  __int128 v128; // [rsp+120h] [rbp+20h] BYREF
  __int128 v129; // [rsp+130h] [rbp+30h] BYREF
  __int128 v130; // [rsp+140h] [rbp+40h] BYREF
  __int64 v131; // [rsp+150h] [rbp+50h]
  struct _KLOCK_QUEUE_HANDLE v132; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v134[41]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v135[18]; // [rsp+420h] [rbp+320h] BYREF

  v19 = a19;
  v21 = a12;
  v122 = 0LL;
  v117 = a5;
  v126 = a17;
  v24 = 0LL;
  v25 = a18;
  v131 = 0LL;
  *a18 = 0;
  v115 = v25;
  v123 = v19;
  v130 = 0LL;
  v127 = 0LL;
  v128 = 0LL;
  v129 = 0LL;
  v120 = 0LL;
  v118 = 0LL;
  memset(v134, 0, sizeof(v134));
  v28 = 2LL;
  if ( a15 )
  {
    v86 = v115;
    *v19 = 4098;
    v88 = a3;
LABEL_65:
    if ( *((_DWORD *)SpinLock + 6) != 17
      || (v24 = WfpAleProcessPostClassifySocketOptions(SpinLock, v134, v26, v27)) == 0 )
    {
      v30 = a7;
      if ( (SpinLock[4] & 0x4000) != 0 && *((_DWORD *)SpinLock + 6) == 17 && v21 )
      {
        if ( v117 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
          SpinLock[60] = v117;
        *((_WORD *)SpinLock + 21) = a7;
        v24 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v122);
        if ( v24 )
          goto LABEL_73;
        v107 = (int)v122;
        v108 = (_OWORD *)v21;
        v109 = v122;
        do
        {
          *v109 = *v108;
          v109[1] = v108[1];
          v109[2] = v108[2];
          v109[3] = v108[3];
          v109[4] = v108[4];
          v109[5] = v108[5];
          v109[6] = v108[6];
          v109 += 8;
          v110 = v108[7];
          v108 += 8;
          *(v109 - 1) = v110;
          --v28;
        }
        while ( v28 );
        *v109 = *v108;
        v109[1] = v108[1];
        v109[2] = v108[2];
        v109[3] = v108[3];
        v109[4] = v108[4];
        v24 = WfpAleSecureSocketAdd(
                (_DWORD)SpinLock,
                v88,
                (unsigned int)WfpAlepAuthorizePortSecureCompletion,
                v107,
                0LL);
        if ( v24 )
          goto LABEL_73;
        *v86 = 1;
      }
      if ( !*v86 && v21 )
      {
        v89 = *(_QWORD *)(v21 + 216);
        v90 = *(_QWORD *)(v21 + 16);
        if ( v89 )
          WfpAleSetBoundLocalAddress(*(_QWORD *)(v21 + 16), v89);
        *(_WORD *)(v90 + 42) = *(_WORD *)(v21 + 224);
      }
LABEL_73:
      v36 = a2;
      goto LABEL_74;
    }
LABEL_138:
    v30 = a7;
    goto LABEL_73;
  }
  if ( a3 == 2 )
  {
    v113 = 85;
    v29 = 82;
  }
  else
  {
    v113 = 89;
    v29 = 86;
  }
  v30 = a7;
  v31 = 0;
  do
  {
    v116 = 0;
    v121 = 0LL;
    memset(&v132, 0, sizeof(v132));
    v24 = 0LL;
    v119 = 0;
    v125 = 0LL;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v29) )
      goto LABEL_6;
    LOWORD(v125) = v29;
    v124 = 0LL;
    DWORD1(v125) = word_1C01CAC98[2 * v29 - 164];
    *((_QWORD *)&v125 + 1) = &v124;
    if ( v29 != 82 )
    {
      switch ( v29 )
      {
        case 'S':
          goto LABEL_6;
        case 'T':
          goto LABEL_98;
        case 'U':
          goto LABEL_8;
      }
      if ( v29 != 86 )
      {
        if ( v29 == 87 )
          goto LABEL_6;
        if ( v29 != 88 )
        {
LABEL_8:
          v31 = 0;
          goto LABEL_9;
        }
LABEL_98:
        v97 = 2LL * word_1C01CAC98[2 * v29 - 163];
        *((_DWORD *)&v124 + 2 * v97) = 2;
        *((_WORD *)&v124 + 4 * v97 + 4) = __ROR2__(v30, 8);
        goto LABEL_104;
      }
    }
    v32 = a6;
    if ( !a6 )
      goto LABEL_6;
    v98 = 3;
    v33 = 11LL;
    if ( a3 != 2 )
      v98 = 11;
    if ( *a6 != v98 )
      goto LABEL_6;
    *(&v124 + word_1C01CAC98[2 * v29 - 163]) = *(_OWORD *)a6;
LABEL_104:
    v99 = KfdPreClassify((unsigned __int16)v29, &v125, &v121, v33);
    if ( v99 )
    {
      v24 = WfpReportSysErrorAsNtStatus(v100, "KfdPreClassify", v99);
    }
    else
    {
      v31 = 1;
      v119 = 1;
    }
    if ( !v24 )
      goto LABEL_7;
    WfpReportError(v24, (int)"WfpAlePreClassifyForLayer");
LABEL_6:
    if ( v24 )
    {
      WfpReportError(v24, (int)"WfpAlePreClassify");
      v86 = v115;
      goto LABEL_73;
    }
LABEL_7:
    if ( !v31 )
      goto LABEL_8;
    AleSetFlowPreclassified(SpinLock, (unsigned int)v29, v32, v33);
    KfdGetLayerPreclassifyEpoch((unsigned __int16)v29, &v116);
    KeAcquireInStackQueuedSpinLock(SpinLock, &v132);
    v31 = 0;
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v101 = (v29 - 82) % 4;
    SpinLock[v101 + 56] = v121;
    *((_DWORD *)SpinLock + v101 + 96) = v116;
    KeReleaseInStackQueuedSpinLock(&v132);
    v30 = a7;
LABEL_9:
    ++v29;
  }
  while ( v29 <= v113 );
  memset(v135, 0, sizeof(v135));
  v34 = SpinLock[62];
  v35 = SpinLock[61];
  v36 = a2;
  DWORD1(v118) = *a4;
  *((_QWORD *)&v118 + 1) = v135;
  LOWORD(v118) = a2;
  *((_QWORD *)&v127 + 1) = *(_QWORD *)(v35 + 16);
  LODWORD(v127) = *(unsigned __int16 *)(v35 + 10);
  v37 = a4[1];
  LODWORD(v135[v37]) = 12;
  *((_QWORD *)&v135[v37] + 1) = &v127;
  *((_QWORD *)&v128 + 1) = v34 + 200;
  LODWORD(v128) = *(_DWORD *)(v34 + 64);
  v38 = a4[2];
  LODWORD(v135[v38]) = 16;
  *((_QWORD *)&v135[v38] + 1) = &v128;
  v39 = &gAleNullSid;
  if ( *(_QWORD *)(v34 + 256) )
    v39 = *(void **)(v34 + 256);
  v40 = a4[14];
  LODWORD(v135[v40]) = 13;
  *((_QWORD *)&v135[v40] + 1) = v39;
  v41 = *(_QWORD *)(v34 + 136);
  if ( !v41 || (v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 32LL), &v120)) == 0 )
  {
    v42 = *((_DWORD *)SpinLock + 8);
    v43 = 2LL * a4[15];
    v44 = a10;
    v45 = a14;
    v46 = a4[11];
    *((_DWORD *)v135 + 2 * v43) = 12;
    *((_QWORD *)v135 + v43 + 1) = &v120;
    v47 = a4[17];
    v135[a4[3]] = *(_OWORD *)a6;
    LODWORD(v135[v47]) = 20;
    *((_QWORD *)&v135[v47] + 1) = SpinLock + 56;
    LOBYTE(v43) = *((_BYTE *)SpinLock + 24);
    v48 = a4[6];
    LODWORD(v135[v48]) = 1;
    BYTE8(v135[v48]) = v43;
    LODWORD(v135[v46]) = 3;
    v49 = (v42 >> 5) & 8 | 1;
    if ( v44 != 24 )
      v49 = (v42 >> 5) & 8;
    v50 = v49 | 4;
    if ( !a13 )
      v50 = v49;
    v51 = v50 | 0x20000;
    if ( !v45 )
      v51 = v50;
    v52 = v51 | 0x10;
    if ( (v42 & 0x10) == 0 )
      v52 = v51;
    v53 = v52 | 0x200;
    v28 = 2LL;
    if ( !a16 )
      v53 = v52;
    v54 = a4[18];
    DWORD2(v135[v46]) = v53;
    v54 *= 2LL;
    v55 = a4[5];
    LODWORD(v135[v55]) = 2;
    WORD4(v135[v55]) = __ROR2__(v30, 8);
    *((_DWORD *)v135 + 2 * v54) = 20;
    v56 = 4;
    *((_QWORD *)v135 + v54 + 1) = SpinLock + 58;
    v57 = a4[4];
    LODWORD(v135[v57]) = 1;
    BYTE8(v135[v57]) = a8;
    v58 = a4[8];
    LODWORD(v135[v58]) = 4;
    *((_QWORD *)&v135[v58] + 1) = &a9;
    v59 = a4[10];
    v60 = 2LL * a4[9];
    *((_DWORD *)v135 + 2 * v60) = 3;
    *((_DWORD *)v135 + 2 * v60 + 2) = v44;
    LODWORD(v60) = a11;
    v59 *= 2LL;
    *((_DWORD *)v135 + 2 * v59) = 3;
    *((_DWORD *)v135 + 2 * v59 + 2) = v60;
    v61 = a4[12];
    if ( v117 )
    {
      v93 = *(_QWORD *)(v117 + 8);
      LODWORD(v135[a4[12]]) = 3;
      v94 = 0;
      if ( *(_DWORD *)(*(_QWORD *)(v93 + 48) + 20LL) != 131 )
        v94 = *(_DWORD *)(v93 + 56);
      DWORD2(v135[v61]) = v94;
    }
    else
    {
      LODWORD(v135[a4[12]]) = 0;
    }
    if ( (v42 & 0x2000) != 0 )
    {
      v95 = *((_DWORD *)SpinLock + 129);
      v96 = a4[13];
      LODWORD(v135[v96]) = 3;
      DWORD2(v135[v96]) = v95;
    }
    v62 = *((_DWORD *)SpinLock + 155);
    v63 = a4[16];
    *(_QWORD *)&v130 = SpinLock;
    BYTE8(v130) = 1;
    LODWORD(v135[v63]) = 3;
    DWORD2(v135[v63]) = v62;
    v64 = DWORD1(v134[0]);
    if ( *((_DWORD *)SpinLock + 172) == 1 )
    {
      v64 = DWORD1(v134[0]) | 0x80000;
      DWORD1(v134[0]) |= 0x80000u;
    }
    if ( v45 )
      DWORD1(v134[0]) = v64 | 0x20;
    v65 = SpinLock[61];
    v66 = LODWORD(v134[0]) | 0xA0;
    LODWORD(v134[0]) |= 0xA0u;
    *((_QWORD *)&v134[0] + 1) = &v130;
    *(_QWORD *)&v134[4] = *(_QWORD *)(v65 + 32);
    if ( v21 )
    {
      v66 |= 0x4000u;
      *((_QWORD *)&v134[6] + 1) = v21;
      LODWORD(v134[0]) = v66;
    }
    *((_QWORD *)&v129 + 1) = *(_QWORD *)(v65 + 16);
    LODWORD(v129) = *(unsigned __int16 *)(v65 + 10);
    *(_QWORD *)&v134[3] = &v129;
    LODWORD(v134[0]) = v66 | 0x18;
    v67 = SpinLock[62];
    memset(&LockHandle, 0, sizeof(LockHandle));
    *((_QWORD *)&v134[3] + 1) = *(_QWORD *)(v67 + 56);
    LODWORD(v134[0]) = v66 | 0x8018;
    v68 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v69 = (char *)endpointHandleTable + v68;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v68 + 64), &LockHandle);
    v70 = 0;
    if ( *((int *)v69 + 18) >= 0 )
    {
      v71 = v69 + 128;
      do
      {
        while ( *v71 )
          ;
        ++v70;
        v71 += 16;
      }
      while ( v70 <= *((_DWORD *)v69 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)SpinLock + 68,
            *(_QWORD *)((char *)endpointHandleTable + v68 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v68 + 424) += *(unsigned int *)endpointHandleTable;
      SpinLock[67] = SpinLock[68];
      v72 = SpinLock[67];
      v73 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v68 + 384);
      if ( !v72 )
      {
        SpinLock[67] = -1LL;
        v72 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v73, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 65), v72, 0LL) )
      {
        v102 = WfpReportSysErrorAsNtStatus(v74, "RtlCreateHashTable", 3221225495LL);
        if ( v102 )
          WfpReportError(v102, (int)"WfpHashtableInsert");
      }
      v75 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v68 + 384);
      TableSize = v75->TableSize;
      NumEntries = v75->NumEntries;
      if ( NumEntries > 3 * TableSize )
      {
        while ( RtlExpandHashTable(v75) && NumEntries > 3 * v75->TableSize )
          ;
      }
      else if ( NumEntries < TableSize )
      {
        while ( RtlContractHashTable(v75) && NumEntries < v75->TableSize )
          ;
      }
      v114 = (volatile signed __int32 *)(SpinLock + 13);
      v78 = *((_BYTE *)SpinLock + 109);
      do
        v79 = *v114;
      while ( (*v114 & 2) == 0
           && ((v79 & 1) != 0 || !v78 && v79 >= 4)
           && v79 != _InterlockedCompareExchange(v114, v79 + 4, v79) );
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v80 = SpinLock[68];
    LODWORD(v134[0]) |= 0x800u;
    v81 = *((_DWORD *)SpinLock + 6) == 6;
    *(_QWORD *)&v134[7] = v80;
    LODWORD(v134[5]) = *((_DWORD *)SpinLock + 155);
    if ( v81 )
    {
      v92 = *((_QWORD *)&v134[31] + 1);
      if ( (SpinLock[4] & 0x10) == 0 )
        v92 = v126;
      *((_QWORD *)&v134[31] + 1) = v92;
    }
    v82 = SpinLock[62];
    v83 = (__int64)v123;
    v24 = 0LL;
    LOBYTE(v134[37]) = *(_BYTE *)(v82 + 144);
    *(_OWORD *)((char *)&v134[37] + 8) = *(_OWORD *)(v82 + 152);
    *((_QWORD *)&v134[38] + 1) = *(_QWORD *)(v82 + 168);
    v134[40] = *(_OWORD *)(v82 + 184);
    v84 = KfdClassify((unsigned __int16)v118, &v118, v134, 0LL, 0LL, v123);
    if ( v84 )
    {
      v103 = v84;
      v104 = "KfdClassify";
    }
    else
    {
      v85 = *((_QWORD *)&v134[6] + 1);
      if ( *((_QWORD *)&v134[6] + 1) && *(_BYTE *)(*((_QWORD *)&v134[6] + 1) + 81LL) )
      {
        v86 = v115;
        *v115 = 1;
        if ( !*(_DWORD *)(v85 + 8) )
          v85 = *(_QWORD *)(v85 + 336);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v85 + 84), 0xFFFFFFFF) == 1 )
        {
          v105 = *(void (__fastcall **)(__int64, _QWORD))(v85 + 24);
          *(_BYTE *)(v85 + 81) = 0;
          v105(v85, 0LL);
        }
        v106 = WfpReportSysErrorAsNtStatus(v85, "WfpAleClassify", 259LL);
LABEL_133:
        v24 = v106;
        if ( v106 && (_DWORD)v106 != 259 )
        {
          WfpShimIndicateDiscardGeneral((unsigned __int16)v118, (unsigned __int16 *)&v118, (__int64)v134, 0LL, 0, v83);
          goto LABEL_58;
        }
LABEL_54:
        v87 = 0LL;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
          v87 = 16LL;
        if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v87) )
          IndicateAleSuccessAudit(
            (unsigned __int16)v118,
            (unsigned int)&v118,
            (unsigned int)v134,
            *(_QWORD *)(v83 + 16),
            *((__int64 *)&v134[31] + 1));
LABEL_58:
        if ( v24 )
          WfpReportError(v24, (int)"WfpAleClassify");
        if ( *v86 )
          _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000u);
        v88 = a3;
        if ( a3 != 2 )
          v56 = 8;
        _InterlockedOr((volatile signed __int32 *)SpinLock + 9, v56);
        if ( v24 )
          goto LABEL_138;
        goto LABEL_65;
      }
      if ( *(_DWORD *)v83 != 4097 )
      {
        v86 = v115;
        goto LABEL_54;
      }
      v103 = 3221225506LL;
      v104 = "WfpAleClassify";
    }
    v106 = WfpReportSysErrorAsNtStatus(v85, v104, v103);
    v86 = v115;
    goto LABEL_133;
  }
  v86 = v115;
LABEL_74:
  if ( *((_QWORD *)&v120 + 1) )
  {
    WfpPoolFree((void **)&v120 + 1);
    *((_QWORD *)&v120 + 1) = 0LL;
    LODWORD(v120) = 0;
  }
  if ( !*v86 )
  {
    if ( *v123 == 4097 && HIBYTE(auditInformation) )
    {
      WfpAleAuditEvent(
        5159,
        16,
        v36,
        *(_QWORD *)(SpinLock[61] + 16),
        *(unsigned __int16 *)(SpinLock[61] + 10),
        *((_WORD *)SpinLock + 20),
        v117,
        v30,
        0LL,
        0,
        *((_WORD *)SpinLock + 12),
        *(_QWORD *)(SpinLock[61] + 32),
        0LL,
        0LL,
        *((_QWORD *)v123 + 2),
        4097);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5158,
        8,
        v36,
        *(_QWORD *)(SpinLock[61] + 16),
        *(unsigned __int16 *)(SpinLock[61] + 10),
        *((_WORD *)SpinLock + 20),
        v117,
        v30,
        0LL,
        0,
        *((_WORD *)SpinLock + 12),
        *(_QWORD *)(SpinLock[61] + 32),
        0LL,
        0LL,
        *((_QWORD *)v123 + 2),
        *v123);
    }
  }
  if ( v24 )
    WfpReportError(v24, (int)"WfpAlepAuthorizeOrClassifyPort");
  return v24;
}
