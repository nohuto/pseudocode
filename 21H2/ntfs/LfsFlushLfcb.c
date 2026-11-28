/*
 * XREFs of LfsFlushLfcb @ 0x1C001FFB0
 * Callers:
 *     LfsFlushLfcbCallout @ 0x1C001FF70 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C00214EC (LfsReleaseLfcb.c)
 *     LfsFlushHeadOfTheLog @ 0x1C002152C (LfsFlushHeadOfTheLog.c)
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C0021594 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsFlushLfcbPriv @ 0x1C0021618 (LfsFlushLfcbPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     LfsComputeLogPageChecksum @ 0x1C00605B0 (LfsComputeLogPageChecksum.c)
 *     LfsFindFirstIo @ 0x1C0146FD8 (LfsFindFirstIo.c)
 *     LfsDeallocateLbcb @ 0x1C01472CC (LfsDeallocateLbcb.c)
 *     LfsIncrementFailedFlushCount @ 0x1C0286848 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v5; // r12
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rsi
  unsigned __int16 *v11; // r8
  char v12; // cl
  __int64 v13; // rax
  __int64 v14; // r12
  char v15; // r10
  __int64 v16; // r10
  __int64 v17; // rdx
  unsigned int v18; // r9d
  char v19; // r8
  int v20; // r11d
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // r11d
  __int64 v26; // r8
  unsigned int v27; // eax
  unsigned __int16 *v28; // r9
  unsigned __int16 *v29; // rdx
  unsigned int v30; // r11d
  unsigned int v31; // r9d
  int v32; // ecx
  int v33; // eax
  __int64 v34; // r11
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  unsigned int v38; // r9d
  __int64 v39; // r11
  unsigned int v40; // ecx
  __int64 v41; // rdx
  __int64 v42; // rdx
  void *v43; // rcx
  int v44; // r8d
  int v45; // edx
  __int64 v46; // rax
  __int64 v47; // rcx
  char v48; // r8
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rdx
  void (__fastcall *v52)(_QWORD, _QWORD); // rax
  NTSTATUS v53; // eax
  struct _ERESOURCE *v54; // rcx
  char v55; // al
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  unsigned __int16 *v59; // rcx
  __int64 *v60; // rax
  int v61; // eax
  __int64 v62; // rax
  int v63; // esi
  unsigned __int16 *v64; // rcx
  unsigned __int16 *v65; // rdx
  unsigned __int16 **v66; // rax
  void (__fastcall *v67)(_QWORD, _QWORD); // rax
  __int64 v68; // rdx
  __int64 v69; // rax
  unsigned int v70; // r10d
  bool v71; // cc
  __int64 v72; // r9
  __int64 v73; // rcx
  __int64 v74; // r9
  unsigned __int16 *v75; // rbx
  __int64 v76; // r8
  _DWORD *v77; // rdx
  unsigned int v78; // eax
  unsigned __int16 *v79; // rdx
  __int64 v80; // rcx
  int v81; // edx
  __int64 v82; // rdx
  unsigned __int16 **v83; // rax
  __int64 *v84; // rdx
  __int64 **v85; // rcx
  __int64 v86; // r9
  __int64 v87; // r9
  __int64 v88; // r11
  __int64 v89; // rax
  int v90; // ecx
  __int64 v91; // rbx
  __int64 v92; // rcx
  __int64 *v93; // rdi
  __int64 *v94; // rbx
  struct _KEVENT *v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 **v98; // rcx
  unsigned __int16 **v99; // rax
  unsigned __int16 *v100; // rdx
  unsigned __int16 ***v101; // rcx
  unsigned __int16 *v102; // rcx
  __int64 v103; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1F8h]
  int v105; // [rsp+28h] [rbp-1F0h]
  int v106; // [rsp+30h] [rbp-1E8h]
  char v107; // [rsp+50h] [rbp-1C8h]
  char v108; // [rsp+51h] [rbp-1C7h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+53h] [rbp-1C5h]
  unsigned int v111; // [rsp+58h] [rbp-1C0h] BYREF
  int v112; // [rsp+5Ch] [rbp-1BCh]
  int v113; // [rsp+60h] [rbp-1B8h]
  int v114; // [rsp+64h] [rbp-1B4h]
  unsigned int v115; // [rsp+68h] [rbp-1B0h]
  unsigned int v116; // [rsp+6Ch] [rbp-1ACh]
  NTSTATUS v117; // [rsp+70h] [rbp-1A8h] BYREF
  int v118; // [rsp+74h] [rbp-1A4h]
  char v119; // [rsp+78h] [rbp-1A0h]
  int v120; // [rsp+7Ch] [rbp-19Ch]
  int v121; // [rsp+80h] [rbp-198h]
  unsigned int v122; // [rsp+84h] [rbp-194h]
  __int64 v123; // [rsp+88h] [rbp-190h]
  unsigned int v124; // [rsp+90h] [rbp-188h]
  unsigned __int16 *v125; // [rsp+98h] [rbp-180h]
  __int64 v126; // [rsp+A0h] [rbp-178h]
  _QWORD *v127; // [rsp+A8h] [rbp-170h] BYREF
  unsigned __int16 **v128; // [rsp+B0h] [rbp-168h]
  unsigned __int16 *v129; // [rsp+B8h] [rbp-160h]
  int v130; // [rsp+C0h] [rbp-158h]
  unsigned int v131; // [rsp+C4h] [rbp-154h]
  int v132; // [rsp+C8h] [rbp-150h]
  int v133; // [rsp+CCh] [rbp-14Ch]
  unsigned __int16 *v134; // [rsp+D0h] [rbp-148h]
  __int64 v135; // [rsp+D8h] [rbp-140h]
  __int64 v136; // [rsp+E0h] [rbp-138h]
  __int64 v137; // [rsp+E8h] [rbp-130h] BYREF
  int v138; // [rsp+F0h] [rbp-128h]
  int v139; // [rsp+F4h] [rbp-124h]
  __int64 v140; // [rsp+F8h] [rbp-120h]
  __int64 v141; // [rsp+100h] [rbp-118h] BYREF
  __int64 v142; // [rsp+108h] [rbp-110h]
  void *v143; // [rsp+110h] [rbp-108h] BYREF
  int v144; // [rsp+118h] [rbp-100h]
  int v145; // [rsp+11Ch] [rbp-FCh] BYREF
  unsigned __int16 *v146; // [rsp+120h] [rbp-F8h]
  __int64 v147; // [rsp+128h] [rbp-F0h]
  int v148; // [rsp+130h] [rbp-E8h]
  _DWORD *v149; // [rsp+138h] [rbp-E0h] BYREF
  __int64 v150; // [rsp+140h] [rbp-D8h]
  int v151; // [rsp+148h] [rbp-D0h]
  __int64 v152; // [rsp+150h] [rbp-C8h]
  unsigned __int16 *v153; // [rsp+158h] [rbp-C0h]
  __int64 v154; // [rsp+160h] [rbp-B8h]
  __int64 v155; // [rsp+168h] [rbp-B0h]
  __int64 v156; // [rsp+170h] [rbp-A8h]
  unsigned __int16 *v157; // [rsp+178h] [rbp-A0h] BYREF
  __int128 v158; // [rsp+180h] [rbp-98h] BYREF
  __int64 v159; // [rsp+190h] [rbp-88h]
  __int64 v160; // [rsp+198h] [rbp-80h]
  __int64 v161; // [rsp+1A0h] [rbp-78h]
  __int64 *v162; // [rsp+1A8h] [rbp-70h]
  unsigned __int16 *v163; // [rsp+1B0h] [rbp-68h]
  __int64 v164; // [rsp+1B8h] [rbp-60h]
  struct _KEVENT Event; // [rsp+1C0h] [rbp-58h] BYREF
  __int64 v166; // [rsp+1D8h] [rbp-40h]

  v5 = a1;
  v157 = 0LL;
  v141 = 0LL;
  v150 = 0LL;
  v140 = 0LL;
  v142 = 0LL;
  v152 = 0LL;
  v132 = 0;
  v130 = 0;
  v133 = 0;
  v144 = 0;
  v123 = 0LL;
  v136 = 0LL;
  v116 = 0;
  v122 = 0;
  v108 = 0;
  v112 = 0;
  v145 = 0;
  v111 = 0;
  v151 = 0;
  v6 = 0LL;
  v147 = 0LL;
  v7 = 0LL;
  v160 = 0LL;
  v8 = LfsZeroLsn;
  v161 = LfsZeroLsn;
  v158 = 0LL;
  v118 = 0;
  v117 = 0;
  v137 = 0LL;
  v138 = 0;
  v148 = 0;
  memset(&Event, 0, sizeof(Event));
  v107 = 0;
  v163 = 0LL;
  v128 = (unsigned __int16 **)&v127;
  v127 = &v127;
  v9 = 0LL;
  v156 = 0LL;
  v10 = 0LL;
  v155 = 0LL;
  v121 = *(_DWORD *)(a1 + 428) & 0x4000000;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  v154 = 4096LL;
  if ( a4 )
    *(_DWORD *)(v5 + 428) |= 0x1000u;
  if ( *(_QWORD *)(v5 + 128) != v5 + 128 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    if ( a2 > **(_QWORD **)(v5 + 200) )
    {
      v82 = *(_QWORD *)(v5 + 136) - 8LL;
      v146 = (unsigned __int16 *)v82;
      LODWORD(v11) = *(_DWORD *)(v82 + 108);
      if ( ((unsigned __int8)v11 & 0x20) == 0 && (*(_BYTE *)(v5 + 428) & 8) != 0 )
      {
        v153 = (unsigned __int16 *)(*(_QWORD *)(v82 + 72) + (*(_DWORD *)(v82 + 64) & (unsigned int)-*(_DWORD *)(v5 + 40)));
        a2 = *((_QWORD *)v153 + 4);
      }
      else
      {
        a2 = *(_QWORD *)(v82 + 88);
      }
      if ( ((unsigned __int8)v11 & 0x20) != 0 )
      {
        v12 = 1;
        a3 = 1;
      }
      else
      {
        v12 = 0;
        a3 = 0;
        v10 = a2;
        v155 = a2;
      }
    }
    else
    {
      v12 = a3;
    }
    v13 = *(_QWORD *)(v5 + 128) - 8LL;
    v125 = (unsigned __int16 *)v13;
    v164 = v13;
    v14 = *(_QWORD *)(v5 + 264);
    v166 = v14;
    v15 = v112;
    while ( 1 )
    {
      if ( (v15 & 1) != 0 )
      {
        v62 = v123;
        v5 = a1;
        if ( !v123 )
          goto LABEL_93;
        v86 = LfsZeroLsn;
        if ( v107 )
          v86 = v8;
        LOBYTE(v106) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v105) = v15 & 4;
        LOBYTE(Timeout) = 0;
        LfsFlushLfcbPriv(a1, v123, v116, v86, Timeout, v105, v106, &v127, &v117, &v137);
        v62 = 0LL;
        v136 = 0LL;
        v122 = 0;
        v63 = v117;
        goto LABEL_215;
      }
      LOBYTE(v11) = v12;
      LfsFindFirstIo(a1, a2, (_DWORD)v11, v13, (__int64)&v157, (__int64)&v141, (__int64)&v145, (__int64)&v111);
      v16 = a1;
      v17 = *(unsigned int *)(a1 + 40);
      v18 = v111;
      v115 = v111 * *(_DWORD *)(a1 + 40);
      v131 = v115;
      v19 = v145;
      v112 = v145;
      v113 = v145 & 4;
      if ( (v145 & 4) == 0 )
      {
        v139 = 0;
        v119 = 0;
        v126 = v141;
        goto LABEL_18;
      }
      v20 = *((_DWORD *)v125 + 27) >> 6;
      LOBYTE(v20) = (*((_DWORD *)v125 + 27) & 0x40) != 0;
      v139 = v20;
      v142 = v141;
      v152 = v141;
      v21 = *(_QWORD *)(a1 + 160);
      v126 = v21;
      v141 = v21;
      v22 = (unsigned int)(2 * v17);
      v18 = v111;
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        if ( v21 == v22 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v17);
          goto LABEL_14;
        }
        *(_QWORD *)(a1 + 160) = v22;
      }
      else
      {
        if ( v21 == v22 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v17);
LABEL_14:
          v22 = v17;
          v140 = v17;
          goto LABEL_15;
        }
        *(_QWORD *)(a1 + 160) = v22;
        v22 = (unsigned int)(17 * v17);
      }
      v140 = v22;
LABEL_15:
      if ( v121 )
        v22 = 0LL;
      v150 = v22;
      v140 = v22;
      v119 = v20;
LABEL_18:
      v23 = v19 & 2;
      v120 = v23;
      if ( (v19 & 2) != 0 )
      {
        LfsReleaseLfcb(a1, v17);
        v16 = a1;
        v23 = v120;
        v18 = v111;
      }
      if ( !v23 )
      {
        v24 = 0LL;
        v143 = 0LL;
        v25 = 0;
        v124 = 0;
        v26 = (__int64)v125;
        v135 = (__int64)v125;
        v146 = v125;
        v114 = 1;
        v27 = 1;
        while ( 1 )
        {
          if ( v27 > v18 )
          {
            if ( (v112 & 6) == 0 )
            {
              LfsReleaseLfcb(v16, 0LL);
              v26 = v135;
              v25 = v124;
            }
            if ( !v113 && v25 )
              MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v26 + 72) + *(_DWORD *)(v26 + 52) - v25), v25);
            v47 = a1;
            goto LABEL_60;
          }
          v28 = (unsigned __int16 *)(*(_QWORD *)(v26 + 72) + *(unsigned int *)(v26 + 52));
          v129 = v28;
          v153 = v28;
          if ( !v113 )
          {
            v29 = v28;
            v134 = v28;
            v143 = v28;
            v30 = v111;
            goto LABEL_25;
          }
          if ( v27 != 1 )
          {
            v42 = *(unsigned int *)(v16 + 40);
            if ( v121 )
              v43 = (void *)(v42 + v24);
            else
              v43 = (void *)(v126 + *(_QWORD *)(v16 + 528) + (unsigned int)v42 * (v27 - 1) - v150);
            v143 = v43;
            goto LABEL_49;
          }
          v34 = v142;
          if ( *(__int16 *)(v16 + 422) >= 2 )
          {
            v35 = -*(_DWORD *)(v16 + 40) & (*((_QWORD *)v28 + 1) << *(_DWORD *)(v16 + 120) >> ((unsigned __int8)*(_DWORD *)(v16 + 120)
                                                                                             - 3));
            v36 = *((_QWORD *)v28 + 1) >> *(_DWORD *)(v16 + 124);
            v159 = v36;
            if ( v35 > v142 )
              v159 = ++v36;
            if ( *(_QWORD *)(v16 + 176) != v142 )
            {
              *(_QWORD *)(v16 + 168) = v36;
              *(_QWORD *)(v16 + 176) = v34;
LABEL_137:
              *(_QWORD *)(v16 + 184) = 0LL;
              goto LABEL_44;
            }
            if ( *(_QWORD *)(v16 + 168) < v36 )
            {
              *(_QWORD *)(v16 + 168) = v36;
              goto LABEL_137;
            }
          }
LABEL_44:
          v37 = *(unsigned int *)(v16 + 184);
          v38 = *(_DWORD *)(v16 + 40);
          if ( (_DWORD)v37 )
          {
            v115 -= v37;
            v131 = v115;
            v142 = v37 + v34;
            v152 = v37 + v34;
            v39 = v37 + v126;
            v126 = v39;
            v141 = v39;
            v40 = v111 - (unsigned int)v37 / v38;
            v111 = v40;
          }
          else
          {
            v40 = v111;
            v39 = v126;
          }
          if ( v121 )
            v41 = 0LL;
          else
            v41 = v39 - v150;
          LfsPrepareToWriteHeadOfTheLog(v16, v41, v39 & -(__int64)(v121 != 0), v40 * v38, &v143);
          v16 = a1;
          LODWORD(v42) = *(_DWORD *)(a1 + 40);
          v43 = v143;
          v28 = v129;
LABEL_49:
          v134 = (unsigned __int16 *)v43;
          v120 = v114 - 1;
          v129 = (unsigned __int16 *)((char *)v28 + (unsigned int)(*(_DWORD *)(v16 + 184) + v42 * (v114 - 1)));
          v153 = v129;
          memmove(v43, v129, (unsigned int)v42);
          v30 = v111;
          if ( v114 == v111 )
          {
            v7 = *((_QWORD *)v129 + 1);
            v160 = v7;
            v16 = a1;
            if ( *(__int16 *)(a1 + 422) >= 2 )
            {
              v44 = *(_DWORD *)(a1 + 184);
              v130 = v44;
              v144 = v44;
              v45 = *(_DWORD *)(a1 + 40);
              v133 = v44 + v111 * v45;
              v144 = v133;
              if ( v45 - (unsigned int)v129[12] < *(unsigned __int16 *)(a1 + 96) )
              {
                v132 = v133;
                v130 = v133;
              }
              else
              {
                v132 = v45 * (v111 - 1) + v44;
                v130 = v132;
              }
            }
          }
          else
          {
            v16 = a1;
          }
          v46 = v142 + (unsigned int)(*(_DWORD *)(v16 + 40) * v120);
          v24 = 2LL;
          v29 = v134;
          if ( *(__int16 *)(v16 + 422) < 2 )
            *((_QWORD *)v134 + 1) = v46;
          else
            *((_DWORD *)v134 + 15) = v46;
LABEL_25:
          v31 = v114;
          v29[11] = v114;
          v29[10] = v30;
          if ( v121 )
          {
            LfsComputeLogPageChecksum(v24, v29, *(unsigned int *)(v16 + 40));
            v16 = a1;
            v31 = v114;
            v30 = v111;
          }
          v26 = v135;
          if ( (*((_DWORD *)v129 + 4) & 1) != 0 )
          {
            if ( (*(_DWORD *)(v16 + 428) & 8) == 0 || (*(_DWORD *)(v135 + 108) & 0x20) != 0 )
              v6 = *(_QWORD *)(v135 + 96);
            else
              v6 = *((_QWORD *)v129 + 4);
            v147 = v6;
            v108 = 1;
          }
          v32 = v113;
          if ( v113 )
          {
            v25 = v124;
          }
          else
          {
            if ( v31 == v30 )
            {
              v73 = *(unsigned int *)(v16 + 40);
              if ( (_DWORD)v73 != 4096 )
              {
                v87 = *(unsigned int *)(v135 + 52);
                v88 = *(_QWORD *)(v135 + 40);
                if ( (v88 + v87) % v154 )
                {
                  v31 = v114;
                }
                else
                {
                  v89 = v87 + v88 + v73;
                  v31 = v114;
                  if ( v89 < *(_QWORD *)(v16 + 32) )
                  {
                    v115 += v73;
                    v131 = v115;
                  }
                }
              }
              v32 = v113;
            }
            *(_DWORD *)(v135 + 52) += *(_DWORD *)(v16 + 40);
            v25 = *(_DWORD *)(v16 + 40) + v124;
            v124 = v25;
          }
          if ( v31 < v111 )
          {
            v33 = *(_DWORD *)(v26 + 52);
            if ( *(_DWORD *)(v26 + 48) == v33 )
            {
              if ( !v32 )
              {
                MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v26 + 72) + v33 - v25), v25);
                v25 = 0;
                v124 = 0;
                v26 = v135;
                v31 = v114;
              }
              v26 = *(_QWORD *)(v26 + 8) - 8LL;
              v135 = v26;
              v146 = (unsigned __int16 *)v26;
            }
          }
          v114 = v31 + 1;
          v27 = v31 + 1;
          v16 = a1;
          v24 = (__int64)v134;
          v18 = v111;
        }
      }
      v149 = 0LL;
      v75 = v125;
      if ( v121 )
        v76 = *((_QWORD *)v125 + 5);
      else
        v76 = 0LL;
      LfsPrepareToWriteHeadOfTheLog(v16, 0LL, v76, *(unsigned int *)(v16 + 40), &v149);
      v77 = v149;
      *v149 = 1381258066;
      *((_QWORD *)v77 + 1) = LfsLi0;
      *((_WORD *)v77 + 2) = *(_WORD *)(a1 + 416);
      *((_WORD *)v77 + 3) = *(_WORD *)(a1 + 418);
      v77[4] = *(_DWORD *)(a1 + 40);
      v77[5] = *(_DWORD *)(a1 + 40);
      *((_WORD *)v77 + 12) = *(_WORD *)(a1 + 76);
      *((_WORD *)v77 + 14) = *(_WORD *)(a1 + 422);
      *((_WORD *)v77 + 13) = *(_WORD *)(a1 + 424);
      if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
      {
        *(_WORD *)(*((_QWORD *)v75 + 9) + 14LL) &= ~1u;
        if ( *(__int16 *)(a1 + 422) >= 2 )
          *(_DWORD *)(a1 + 192) = 16 * *(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 428) |= 2u;
      }
      memmove((char *)v77 + *(unsigned int *)(a1 + 76), *((const void **)v75 + 9), *((unsigned int *)v75 + 12));
      v6 = *((_QWORD *)v75 + 11);
      v147 = v6;
      v108 = 1;
      if ( v121 )
        LfsComputeLogPageChecksum(a1, v149, *(unsigned int *)(a1 + 40));
      v47 = a1;
      v78 = *(_DWORD *)(a1 + 40);
      v115 = v78;
      v131 = v78;
      v79 = v125;
      *((_DWORD *)v125 + 12) = 0;
      *((_DWORD *)v79 + 13) = v78;
LABEL_60:
      v48 = v112;
      if ( (v112 & 6) != 0 )
      {
        if ( v123 )
        {
          v74 = LfsZeroLsn;
          if ( v107 )
            v74 = v8;
          LOBYTE(v106) = IsResourceAcquiredExclusiveLite;
          LOBYTE(v105) = v112 & 4;
          LOBYTE(Timeout) = 0;
          LfsFlushLfcbPriv(v47, v123, v116, v74, Timeout, v105, v106, &v127, &v117, &v137);
          v49 = 0LL;
          v123 = 0LL;
          v136 = 0LL;
          v107 = 0;
          v116 = 0;
          v122 = 0;
          v118 = v117;
        }
        else
        {
          v49 = 0LL;
        }
        v50 = a1;
        **(_QWORD **)(a1 + 496) = v126;
        v51 = v115;
        *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v115;
        if ( v113 )
        {
          LfsReleaseLfcb(a1, v51);
          v50 = a1;
          v52 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 576);
          if ( v52 )
          {
            if ( v7 > v9 )
            {
              v52(*(_QWORD *)(a1 + 568), v7);
              v9 = v7;
              v156 = v7;
              v50 = a1;
            }
          }
        }
        if ( (v112 & 2) != 0 && qword_1C00965B8 )
        {
          v138 = qword_1C00965B8(*(_QWORD *)(v50 + 24), v51, v49);
          v148 = v138;
        }
        v120 = LfsFlushHeadOfTheLog(a1, v126, &Event, &v158);
        if ( v120 == 259 )
        {
          v53 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        }
        else
        {
          KeResetEvent(&Event);
          v53 = v120;
        }
        if ( v53 < 0 || (int)v158 < 0 )
        {
          v90 = v118;
          if ( v118 >= 0 )
          {
            if ( v53 >= 0 )
            {
              if ( (int)v158 < 0 )
                v90 = v158;
              v118 = v90;
              v117 = v90;
            }
            else
            {
              v118 = v53;
              v117 = v53;
            }
            v137 = v126;
          }
        }
      }
      else
      {
        v67 = *(void (__fastcall **)(_QWORD, _QWORD))(v47 + 576);
        if ( v67 && v6 > v9 && v108 )
        {
          if ( v6 > v10 )
            v10 = v6;
          v155 = v10;
          v67(*(_QWORD *)(v47 + 568), v10);
          v9 = v10;
          v156 = v10;
          v47 = a1;
          v48 = v112;
        }
        v68 = v123;
        v69 = v126;
        if ( !v123 )
        {
          v68 = v126;
          v123 = v126;
          v136 = v126;
          v70 = v115;
LABEL_120:
          v122 = v70;
          v116 = v70;
          goto LABEL_121;
        }
        v70 = v116;
        v71 = v126 < v123;
        if ( v126 > v123 )
        {
          v70 = v115 + v116;
          goto LABEL_120;
        }
        while ( v71 || v70 >= 0x100000 )
        {
          v72 = LfsZeroLsn;
          if ( v107 )
            v72 = v8;
          LOBYTE(v106) = IsResourceAcquiredExclusiveLite;
          LOBYTE(v105) = v48 & 4;
          LOBYTE(Timeout) = 0;
          LfsFlushLfcbPriv(v47, v68, v70, v72, Timeout, v105, v106, &v127, &v117, &v137);
          v69 = v126;
          if ( v126 < v123 )
          {
            v68 = v126;
            v123 = v126;
            v136 = v126;
            v70 = v115;
            v116 = v115;
            v122 = v115;
          }
          else
          {
            v68 = 0LL;
            v123 = 0LL;
            v136 = 0LL;
            v70 = 0;
            v116 = 0;
            v122 = 0;
          }
          v107 = 0;
          v118 = v117;
          v47 = a1;
          v48 = v112;
LABEL_121:
          v71 = v69 < v68;
        }
      }
      v54 = *(struct _ERESOURCE **)(a1 + 456);
      if ( IsResourceAcquiredExclusiveLite )
        ExAcquireResourceExclusiveLite(v54, 1u);
      else
        ExAcquireResourceSharedLite(v54, 1u);
      v55 = v112;
      if ( (v112 & 4) != 0 )
      {
        *(_DWORD *)(a1 + 184) = v132;
        *(_DWORD *)(a1 + 188) = v133;
      }
      v120 = v55 & 2;
      if ( (v55 & 2) != 0 && qword_1C00965B8 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v80 = *(_QWORD *)(a1 + 352);
        if ( *(_QWORD *)(a1 + 344) < v80 )
          *(_QWORD *)(a1 + 344) = v80;
        if ( v80 < v14 )
          *(_QWORD *)(a1 + 352) = v14;
        if ( v138 < 0 )
          ++*(_DWORD *)(a1 + 364);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      }
      if ( v108 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v56 = a1;
        if ( v120 )
        {
          *(_QWORD *)(a1 + 288) = v6;
          v58 = v123;
        }
        else
        {
          v57 = *(_QWORD *)(a1 + 280);
          v58 = v123;
          if ( v123 )
          {
            if ( v57 <= v6 && (!v107 || v8 < v6 && v57 <= v8) )
            {
              v8 = v6;
              v161 = v6;
              v107 = 1;
            }
          }
          else if ( v57 < v6 )
          {
            *(_QWORD *)(a1 + 280) = v6;
          }
        }
        if ( !v58 )
        {
          v59 = (unsigned __int16 *)(a1 + 472);
          v129 = (unsigned __int16 *)(a1 + 472);
          v60 = *(__int64 **)(a1 + 472);
          v162 = v60;
          while ( v60 != (__int64 *)v59 && v6 > v60[5] )
          {
            v84 = (__int64 *)*v60;
            v85 = (__int64 **)v60[1];
            if ( *(__int64 **)(*v60 + 8) != v60 || *v85 != v60 )
LABEL_213:
              __fastfail(3u);
            *v85 = v84;
            v84[1] = (__int64)v85;
            KeSetEvent((PRKEVENT)(v60 + 2), 0, 0);
            v59 = v129;
            v60 = *(__int64 **)v129;
            v162 = *(__int64 **)v129;
          }
          v56 = a1;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v56 + 456) + 120LL));
      }
      v15 = v112;
      if ( (v112 & 2) != 0 )
      {
        if ( v118 >= 0 )
        {
          *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
          v151 = 0;
        }
        v11 = v125;
        if ( (int)v158 >= 0 )
        {
          v81 = *(_DWORD *)(*((_QWORD *)v125 + 9) + 40LL);
          if ( *(_DWORD *)(a1 + 488) != v81 )
            *(_DWORD *)(a1 + 488) = v81;
        }
      }
      else
      {
        v11 = v125;
      }
      v61 = v15 & 4;
      v113 = v61;
      if ( (v15 & 4) == 0 || (_BYTE)v139 )
      {
        v146 = v11;
        do
        {
          v64 = v11 + 4;
          v65 = (unsigned __int16 *)*((_QWORD *)v11 + 1);
          v129 = v65;
          if ( !v61 && *((_DWORD *)v11 + 12) > *((_DWORD *)v11 + 13) )
            break;
          v66 = (unsigned __int16 **)*((_QWORD *)v11 + 2);
          if ( *((unsigned __int16 **)v65 + 1) != v64 || *v66 != v64 )
            goto LABEL_213;
          *v66 = v65;
          *((_QWORD *)v65 + 1) = v66;
          if ( v123 )
          {
            v83 = v128;
            if ( *v128 != (unsigned __int16 *)&v127 )
              goto LABEL_213;
            *(_QWORD *)v64 = &v127;
            *((_QWORD *)v11 + 2) = v83;
            *v83 = v64;
            v128 = (unsigned __int16 **)(v11 + 4);
          }
          else
          {
            LfsDeallocateLbcb(a1, v11);
            v65 = v129;
            v11 = v125;
          }
          v163 = v11;
          if ( v113 )
            break;
          v11 = v65 - 4;
          v125 = v65 - 4;
          v146 = v65 - 4;
          v61 = 0;
        }
        while ( v65 != (unsigned __int16 *)(a1 + 128) );
        v15 = v112;
      }
      LODWORD(v13) = (_DWORD)v157;
      v125 = v157;
      v164 = (__int64)v157;
      v12 = a3;
    }
  }
  v62 = v123;
LABEL_93:
  v63 = v118;
LABEL_215:
  v91 = *(_QWORD *)(v5 + 456);
  v92 = v91;
  if ( v62 )
  {
    while ( v127 != &v127 )
    {
      v99 = v128;
      if ( v128 == (unsigned __int16 **)&v127 )
        v99 = (unsigned __int16 **)v128[1];
      v100 = (__int64)*v99;
      v101 = v99[1];
      if ( *((unsigned __int16 ***)*v99 + 1) != v99 )
        goto LABEL_235;
      if ( (unsigned __int16 **)*v101 != v99 )
        goto LABEL_235;
      *v101 = v100;
      *(_QWORD *)(v100 + 8) = v101;
      v102 = (_QWORD *)(v5 + 128);
      v103 = *(_QWORD *)(v5 + 128);
      if ( *(_QWORD *)(v103 + 8) != v5 + 128 )
        goto LABEL_235;
      *v99 = (unsigned __int16 *)v103;
      v99[1] = (unsigned __int16 *)v102;
      *(_QWORD *)(v103 + 8) = v99;
      *v102 = v99;
    }
    v92 = *(_QWORD *)(v5 + 456);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v92 + 120));
  if ( a4 )
    *(_DWORD *)(v5 + 428) &= ~0x1000u;
  *(_QWORD *)(v5 + 504) = 0LL;
  *(_DWORD *)(v91 + 176) = 0;
  v93 = (__int64 *)(v5 + 472);
  v94 = *(__int64 **)(v5 + 472);
  if ( v94 != (__int64 *)(v5 + 472) )
    goto LABEL_226;
  v95 = *(struct _KEVENT **)(v5 + 608);
  if ( v95 )
    KeSetEvent(v95, 0, 0);
  while ( 1 )
  {
    if ( v94 == v93 )
      goto LABEL_222;
LABEL_226:
    v96 = *(_QWORD *)(v5 + 280);
    if ( v96 <= *(_QWORD *)(v5 + 288) )
      v96 = *(_QWORD *)(v5 + 288);
    v97 = *v94;
    v98 = (__int64 **)v94[1];
    if ( v96 < v94[5] )
      break;
    if ( *(__int64 **)(v97 + 8) != v94 || *v98 != v94 )
      goto LABEL_235;
    *v98 = (__int64 *)v97;
    *(_QWORD *)(v97 + 8) = v98;
    KeSetEvent((PRKEVENT)(v94 + 2), 0, 0);
    v94 = (__int64 *)*v93;
  }
  if ( *(__int64 **)(v97 + 8) != v94 || *v98 != v94 )
LABEL_235:
    __fastfail(3u);
  *v98 = (__int64 *)v97;
  *(_QWORD *)(v97 + 8) = v98;
  KeSetEvent((PRKEVENT)(v94 + 2), 0, 0);
LABEL_222:
  if ( v63 < 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 48LL) = v137;
    *(_DWORD *)(*(_QWORD *)(v5 + 200) + 44LL) = v63;
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 56LL) = *(_QWORD *)(v5 + 280);
    LfsIncrementFailedFlushCount(v5, (unsigned int)v63);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( v63 < 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v5 + 592))(*(_QWORD *)(v5 + 584), 1LL, (unsigned int)v63);
}
