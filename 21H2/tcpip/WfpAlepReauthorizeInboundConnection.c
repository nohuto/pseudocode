/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1C006C670
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C006EF18 (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0030548 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C006B5B0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IndicateDropAudit @ 0x1C0072A60 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0097644 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0098214 (WfpAleQueryEndpointHandle.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009E080 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012AFD4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C012B6F8 (IndicateVetoAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013D770 (WfpAleQueryPeerTokenInformation.c)
 *     WPP_SF_sd @ 0x1C014C44C (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAlepReauthorizeInboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        _DWORD **a10,
        _SLIST_ENTRY *a11,
        __int16 a12,
        __int64 a13,
        char a14,
        _SLIST_ENTRY *a15,
        __int64 a16,
        char a17,
        int a18,
        int a19,
        __int64 a20,
        int a21,
        unsigned int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        _DWORD *a28)
{
  KIRQL v28; // di
  __int64 v29; // r14
  __int16 v30; // bx
  __int64 v33; // rax
  bool v34; // zf
  _SLIST_ENTRY *v35; // rdi
  PSLIST_ENTRY v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rcx
  void *v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r9
  int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // eax
  int v47; // edx
  int v48; // ecx
  __int64 v49; // rcx
  int **v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r9
  __int64 v53; // rcx
  int v54; // eax
  __int64 v55; // r12
  __int64 v56; // rcx
  __int64 v57; // rax
  _DWORD *v58; // r14
  __int64 v59; // r13
  unsigned int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rdx
  unsigned __int64 inserted; // rax
  unsigned __int64 v65; // r14
  int v66; // edi
  int v67; // r15d
  int v68; // esi
  int v69; // ebx
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rcx
  PSLIST_ENTRY *v73; // rbx
  unsigned int v75; // eax
  unsigned __int8 v76; // r9
  char *v77; // rax
  char v78; // cl
  char v80; // cl
  int v81; // r8d
  char v82; // cl
  char v83; // dl
  __int64 v84; // rcx
  unsigned __int16 v85; // si
  unsigned __int16 v86; // di
  __int64 v87; // r15
  int v88; // r14d
  __int64 v89; // rax
  __int64 v90; // rcx
  unsigned int v91; // r8d
  __int64 v92; // r9
  __int64 v93; // rax
  __int64 v94; // rbx
  _DWORD *v95; // rcx
  int v96; // ecx
  __int64 v97; // rcx
  int v98; // eax
  __int128 *v99; // rcx
  __int64 v100; // rax
  int v101; // eax
  __int64 v102; // rcx
  __int64 EndpointHandle; // rax
  __int64 v104; // rax
  void (__fastcall *v105)(__int64, _QWORD); // rax
  __int64 v106; // rax
  _SLIST_ENTRY *v107; // rax
  _SLIST_ENTRY v108; // xmm0
  _SLIST_ENTRY v109; // xmm1
  _SLIST_ENTRY v110; // xmm0
  _SLIST_ENTRY v111; // xmm1
  _SLIST_ENTRY v112; // xmm0
  _SLIST_ENTRY v113; // xmm1
  _SLIST_ENTRY v114; // xmm0
  _SLIST_ENTRY v115; // xmm1
  __int128 v116; // xmm1
  unsigned int v117; // eax
  __int64 v118; // rcx
  __int64 v119; // rax
  unsigned int v120; // r8d
  __int64 v121; // r9
  __int64 v122; // rax
  __int64 v123; // rbx
  unsigned int v124; // r8d
  __int64 v125; // r9
  __int64 v126; // rax
  __int64 v127; // rbx
  _DWORD *v128; // rcx
  char v129; // [rsp+60h] [rbp-A0h]
  char v131; // [rsp+64h] [rbp-9Ch]
  KIRQL v132; // [rsp+65h] [rbp-9Bh]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  PSLIST_ENTRY v134; // [rsp+70h] [rbp-90h] BYREF
  __int16 v135; // [rsp+78h] [rbp-88h] BYREF
  __int16 v136; // [rsp+7Ch] [rbp-84h] BYREF
  __int128 v137; // [rsp+80h] [rbp-80h] BYREF
  __int64 v138; // [rsp+90h] [rbp-70h]
  int v139; // [rsp+98h] [rbp-68h] BYREF
  int v140; // [rsp+9Ch] [rbp-64h] BYREF
  int v141; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v142; // [rsp+A4h] [rbp-5Ch]
  __int64 v143; // [rsp+A8h] [rbp-58h]
  __int64 v144; // [rsp+B0h] [rbp-50h]
  _DWORD *v145; // [rsp+B8h] [rbp-48h]
  __int128 v146; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v147; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v148; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v149; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v150; // [rsp+F0h] [rbp-10h]
  __int128 v151; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v152; // [rsp+108h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 v154; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v155; // [rsp+130h] [rbp+30h] BYREF
  __int64 v156; // [rsp+138h] [rbp+38h] BYREF
  __int64 v157; // [rsp+140h] [rbp+40h]
  __int64 v158; // [rsp+148h] [rbp+48h]
  __int64 v159; // [rsp+150h] [rbp+50h] BYREF
  __int64 v160; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v161; // [rsp+160h] [rbp+60h] BYREF
  __int128 v162; // [rsp+168h] [rbp+68h] BYREF
  __int128 v163; // [rsp+178h] [rbp+78h] BYREF
  __int128 v164; // [rsp+188h] [rbp+88h] BYREF
  __int128 v165; // [rsp+198h] [rbp+98h] BYREF
  __int128 v166; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v167; // [rsp+1B8h] [rbp+B8h]
  __int128 v168; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v169; // [rsp+1D0h] [rbp+D0h]
  __int64 v170; // [rsp+1E0h] [rbp+E0h]
  _OWORD v171[41]; // [rsp+1F0h] [rbp+F0h] BYREF
  void *UserData; // [rsp+480h] [rbp+380h] BYREF
  int v173; // [rsp+488h] [rbp+388h]
  int v174; // [rsp+48Ch] [rbp+38Ch]
  void *v175; // [rsp+490h] [rbp+390h]
  int v176; // [rsp+498h] [rbp+398h]
  int v177; // [rsp+49Ch] [rbp+39Ch]
  __int64 *v178; // [rsp+4A0h] [rbp+3A0h]
  _QWORD v179[17]; // [rsp+4A8h] [rbp+3A8h]

  v28 = 0;
  v143 = a20;
  v29 = a1;
  HIDWORD(a1) = 0;
  v158 = a6;
  v30 = a4;
  v157 = a24;
  v144 = a25;
  v145 = a28;
  v167 = 0LL;
  ListEntry = 0LL;
  v148 = 0LL;
  v149 = 0LL;
  v134 = 0LL;
  v129 = 0;
  v132 = 0;
  v156 = 0LL;
  v162 = 0LL;
  v147 = 0LL;
  v163 = 0LL;
  v146 = 0LL;
  v164 = 0LL;
  v165 = 0LL;
  v137 = 0LL;
  v151 = 0LL;
  v166 = 0LL;
  if ( dword_1C01FF888 != 0 )
    v33 = KeQueryInterruptTimePrecise(&v156);
  else
    v33 = MEMORY[0xFFFFF78000000008];
  v34 = *(_DWORD *)(v29 + 24) == 6;
  v150 = v33;
  if ( !v34 || (*(_DWORD *)(v29 + 32) & 0x10) != 0 )
    v138 = a16;
  else
    v138 = v29;
  v131 = 1;
  if ( KeGetCurrentIrql() < 2u )
  {
    v28 = WfpRaiseIrqlToDispatchLevel();
    v132 = v28;
    v129 = 1;
  }
  LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * a1 + 32) )
  {
    v35 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * a1 + 3);
    v36 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * a1 + 2);
    ListEntry = v35;
    v134 = v36;
    *((_BYTE *)gPerProcessorContext + 72 * a1 + 32) = 1;
    goto LABEL_9;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v134) )
    {
      v35 = ListEntry;
      v36 = v134;
LABEL_9:
      memset(v35, 0, 0x270uLL);
      memset(v36, 0, 0x290uLL);
      *((_QWORD *)&v151 + 1) = &v151;
      *(_QWORD *)&v151 = &v151;
      v36[39].Next = (_SLIST_ENTRY *)&v151;
      v37 = *(_QWORD *)(v29 + 488);
      DWORD1(v137) = *a3;
      LOWORD(v137) = a2;
      *((_QWORD *)&v137 + 1) = v35;
      *((_QWORD *)&v162 + 1) = *(_QWORD *)(v37 + 16);
      LODWORD(v162) = *(unsigned __int16 *)(v37 + 10);
      LODWORD(v35[a3[1]].Next) = 12;
      *((_QWORD *)&v35[a3[1]].Next + 1) = &v162;
      v38 = *(_QWORD *)(v29 + 496);
      *((_QWORD *)&v163 + 1) = v38 + 200;
      LODWORD(v163) = *(_DWORD *)(v38 + 64);
      LODWORD(v35[a3[2]].Next) = 16;
      *((_QWORD *)&v35[a3[2]].Next + 1) = &v163;
      v39 = *(void **)(*(_QWORD *)(v29 + 496) + 256LL);
      if ( !v39 )
        v39 = &gAleNullSid;
      LODWORD(v35[a3[37]].Next) = 13;
      *((_QWORD *)&v35[a3[37]].Next + 1) = v39;
      v40 = *(_QWORD *)(*(_QWORD *)(v29 + 496) + 136LL);
      if ( v40 )
      {
        v55 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v40 + 8) + 32LL), &v147);
        if ( v55 )
          goto LABEL_67;
      }
      v41 = v138;
      v42 = 0;
      LODWORD(v35[a3[38]].Next) = 12;
      *((_QWORD *)&v35[a3[38]].Next + 1) = &v147;
      v35[a3[3]] = *a7;
      v35[a3[7]] = *a11;
      LODWORD(v35[a3[41]].Next) = 20;
      *((_QWORD *)&v35[a3[41]].Next + 1) = v41 + 448;
      LODWORD(v35[a3[43]].Next) = 20;
      *((_QWORD *)&v35[a3[43]].Next + 1) = v41 + 456;
      LODWORD(v35[a3[6]].Next) = 1;
      *((_BYTE *)&v35[a3[6]].Next + 8) = a5;
      LODWORD(v35[a3[16]].Next) = 3;
      v43 = a16 + 136;
      if ( a16 )
        v44 = a16 + 136;
      else
        v44 = v29 + 136;
      if ( v44 )
      {
        if ( a16 )
          v45 = a16 + 136;
        else
          v45 = v29 + 136;
        if ( (*(_DWORD *)(v45 + 32) & 1) != 0 )
          v42 = 2;
        if ( !a16 )
          v43 = v29 + 136;
        if ( (*(_DWORD *)(v43 + 32) & 0x800) != 0 )
          v42 |= 0x10000u;
      }
      v46 = v42 | 1;
      if ( !a14 )
        v46 = v42;
      v47 = *(_DWORD *)(v29 + 32);
      v48 = v46 | 4;
      if ( (v47 & 0x10) != 0 )
        v48 = v46 | 0x14;
      if ( a16 )
      {
        if ( (*(_DWORD *)(a16 + 32) & 0x4000000) == 0 )
          goto LABEL_29;
      }
      else if ( (v47 & 0x4000000) == 0 )
      {
        goto LABEL_163;
      }
      v48 |= 0x400000u;
