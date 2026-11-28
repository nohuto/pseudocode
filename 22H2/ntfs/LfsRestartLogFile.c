/*
 * XREFs of LfsRestartLogFile @ 0x1C018009C
 * Callers:
 *     LfsOpenLogFile @ 0x1C017FCE8 (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0015EDC (LfsReleaseLfcb.c)
 *     LfsCaptureClientRestartArea @ 0x1C00327F0 (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     LfsAllocateRestartArea @ 0x1C011D230 (LfsAllocateRestartArea.c)
 *     LfsFindCurrentAvail @ 0x1C011DF38 (LfsFindCurrentAvail.c)
 *     LfsDeallocateRestartArea @ 0x1C011E3C0 (LfsDeallocateRestartArea.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x1C01811BC (LfsUpdateLfcbFromPgHeader.c)
 *     LfsReadRestart @ 0x1C018127C (LfsReadRestart.c)
 *     LfsPinOrMapData @ 0x1C0181620 (LfsPinOrMapData.c)
 *     LfsAllocateLfcb @ 0x1C01817B8 (LfsAllocateLfcb.c)
 *     LfsInitializeLogFilePriv @ 0x1C0181A0C (LfsInitializeLogFilePriv.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x1C0181A68 (LfsUpdateRestartAreaFromLfcb.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x1C0181B1C (LfsUpdateLfcbFromNoRestart.c)
 *     LfsNormalizeBasicLogFile @ 0x1C0181CB0 (LfsNormalizeBasicLogFile.c)
 *     LfsDeallocateLfcb @ 0x1C0181D58 (LfsDeallocateLfcb.c)
 *     LfsFindLastLsn @ 0x1C01AE044 (LfsFindLastLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C01AFF00 (LfsUpdateLfcbFromRestart.c)
 */

char *LfsRestartLogFile(__int64 a1, __int64 a2, int a3, ...)
{
  char v3; // dh
  PVOID v4; // r9
  char *v6; // rbx
  int v7; // r14d
  __int64 v8; // rcx
  char *Lfcb; // rsi
  int v10; // r9d
  int *v11; // r15
  int v12; // eax
  int *v13; // rdi
  int v14; // ecx
  _DWORD *v15; // r13
  int v16; // ecx
  PFILE_OBJECT *v17; // r15
  int v18; // ecx
  unsigned __int16 v19; // dx
  unsigned __int16 v20; // cx
  int v21; // r9d
  int v22; // r8d
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  ULONG v26; // edi
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  PMDL v29; // rax
  PVOID v30; // rax
  __int64 v31; // r9
  __int64 v32; // rdx
  unsigned __int16 *v33; // rdi
  __int64 v34; // r12
  __int64 v35; // r9
  char Restart; // cl
  __int64 v37; // rax
  unsigned __int16 v38; // dx
  bool v39; // al
  unsigned __int16 *v40; // rdi
  int v41; // eax
  int v42; // r12d
  unsigned __int16 *v43; // rdi
  char *v44; // rdi
  size_t v45; // rcx
  _WORD *v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rcx
  int v49; // eax
  bool v50; // r14
  int v51; // eax
  int v52; // eax
  _WORD *v53; // r8
  int v54; // r8d
  unsigned __int16 v55; // dx
  int v56; // ecx
  char v57; // r15
  char v58; // r12
  int v59; // edi
  int v60; // r13d
  __int64 v61; // rdx
  __int64 v62; // rax
  int Irp; // [rsp+20h] [rbp-188h]
  int Buffer; // [rsp+28h] [rbp-180h]
  char v66; // [rsp+80h] [rbp-128h] BYREF
  char v67; // [rsp+81h] [rbp-127h]
  char v68; // [rsp+82h] [rbp-126h] BYREF
  char v69; // [rsp+83h] [rbp-125h]
  char v70; // [rsp+84h] [rbp-124h] BYREF
  char v71; // [rsp+85h] [rbp-123h]
  char v72; // [rsp+86h] [rbp-122h] BYREF
  char v73; // [rsp+87h] [rbp-121h] BYREF
  char v74; // [rsp+88h] [rbp-120h] BYREF
  char v75; // [rsp+89h] [rbp-11Fh] BYREF
  char v76; // [rsp+8Ah] [rbp-11Eh] BYREF
  char v77; // [rsp+8Bh] [rbp-11Dh]
  int v78; // [rsp+90h] [rbp-118h] BYREF
  unsigned __int16 v79; // [rsp+98h] [rbp-110h] BYREF
  char v80; // [rsp+A0h] [rbp-108h] BYREF
  char v81; // [rsp+A1h] [rbp-107h]
  char v82; // [rsp+A2h] [rbp-106h]
  char v83; // [rsp+A3h] [rbp-105h]
  PVOID P; // [rsp+A8h] [rbp-100h]
  char *RestartArea; // [rsp+B0h] [rbp-F8h]
  unsigned __int16 *v86; // [rsp+B8h] [rbp-F0h] BYREF
  PVOID v87; // [rsp+C0h] [rbp-E8h] BYREF
  PVOID v88; // [rsp+C8h] [rbp-E0h] BYREF
  __int64 v89; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v90; // [rsp+D8h] [rbp-D0h]
  PFILE_OBJECT *v91; // [rsp+E0h] [rbp-C8h]
  int v92; // [rsp+E8h] [rbp-C0h] BYREF
  __int64 v93; // [rsp+F0h] [rbp-B8h] BYREF
  __int64 v94; // [rsp+F8h] [rbp-B0h] BYREF
  __int64 v95; // [rsp+100h] [rbp-A8h] BYREF
  __int64 v96; // [rsp+108h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+110h] [rbp-98h] BYREF
  unsigned __int16 *v98; // [rsp+118h] [rbp-90h] BYREF
  _WORD *v99; // [rsp+120h] [rbp-88h]
  char *v100; // [rsp+128h] [rbp-80h]
  __int64 v101; // [rsp+130h] [rbp-78h]
  _DWORD *v102; // [rsp+138h] [rbp-70h] BYREF
  PVOID v103; // [rsp+140h] [rbp-68h] BYREF
  __int64 v104; // [rsp+148h] [rbp-60h]
  LARGE_INTEGER FileOffset; // [rsp+150h] [rbp-58h] BYREF
  _DWORD *v106; // [rsp+158h] [rbp-50h]
  PVOID v107; // [rsp+160h] [rbp-48h] BYREF
  char v109; // [rsp+1B8h] [rbp+10h] BYREF
  char v110; // [rsp+1B9h] [rbp+11h]
  int v111; // [rsp+1C0h] [rbp+18h] BYREF
  va_list va; // [rsp+1C8h] [rbp+20h]
  PVOID v113; // [rsp+1C8h] [rbp+20h] BYREF
  __int64 v114; // [rsp+1D0h] [rbp+28h]
  __int64 v115; // [rsp+1D8h] [rbp+30h]
  __int64 v116; // [rsp+1E0h] [rbp+38h] BYREF
  va_list va1; // [rsp+1E0h] [rbp+38h]
  int *v118; // [rsp+1E8h] [rbp+40h]
  __int64 v119; // [rsp+1F0h] [rbp+48h]
  _DWORD *v120; // [rsp+1F8h] [rbp+50h]
  va_list va2; // [rsp+200h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v113 = va_arg(va1, PVOID);
  v4 = v113;
  v114 = va_arg(va1, _QWORD);
  v115 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v116 = va_arg(va2, _QWORD);
  v118 = va_arg(va2, int *);
  v119 = va_arg(va2, _QWORD);
  v120 = va_arg(va2, _DWORD *);
  v111 = a3;
  v110 = v3;
  Bcb = v113;
  v78 = 0;
  v79 = 1;
  P = 0LL;
  RestartArea = 0LL;
  v6 = 0LL;
  v100 = 0LL;
  v76 = 0;
  v93 = 0LL;
  v86 = 0LL;
  v66 = 0;
  LOBYTE(v116) = 0;
  v68 = 0;
  LOBYTE(v111) = 0;
  v109 = 0;
  v89 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v69 = 1;
  v67 = 0;
  v77 = 0;
  v101 = 0LL;
  v104 = LfsLi0;
  v96 = 0LL;
  v92 = 0;
  LOBYTE(v4) = 1;
  LfsNormalizeBasicLogFile((PVOID *)va, &v78, &v79, v4);
  v7 = (int)v113;
  Lfcb = (char *)LfsAllocateLfcb(v8, v113, (unsigned int)v114);
  P = Lfcb;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
  *((_QWORD *)Lfcb + 73) = v115;
  *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
  v91 = (PFILE_OBJECT *)(Lfcb + 24);
  *((_QWORD *)Lfcb + 3) = a1;
  v11 = (int *)(Lfcb + 428);
  v12 = *((_DWORD *)Lfcb + 107) | 0x300;
  *((_DWORD *)Lfcb + 107) = v12;
  v13 = v118;
  v14 = *v118;
  if ( (*v118 & 1) != 0 )
  {
    v12 |= 0x400u;
    *v11 = v12;
  }
  if ( (v14 & 0x10) != 0 )
  {
    v12 |= 0x2000u;
    *v11 = v12;
  }
  if ( (v14 & 0x20) != 0 )
  {
    v12 |= 0x80000u;
    *v11 = v12;
  }
  if ( (v14 & 0x80u) != 0 )
    *v11 = v12 | 0x4000000;
  v15 = v120;
  if ( (v14 & 4) != 0
    || (LOBYTE(v10) = 1,
        !(unsigned __int8)LfsReadRestart(
                            (_DWORD)Lfcb,
                            (_DWORD)v13,
                            v7,
                            v10,
                            (__int64)&v93,
                            (__int64)&v86,
                            (__int64)&v87,
                            (__int64)&v66,
                            (__int64)va1,
                            (__int64)&v76,
                            (__int64)&v68,
                            (__int64)&v111,
                            (__int64)&v109,
                            (__int64)&v89,
                            (__int64)v120)) )
  {
LABEL_11:
    *v15 = 12;
    v16 = *v13;
    if ( (*v13 & 4) == 0 && !v76 )
    {
      *v15 = 10;
      ExRaiseStatus(-1073741774);
    }
    if ( (v16 & 1) != 0 )
      ExRaiseStatus(-1073741662);
    v17 = v91;
    if ( (*v13 & 4) == 0 )
      goto LABEL_15;
    goto LABEL_75;
  }
  v71 = 0;
  v95 = 0LL;
  v33 = 0LL;
  v98 = 0LL;
  v73 = 0;
  v72 = 0;
  v74 = 0;
  v75 = 0;
  v70 = 0;
  v94 = 0LL;
  v34 = v93;
  v35 = 0LL;
  if ( !v93 )
  {
    *v11 &= ~0x100u;
    v13 = v118;
    Restart = LfsReadRestart(
                (_DWORD)Lfcb,
                (_DWORD)v118,
                v7,
                0,
                (__int64)&v95,
                (__int64)&v98,
                (__int64)&v88,
                (__int64)&v73,
                (__int64)&v72,
                (__int64)&v76,
                (__int64)&v74,
                (__int64)&v75,
                (__int64)&v70,
                (__int64)&v94,
                (__int64)v15);
    v71 = Restart;
    v35 = 0LL;
    if ( Restart )
    {
      if ( v109 )
        goto LABEL_76;
      if ( v70 )
        Restart = 0;
      v71 = Restart;
    }
    if ( !v109 )
    {
LABEL_36:
      if ( Restart )
        *v11 &= ~0x200u;
      v33 = v98;
      goto LABEL_39;
    }
LABEL_76:
    if ( !Restart || !v70 )
    {
      v109 = 0;
      goto LABEL_11;
    }
    goto LABEL_36;
  }
  if ( v109 )
  {
    v109 = 0;
    v13 = v118;
    goto LABEL_11;
  }
  *v11 &= ~0x200u;
  Restart = 0;
  v71 = 0;
LABEL_39:
  if ( !Restart )
    goto LABEL_49;
  if ( v94 <= v89 )
  {
    if ( !(_BYTE)v116 )
      goto LABEL_49;
    if ( !v72 )
      goto LABEL_49;
    v37 = v94;
    if ( v94 != v89 )
      goto LABEL_49;
    v38 = v33[14];
    if ( v86[14] == v38 )
    {
      v39 = (_BYTE)v111 && v75;
      LOBYTE(v111) = v39;
      goto LABEL_49;
    }
    if ( (*((_BYTE *)v33 + v33[12] + 14) & 2) == 0 || v38 != 1 || v33[13] != 1 )
      goto LABEL_49;
    v34 = v95;
    v93 = v95;
    v86 = v33;
    v66 = v73;
    LOBYTE(v116) = v72;
    v68 = v74;
    LOBYTE(v111) = 0;
LABEL_94:
    v89 = v37;
    goto LABEL_49;
  }
  v50 = 1;
  v81 = 1;
  v102 = 0LL;
  v103 = 0LL;
  v80 = 0;
  if ( v66 && v95 != 4096 )
  {
    LOBYTE(Buffer) = 1;
    LOBYTE(Irp) = 1;
    v51 = LfsPinOrMapData(Lfcb, 4096LL, 4096LL, 0LL, Irp, Buffer, &v80, &v102, &v103, v15);
    v35 = 0LL;
    if ( v51 >= 0 )
    {
      v50 = *v102 != 1145784387;
      v81 = v50;
    }
    if ( v103 )
    {
      CcUnpinData(v103);
      v35 = 0LL;
    }
  }
  if ( v50 )
  {
    v34 = v95;
    v93 = v95;
    v86 = v33;
    v66 = v73;
    LOBYTE(v116) = v72;
    v68 = v74;
    LOBYTE(v111) = v75;
    v37 = v94;
    goto LABEL_94;
  }
LABEL_49:
  if ( v34 )
    Lfcb[258] = 1;
  if ( (_BYTE)v116 )
  {
    v6 = (char *)v86 + v86[12];
    v100 = v6;
  }
  if ( v66 || v109 || *((_WORD *)v6 + 6) == 0xFFFF )
  {
    if ( (*v118 & 0x80u) == 0 )
    {
      v56 = *v118 & 8;
      if ( !LfsForceUpgrade || v56 )
      {
        v54 = 1;
      }
      else
      {
        v54 = 2;
        v56 = 0;
      }
      v55 = !LfsForceUpgrade || v56;
      v6 = v100;
      Lfcb = (char *)P;
    }
    else
    {
      v54 = 3;
      v55 = 0;
    }
    v57 = 0;
    v83 = 0;
    v58 = 0;
    v82 = 0;
    *v15 = 12;
    v67 = 1;
    v77 = 1;
    v59 = v78;
    v101 = (unsigned int)(2 * v78);
    if ( v109 || !(_BYTE)v116 || v66 )
    {
      v90 = MEMORY[0xFFFFF78000000014];
      v59 = v78;
      Lfcb = (char *)P;
      v60 = MEMORY[0xFFFFF78000000014];
    }
    else
    {
      v60 = *((_DWORD *)v6 + 10);
      LODWORD(v90) = v60;
      if ( v78 == *((_DWORD *)v86 + 4) )
      {
        if ( (__int64)v113 <= *((_QWORD *)v6 + 3) )
        {
          if ( (v6[14] & 1) == 0 )
          {
            v58 = 1;
            v82 = 1;
            v57 = 1;
            v83 = 1;
          }
          v67 = 0;
          v77 = 0;
        }
        else
        {
          v101 = *((_QWORD *)v6 + 3);
        }
      }
    }
    LfsUpdateLfcbFromPgHeader((_DWORD)Lfcb, v59, v54, v55, 1);
    LfsUpdateLfcbFromNoRestart((_DWORD)Lfcb, (_DWORD)v113, v89, v79, v60, v57, v58);
    RestartArea = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
    LfsUpdateRestartAreaFromLfcb(Lfcb, RestartArea);
    *((_QWORD *)Lfcb + 25) = v61;
    *((_QWORD *)Lfcb + 26) = v61 + *((unsigned __int16 *)Lfcb + 108);
    RestartArea = 0LL;
    if ( v87 )
    {
      CcUnpinData(v87);
      v87 = 0LL;
    }
    if ( v88 )
    {
      CcUnpinData(v88);
      v88 = 0LL;
    }
    v62 = v119;
    *((_QWORD *)Lfcb + 62) = v119;
    *(_DWORD *)(v62 + 12) = v59;
    *(_QWORD *)(v62 + 16) = Lfcb;
    v13 = v118;
    if ( (*v118 & 1) != 0 && v67 )
      ExRaiseStatus(-1073741662);
    v17 = v91;
  }
  else
  {
    v40 = v86;
    v41 = *((_DWORD *)v86 + 4);
    v42 = v78;
    if ( v78 != v41
      && (v113 = Bcb,
          LOBYTE(v35) = v41 == 4096,
          LfsNormalizeBasicLogFile((PVOID *)va, &v78, &v79, v35),
          v42 = v78,
          v78 != *((_DWORD *)v40 + 4))
      || (v43 = v86, v42 != *((_DWORD *)v86 + 5)) )
    {
      ExRaiseStatus(-1073741774);
    }
    v69 = v68;
    LfsUpdateLfcbFromPgHeader((_DWORD)Lfcb, v42, v86[14], v86[13], v68);
    LfsUpdateLfcbFromRestart(Lfcb, v113, v6, v43[12]);
    v44 = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
    RestartArea = v44;
    v99 = Lfcb + 216;
    v45 = *((unsigned __int16 *)Lfcb + 108);
    v106 = Lfcb + 236;
    if ( (_WORD)v45 == 64 )
    {
      memmove(v44, v6, *((unsigned int *)Lfcb + 59));
      v46 = v99;
    }
    else
    {
      memmove(v44, v6, v45);
      memmove(
        v44 + 64,
        &v6[(unsigned __int16)*v99],
        *((unsigned __int16 *)v6 + 10) - (unsigned __int64)(unsigned __int16)*v99);
      v52 = MEMORY[0xFFFFF78000000014];
      v90 = MEMORY[0xFFFFF78000000014];
      v44 = RestartArea;
      *((_DWORD *)RestartArea + 10) = MEMORY[0xFFFFF78000000014];
      Lfcb = (char *)P;
      *((_DWORD *)P + 122) = v52;
      v46 = v99;
      *v99 = 64;
      v53 = v106;
      *v106 = 160 * *((unsigned __int16 *)Lfcb + 128) + 64;
      *((_WORD *)v44 + 11) = *v46;
      *((_WORD *)v44 + 10) = *v53;
      v42 = v78;
    }
    if ( (_BYTE)v111 )
      *v11 |= 0x40000u;
    *((_WORD *)v44 + 7) &= ~2u;
    ++*((_DWORD *)v44 + 10);
    *((_QWORD *)Lfcb + 25) = v44;
    *((_QWORD *)Lfcb + 26) = &v44[(unsigned __int16)*v46];
    RestartArea = 0LL;
    if ( v87 )
    {
      CcUnpinData(v87);
      v87 = 0LL;
    }
    if ( v88 )
    {
      CcUnpinData(v88);
      v88 = 0LL;
    }
    v47 = v119;
    *((_QWORD *)Lfcb + 62) = v119;
    *(_DWORD *)(v47 + 12) = v42;
    *(_QWORD *)(v47 + 16) = Lfcb;
    LfsFindLastLsn(Lfcb, v15);
    if ( (LfsForceUpgrade || (Lfcb = (char *)P, *((__int16 *)P + 211) < 2))
      && ((Lfcb = (char *)P, !LfsForceUpgrade) || *((__int16 *)P + 211) >= 2) )
    {
      v13 = v118;
    }
    else
    {
      v13 = v118;
      if ( (*v118 & 0x19) == 0 && *v15 == 11 )
      {
        LfsCaptureClientRestartArea(Lfcb, &v92, &v96, (__int64)v15);
        v104 = *((_QWORD *)Lfcb + 35);
        LfsReleaseLfcb((__int64)Lfcb);
        LfsDeallocateLfcb(Lfcb);
        Lfcb = (char *)LfsAllocateLfcb(v48, v113, (unsigned int)v114);
        P = Lfcb;
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
        *((_DWORD *)Lfcb + 58) = v92;
        *((_QWORD *)Lfcb + 28) = v96;
        v96 = 0LL;
        *((_QWORD *)Lfcb + 73) = v115;
        *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
        v17 = (PFILE_OBJECT *)(Lfcb + 24);
        *((_QWORD *)Lfcb + 3) = a1;
        v49 = *((_DWORD *)Lfcb + 107) | 0x2000300;
        *((_DWORD *)Lfcb + 107) = v49;
        v16 = *v13;
        if ( (*v13 & 0x20) != 0 )
        {
          v49 |= 0x80000u;
          *((_DWORD *)Lfcb + 107) = v49;
        }
        if ( (v16 & 0x80u) != 0 )
          *((_DWORD *)Lfcb + 107) = v49 | 0x4000000;
LABEL_75:
        v67 = 1;
LABEL_15:
        if ( (v16 & 0x80u) != 0 )
        {
          v21 = 0;
          v22 = 3;
          v23 = (int)Lfcb;
        }
        else
        {
          v18 = v16 & 8;
          v19 = !LfsForceUpgrade || v18;
          if ( !LfsForceUpgrade || v18 )
            v20 = 1;
          else
            v20 = 2;
          v21 = v19;
          v22 = v20;
          v23 = (int)P;
        }
        LfsUpdateLfcbFromPgHeader(v23, v78, v22, v21, v69);
        v90 = MEMORY[0xFFFFF78000000014];
        Lfcb = (char *)P;
        LfsUpdateLfcbFromNoRestart((_DWORD)P, (_DWORD)v113, v104, v79, MEMORY[0xFFFFF78000000014], 0, 1);
        RestartArea = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
        LfsUpdateRestartAreaFromLfcb(Lfcb, RestartArea);
        *((_QWORD *)Lfcb + 25) = v24;
        *((_QWORD *)Lfcb + 26) = v24 + *((unsigned __int16 *)Lfcb + 108);
        Lfcb[258] = 1;
        RestartArea = 0LL;
        v25 = v119;
        *((_QWORD *)Lfcb + 62) = v119;
        *(_DWORD *)(v25 + 12) = v78;
        *(_QWORD *)(v25 + 16) = Lfcb;
        goto LABEL_24;
      }
    }
    LfsFindCurrentAvail((__int64)Lfcb);
    v17 = v91;
    if ( v93 )
      Lfcb[258] = 1;
  }
LABEL_24:
  if ( (*v13 & 1) == 0 )
  {
    Bcb = 0LL;
    v107 = 0LL;
    FileOffset.QuadPart = 0LL;
    v26 = (unsigned int)(34 * *((_DWORD *)Lfcb + 10)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v26, 0x7273664Cu);
    *((_QWORD *)Lfcb + 66) = PoolWithTag;
    memset(PoolWithTag, 0, v26);
    Mdl = IoAllocateMdl(*((PVOID *)Lfcb + 66), v26, 0, 0, 0LL);
    *((_QWORD *)Lfcb + 64) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v29 = IoAllocateMdl(*((PVOID *)Lfcb + 66), 16 * *((_DWORD *)Lfcb + 10), 0, 0, 0LL);
    *((_QWORD *)Lfcb + 65) = v29;
    if ( !v29 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*((PMDL *)Lfcb + 64));
    *((_DWORD *)Lfcb + 62) = 2;
    v30 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *((_DWORD *)Lfcb + 59)), 0x2073664Cu);
    *((_QWORD *)Lfcb + 30) = v30;
    if ( !v30 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *((_QWORD *)Lfcb + 4) - *((unsigned int *)Lfcb + 10);
    CcMapData(*v17, &FileOffset, *((_DWORD *)Lfcb + 10), 1u, &Bcb, &v107);
    CcUnpinData(Bcb);
    LOBYTE(v31) = v77;
    LOBYTE(v32) = v67;
    LfsInitializeLogFilePriv(Lfcb, v32, v101, v31);
    v13 = v118;
  }
  LfsReleaseLfcb((__int64)Lfcb);
  if ( v87 )
    CcUnpinData(v87);
  if ( v88 )
    CcUnpinData(v88);
  if ( v69 && v13[1] < 2 )
    v13[1] = 2;
  return Lfcb;
}