LABEL_29:
      if ( a16 )
      {
        if ( (*(_DWORD *)(a16 + 32) & 0x8000000) == 0 )
          goto LABEL_31;
        goto LABEL_134;
      }
LABEL_163:
      if ( (v47 & 0x8000000) == 0 )
        goto LABEL_164;
LABEL_134:
      v48 |= 0x800000u;
LABEL_31:
      if ( a16 )
      {
        if ( *(int *)(a16 + 36) >= 0 )
          goto LABEL_33;
LABEL_165:
        v48 |= 0x1000000u;
LABEL_33:
        *((_DWORD *)&v35[a3[16]].Next + 2) = v48;
        if ( a4 == 2 )
        {
          if ( a5 != 1 )
          {
LABEL_35:
            LODWORD(v35[a3[5]].Next) = 2;
            *((_WORD *)&v35[a3[5]].Next + 4) = __ROR2__(a8, 8);
            LODWORD(v35[a3[8]].Next) = 2;
            *((_WORD *)&v35[a3[8]].Next + 4) = __ROR2__(a12, 8);
            LODWORD(v35[a3[42]].Next) = 20;
            *((_QWORD *)&v35[a3[42]].Next + 1) = v41 + 464;
            LODWORD(v35[a3[44]].Next) = 20;
            *((_QWORD *)&v35[a3[44]].Next + 1) = v41 + 472;
            LODWORD(v35[a3[34]].Next) = 0;
            goto LABEL_36;
          }
        }
        else if ( a5 != 58 || a4 != 23 )
        {
          goto LABEL_35;
        }
        LODWORD(v35[a3[5]].Next) = 2;
        *((_WORD *)&v35[a3[5]].Next + 4) = *(unsigned __int8 *)(a13 + 4);
        LODWORD(v35[a3[8]].Next) = 2;
        *((_WORD *)&v35[a3[8]].Next + 4) = *(unsigned __int8 *)(a13 + 5);
        LODWORD(v35[a3[34]].Next) = 2;
        *((_WORD *)&v35[a3[34]].Next + 4) = *(unsigned __int8 *)(a16 + 578);
        v75 = *(unsigned __int8 *)(a13 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v75 > 0x12u || (v96 = 418049, !_bittest(&v96, v75)) )
          {
LABEL_36:
            LODWORD(v35[a3[4]].Next) = 1;
            *((_BYTE *)&v35[a3[4]].Next + 8) = a9;
            LODWORD(v35[a3[12]].Next) = 4;
            *((_QWORD *)&v35[a3[12]].Next + 1) = a10 + 2;
            LODWORD(v35[a3[19]].Next) = 3;
            *((_DWORD *)&v35[a3[19]].Next + 2) = *((_DWORD *)a10 + 2);
            LODWORD(v35[a3[13]].Next) = 3;
            *((_DWORD *)&v35[a3[13]].Next + 2) = a10[6][5];
            LODWORD(v35[a3[14]].Next) = 3;
            *((_DWORD *)&v35[a3[14]].Next + 2) = a10[6][6];
            if ( a23 && (v49 = 0LL, a23 == 1) )
            {
              v50 = (int **)v143;
            }
            else
            {
              v49 = v143;
              v50 = 0LL;
              if ( a23 )
                v49 = 0LL;
            }
            AlepFillEdgeInterfaceRelatedFields(
              v49,
              a3,
              v50,
              v144,
              v49,
              v158,
              v157,
              a21,
              a21,
              *(_DWORD *)(v41 + 300),
              a22,
              (__int64)v35);
            v51 = v143;
            if ( v143 )
            {
              LODWORD(v35[a3[35]].Next) = 4;
              *((_QWORD *)&v35[a3[35]].Next + 1) = v51 + 80;
            }
            else
            {
              LODWORD(v35[a3[35]].Next) = 0;
            }
            v52 = v138;
            if ( *(_QWORD *)(v138 + 216) )
            {
              WfpAleQueryPeerTokenInformation(v138, &v149, &v148);
              if ( v148 )
              {
                *((_QWORD *)&v146 + 1) = v148 + 200;
                LODWORD(v146) = *(_DWORD *)(v148 + 64);
                LODWORD(v35[a3[9]].Next) = 16;
                *((_QWORD *)&v35[a3[9]].Next + 1) = &v146;
              }
              v52 = v138;
              if ( v149 )
              {
                *((_QWORD *)&v164 + 1) = v149 + 200;
                v99 = &v164;
                LODWORD(v164) = *(_DWORD *)(v149 + 64);
                LODWORD(v35[a3[10]].Next) = 16;
                v100 = a3[10];
                goto LABEL_174;
              }
            }
            else if ( a14 && a27 )
            {
              v97 = *(_QWORD *)(a27 + 496);
              *((_QWORD *)&v146 + 1) = v97 + 200;
              v98 = *(_DWORD *)(v97 + 64);
              v99 = &v146;
              LODWORD(v146) = v98;
              LODWORD(v35[a3[9]].Next) = 16;
              v100 = a3[9];
LABEL_174:
              *((_QWORD *)&v35[v100].Next + 1) = v99;
            }
            if ( (*(_DWORD *)(v29 + 32) & 0x2000) != 0 )
            {
              LODWORD(v35[a3[17]].Next) = 3;
              *((_DWORD *)&v35[a3[17]].Next + 2) = *(_DWORD *)(v29 + 516);
            }
            LODWORD(v35[a3[18]].Next) = 3;
            *((_DWORD *)&v35[a3[18]].Next + 2) = *(_DWORD *)(v52 + 264);
            LODWORD(v35[a3[40]].Next) = 3;
            *((_DWORD *)&v35[a3[40]].Next + 2) = **a10;
            if ( *(_DWORD *)(v29 + 688) == 1 )
              HIDWORD(v36->Next) |= 0x80000u;
            LODWORD(v36->Next) |= 0x80u;
            *((_QWORD *)&v36->Next + 1) = &v166;
            LODWORD(v36->Next) |= 0x20u;
            v36[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v29 + 488) + 32LL);
            LODWORD(v36->Next) |= 0x800u;
            LODWORD(v36[5].Next) = **a10;
            LODWORD(v36->Next) |= 4u;
            *((_DWORD *)&v36[2].Next + 2) = a18;
            LODWORD(v36->Next) |= 0x400u;
            *((_DWORD *)&v36[2].Next + 3) = a19;
            v53 = *(_QWORD *)(v29 + 488);
            *((_QWORD *)&v165 + 1) = *(_QWORD *)(v53 + 16);
            LODWORD(v165) = *(unsigned __int16 *)(v53 + 10);
            LODWORD(v36->Next) |= 8u;
            v36[3].Next = (_SLIST_ENTRY *)&v165;
            LODWORD(v36->Next) |= 0x10u;
            *((_QWORD *)&v36[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v29 + 496) + 56LL);
            LODWORD(v36->Next) |= 2u;
            v36[2].Next = a15;
            LODWORD(v36->Next) |= 0x40000u;
            *((_DWORD *)&v36[8].Next + 3) = a23;
            if ( a16 )
            {
              v54 = *(_DWORD *)(a16 + 28);
              *(_QWORD *)&v166 = a16;
              *((_DWORD *)&v36[17].Next + 2) = v54;
            }
            else
            {
              v101 = *(_DWORD *)(v29 + 28);
              *(_QWORD *)&v166 = v29;
              *((_DWORD *)&v36[17].Next + 2) = v101;
              if ( !a26 )
                goto LABEL_58;
              v102 = *(_QWORD *)(v29 + 552);
              if ( v102 )
                EndpointHandle = WfpAleQueryEndpointHandle(v102, 3LL);
              else
                EndpointHandle = 0LL;
              *(_QWORD *)(a26 + 48) = EndpointHandle;
            }
            if ( a26 )
            {
              LODWORD(v36->Next) |= 0x8000u;
              v36[7].Next = *(_SLIST_ENTRY **)a26;
              if ( *(_QWORD *)(a26 + 48) )
              {
                LODWORD(v36->Next) |= 0x4000000u;
                v36[12].Next = *(_SLIST_ENTRY **)(a26 + 48);
              }
              if ( *(_DWORD *)(a26 + 8) )
              {
                LODWORD(v36->Next) |= 0x20000u;
                *((_DWORD *)&v36[7].Next + 2) = *(_DWORD *)(a26 + 8);
              }
              if ( *(_QWORD *)(a26 + 16) )
              {
                LODWORD(v36->Next) |= 0x10000u;
                v36[8].Next = *(_SLIST_ENTRY **)(a26 + 16);
                *((_DWORD *)&v36[8].Next + 2) = *(_DWORD *)(a26 + 24);
              }
              if ( *(_QWORD *)(a26 + 32) )
              {
                LODWORD(v36->Next) |= 0x800000u;
                v36[9].Next = *(_SLIST_ENTRY **)(a26 + 32);
                *((_DWORD *)&v36[9].Next + 2) = *(_DWORD *)(a26 + 40);
              }
            }
LABEL_58:
            if ( *(_DWORD *)(v29 + 24) == 6 && (*(_DWORD *)(v29 + 32) & 0x10) == 0 )
              *((_QWORD *)&v36[31].Next + 1) = *(_QWORD *)(v29 + 320);
            v55 = 0LL;
            LOBYTE(v36[37].Next) = *(_BYTE *)(*(_QWORD *)(v29 + 496) + 144LL);
            *(PSLIST_ENTRY)((char *)v36 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(v29 + 496) + 152LL);
            v56 = *(_QWORD *)(*(_QWORD *)(v29 + 496) + 168LL);
            *((_QWORD *)&v36[38].Next + 1) = v56;
            v57 = *(_QWORD *)(v29 + 496);
            v58 = v145;
            v36[40] = *(PSLIST_ENTRY)(v57 + 184);
            if ( a17 )
            {
              *v58 = 4097;
              v104 = WfpReportSysErrorAsNtStatus(v56, "WfpAleClassify", -1073741790LL);
              v59 = v144;
            }
            else
            {
              v59 = v144;
              v60 = KfdClassify((unsigned __int16)v137, &v137, v36, v144, 0LL, v58);
              if ( v60 )
              {
                v104 = WfpReportSysErrorAsNtStatus(v61, "KfdClassify", v60);
              }
              else
              {
                v62 = *((_QWORD *)&v36[6].Next + 1);
                if ( !v62 || !*(_BYTE *)(v62 + 81) )
                {
                  if ( *v58 != 4097 )
                    goto LABEL_63;
                  v55 = -1073741790LL;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                  {
                    WPP_SF_sd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      10,
                      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
                      (unsigned int)"WfpAleClassify",
                      34);
                  }
LABEL_114:
                  if ( (_DWORD)v55 != 259 )
                  {
                    v85 = v137;
                    v86 = 0;
                    *((_QWORD *)&v152 + 1) = *((_QWORD *)v58 + 2);
                    *(_QWORD *)&v152 = 2LL;
                    v87 = 5LL;
                    if ( (unsigned __int16)v137 == 44 )
                    {
                      v86 = 45;
                    }
                    else
                    {
                      switch ( (__int16)v137 )
                      {
                        case 0:
                          v86 = 1;
                          break;
                        case 2:
                          v86 = 3;
                          break;
                        case 4:
                          v86 = 5;
                          break;
                        case 6:
                          v86 = 7;
                          break;
                        case 8:
                          v86 = 9;
                          break;
                        case 10:
                          v86 = 11;
                          break;
                        case 12:
                          v86 = 13;
                          break;
                        case 14:
                          v86 = 15;
                          break;
                        case 16:
                          v86 = 17;
                          break;
                        case 18:
                          v86 = 19;
                          break;
                        case 20:
                          v86 = 21;
                          break;
                        case 22:
                          v86 = 23;
                          break;
                        case 24:
                          v86 = 25;
                          break;
                        case 26:
                          v86 = 27;
                          break;
                        case 28:
                          v86 = 29;
                          break;
                        case 30:
                          v86 = 31;
                          break;
                        case 32:
                          v86 = 33;
                          break;
                        case 34:
                          v86 = 35;
                          break;
                        case 36:
                          v86 = 37;
                          break;
                        case 38:
                          v86 = 39;
                          break;
                        case 40:
                          v86 = 41;
                          break;
                        case 42:
                          v86 = 43;
                          break;
                        case 46:
                          v86 = 47;
                          break;
                        case 48:
                          v86 = 49;
                          break;
                        case 50:
                          v86 = 51;
                          break;
                        case 52:
                          v86 = 53;
                          break;
                        case 54:
                          v86 = 55;
                          break;
                        default:
                          v106 = WfpReportSysErrorAsNtStatus(0LL, "DetermineDiscardLayerId", 3221225485LL);
                          if ( v106 )
                            WfpReportError(v106, (int)"DetermineDiscardLayerId");
                          break;
                      }
                    }
                    v88 = v58[8];
                    v170 = 0LL;
                    v168 = 0LL;
                    v169 = 0LL;
                    memset(v171, 0, sizeof(v171));
                    if ( v59 )
                      v89 = *(_QWORD *)(v59 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v89 = *((_QWORD *)&v36[31].Next + 1);
                    IndicateDropAudit(v85, (unsigned int)&v137, (_DWORD)v36, (unsigned int)&v152, v89);
                    if ( (v88 & 0x10000000) != 0 )
                      IndicateVetoAudit(v85, &v137, v171, &v152);
                    if ( !(unsigned int)KfdIsLayerEmpty(v86) )
                    {
                      HIDWORD(v36->Next) &= ~1u;
                      v107 = (_SLIST_ENTRY *)v171;
                      LODWORD(v168) = 4097;
                      *((_QWORD *)&v168 + 1) = 0LL;
                      *(_QWORD *)&v169 = 0LL;
                      do
                      {
                        v107 += 8;
                        v108 = *v36;
                        v109 = v36[1];
                        v36 += 8;
                        v107[-8] = v108;
                        v110 = v36[-6];
                        v107[-7] = v109;
                        v111 = v36[-5];
                        v107[-6] = v110;
                        v112 = v36[-4];
                        v107[-5] = v111;
                        v113 = v36[-3];
                        v107[-4] = v112;
                        v114 = v36[-2];
                        v107[-3] = v113;
                        v115 = v36[-1];
                        v107[-2] = v114;
                        v107[-1] = v115;
                        --v87;
                      }
                      while ( v87 );
                      v116 = v152;
                      *v107 = *v36;
                      LODWORD(v171[0]) |= 1u;
                      v171[1] = v116;
                      LOWORD(v137) = v86;
                      v117 = KfdClassify(v86, &v137, v171, v59, 0LL, &v168);
                      if ( v117 )
                      {
                        if ( WfpReportSysErrorAsNtStatus(v118, "KfdClassify", v117) )
                          LODWORD(v168) = 4097;
                      }
                    }
LABEL_66:
                    if ( v55
                      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                    {
                      WPP_SF_sd(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        15,
                        (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
                        (unsigned int)"WfpAleClassify",
                        v55);
                    }
LABEL_67:
                    v30 = a4;
                    goto LABEL_68;
                  }
LABEL_63:
                  v63 = 0LL;
                  v142 = 0;
                  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                    v63 = 16LL;
                  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v63) )
                  {
                    if ( v59 )
                      v119 = *(_QWORD *)(v59 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v119 = *((_QWORD *)&v36[31].Next + 1);
                    IndicateAleSuccessAudit(
                      (unsigned __int16)v137,
                      (unsigned int)&v137,
                      (_DWORD)v36,
                      *((_QWORD *)v58 + 2),
                      v119);
                  }
                  goto LABEL_66;
                }
                if ( !*(_DWORD *)(v62 + 8) )
                  v62 = *(_QWORD *)(v62 + 336);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v62 + 84), 0xFFFFFFFF) == 1 )
                {
                  v105 = *(void (__fastcall **)(__int64, _QWORD))(v62 + 24);
                  *(_BYTE *)(v62 + 81) = 0;
                  v105(v62, 0LL);
                }
                v104 = WfpReportSysErrorAsNtStatus(v62, "WfpAleClassify", 259LL);
                v36 = v134;
              }
            }
            v55 = v104;
            if ( !v104 )
              goto LABEL_63;
            goto LABEL_114;
          }
        }
        else if ( (unsigned __int8)(v75 + 0x80) > 1u )
        {
          goto LABEL_36;
        }
        LODWORD(v36->Next) |= 0x8000000u;
        *((_DWORD *)&v36[12].Next + 2) = *(_DWORD *)a13;
        goto LABEL_36;
      }
LABEL_164:
      if ( *(int *)(v29 + 36) >= 0 )
        goto LABEL_33;
      goto LABEL_165;
    }
    v91 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v92 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v93 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v91 < *(_DWORD *)gIncomingValuesLookasideList )
      v93 = v91;
    v94 = *(_QWORD *)(v92 + 8 * v93);
    if ( !*(_BYTE *)(v94 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v92 + 8 * v93));
    ++*(_DWORD *)(v94 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v94) < *(_WORD *)(v94 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v94, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v94 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v94 + 56))(ListEntry, v94);
    }
    v30 = a4;
  }
  ListEntry = 0LL;
  v134 = 0LL;
  if ( v129 )
  {
    if ( gWfpPerProContext )
    {
      v95 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v95 - 4) <= 1 )
        *v95 = 0;
    }
    KeLowerIrql(v28);
  }
  v55 = WfpReportSysErrorAsNtStatus(v90, "WfpAlepReauthorizeInboundConnection", 3221225626LL);
  v131 = 0;
LABEL_68:
  HIDWORD(inserted) = HIDWORD(v145);
  v65 = 0LL;
  v66 = 1;
  v159 = 0LL;
  v67 = *v145;
  if ( dword_1C01FF888 )
  {
    v68 = 85;
    if ( v30 != 2 )
      v68 = 89;
    v69 = 82;
    if ( a4 != 2 )
      v69 = 86;
    do
      v66 &= KfdIsLayerEmpty((unsigned __int16)v69++);
    while ( v69 <= v68 );
    v70 = KeQueryInterruptTimePrecise(&v159);
    HIDWORD(inserted) = HIDWORD(v150);
    if ( v70 > v150 )
    {
      v71 = v70 - v150;
      inserted = 0xCCCCCCCCCCCCCCCDuLL * v71;
      v65 = v71 / 0xA;
    }
    if ( (unsigned int)dword_1C01FF888 > 5 && (qword_1C01FF898 & 0x400000000000LL) != 0 )
    {
      HIDWORD(inserted) = WORD2(qword_1C01FF8A0) & 0x4000;
      if ( (qword_1C01FF8A0 & 0x400000000000LL) == qword_1C01FF8A0 )
      {
        v179[0] = 8LL;
        v160 = 1LL;
        v178 = &v160;
        v136 = 1;
        v179[1] = &v161;
        v179[3] = &v154;
        v179[5] = &v155;
        v179[7] = &v139;
        v179[9] = &v135;
        v179[11] = &v136;
        v179[13] = &v140;
        v179[15] = &v141;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C01FF890;
        v140 = 1;
        v161 = v65;
        v179[2] = 8LL;
        v154 = v65;
        v179[4] = 8LL;
        v155 = v65;
        v179[6] = 8LL;
        v139 = v67;
        v179[8] = 4LL;
        v135 = a4;
        v179[10] = 2LL;
        v179[12] = 2LL;
        v179[14] = 4LL;
        v141 = v66;
        v179[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x400000000000LL;
        v173 = *(unsigned __int16 *)off_1C01FF890;
        v175 = &unk_1C01CFD38;
        v177 = 1;
        v174 = 2;
        v176 = 183;
        v142 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        inserted = (unsigned __int64)TlgAggregateInternalRegisteredProviderEtwCallback;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FF8B0 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v76 = 0;
          v77 = (char *)&unk_1C01CFD3A;
          do
            v78 = *v77++;
          while ( v78 < 0 );
          while ( *v77++ )
            ;
          if ( v77 >= (char *)&unk_1C01CFDEF )
            goto LABEL_236;
          while ( 1 )
          {
            do
              v80 = *v77++;
            while ( v80 );
            v81 = (unsigned __int8)*v77++;
            if ( (v81 & 0x80u) != 0 )
            {
              v80 = *v77;
              LOBYTE(v81) = v81 & 0x7F;
              ++v77;
            }
            if ( v80 >= 0 )
              break;
            v82 = *v77;
            v83 = *v77;
            if ( *v77 < 0 )
            {
              while ( v82 == (char)0x80 )
              {
                v82 = *++v77;
                v83 = v82;
                if ( v82 >= 0 )
                  goto LABEL_105;
              }
              break;
            }
LABEL_105:
            if ( (_BYTE)v81 == 9 && (unsigned __int8)(v83 - 113) <= 2u )
            {
              v84 = v76++;
              BYTE5(v179[2 * v84]) = v83;
              if ( v77 < (char *)&unk_1C01CFDEF )
                continue;
            }
            break;
          }
          if ( v76 )
          {
            LOBYTE(v81) = 11;
            inserted = InsertEventEntryInLookUpTable(
                         (unsigned int)&dword_1C01FF888,
                         (unsigned int)&EventDescriptor,
                         v81,
                         (unsigned int)&UserData,
                         v76);
          }
          else
          {
LABEL_236:
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
    }
  }
  if ( *((_QWORD *)&v147 + 1) )
  {
    inserted = WfpPoolFree((void **)&v147 + 1);
    *((_QWORD *)&v147 + 1) = 0LL;
    LODWORD(v147) = 0;
  }
  if ( v131 )
  {
    LODWORD(inserted) = HIDWORD(KeGetPcr()[1].LockArray);
    v73 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * inserted);
    KfdReleaseTerminatingFilters(v134[39].Next);
    if ( ListEntry == v73[3] )
    {
      *((_BYTE *)v73 + 32) = 0;
    }
    else
    {
      v120 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v121 = *((_QWORD *)gMetadataLookasideList + 4);
      v122 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v120 < *(_DWORD *)gMetadataLookasideList )
        v122 = v120;
      v123 = *(_QWORD *)(v121 + 8 * v122);
      if ( !*(_BYTE *)(v123 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v121 + 8 * v122));
      ++*(_DWORD *)(v123 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v123) < *(_WORD *)(v123 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v123, v134);
      }
      else
      {
        ++*(_DWORD *)(v123 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v123 + 56))(v134, v123);
      }
      v124 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v125 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v126 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v124 < *(_DWORD *)gIncomingValuesLookasideList )
        v126 = v124;
      v127 = *(_QWORD *)(v125 + 8 * v126);
      if ( !*(_BYTE *)(v127 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v125 + 8 * v126));
      ++*(_DWORD *)(v127 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v127) < *(_WORD *)(v127 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v127, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v127 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v127 + 56))(ListEntry, v127);
      }
    }
    if ( v129 )
    {
      if ( gWfpPerProContext )
      {
        v128 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v128 - 4) <= 1 )
          *v128 = 0;
      }
      KeLowerIrql(v132);
    }
  }
  if ( v55
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      (unsigned int)"WfpAlepReauthorizeInboundConnection",
      v55);
  }
  return v55;
}
