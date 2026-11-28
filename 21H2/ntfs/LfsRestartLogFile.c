/*
 * XREFs of LfsRestartLogFile @ 0x1C0198A18
 * Callers:
 *     LfsOpenLogFile @ 0x1C0198664 (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C00214EC (LfsReleaseLfcb.c)
 *     LfsCaptureClientRestartArea @ 0x1C0033670 (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     LfsAllocateRestartArea @ 0x1C01461C4 (LfsAllocateRestartArea.c)
 *     LfsFindCurrentAvail @ 0x1C0146EC8 (LfsFindCurrentAvail.c)
 *     LfsDeallocateRestartArea @ 0x1C0147350 (LfsDeallocateRestartArea.c)
 *     LfsDeallocateLfcb @ 0x1C016B94C (LfsDeallocateLfcb.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x1C0199B14 (LfsUpdateLfcbFromPgHeader.c)
 *     LfsReadRestart @ 0x1C0199BD4 (LfsReadRestart.c)
 *     LfsPinOrMapData @ 0x1C0199F78 (LfsPinOrMapData.c)
 *     LfsAllocateLfcb @ 0x1C019A110 (LfsAllocateLfcb.c)
 *     LfsInitializeLogFilePriv @ 0x1C019A364 (LfsInitializeLogFilePriv.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x1C019A3C0 (LfsUpdateRestartAreaFromLfcb.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x1C019A474 (LfsUpdateLfcbFromNoRestart.c)
 *     LfsNormalizeBasicLogFile @ 0x1C019A608 (LfsNormalizeBasicLogFile.c)
 *     LfsFindLastLsn @ 0x1C01B86B4 (LfsFindLastLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C01BA5B0 (LfsUpdateLfcbFromRestart.c)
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
  _DWORD *v15; // r12
  unsigned __int16 *v16; // rdi
  __int64 v17; // r13
  __int64 v18; // r9
  char Restart; // cl
  int v20; // ecx
  bool v21; // r14
  int v22; // eax
  __int64 v23; // rax
  unsigned __int16 v24; // dx
  bool v25; // al
  unsigned __int16 *v26; // rdi
  int v27; // eax
  int v28; // r13d
  unsigned __int16 *v29; // rdi
  char *v30; // rdi
  size_t v31; // r8
  _WORD *v32; // rdx
  unsigned int v33; // ecx
  unsigned int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  PFILE_OBJECT *v38; // r15
  int v39; // eax
  int v40; // r8d
  unsigned __int16 v41; // dx
  int v42; // ecx
  char v43; // r15
  char v44; // r13
  int v45; // edi
  int v46; // r12d
  __int64 v47; // rdx
  __int64 v48; // rax
  int v49; // r9d
  int v50; // r8d
  int v51; // ecx
  int v52; // ecx
  unsigned __int16 v53; // dx
  unsigned __int16 v54; // cx
  __int64 v55; // rdx
  __int64 v56; // rcx
  ULONG v57; // edi
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  PMDL v60; // rax
  PVOID v61; // rax
  __int64 v62; // r9
  __int64 v63; // rdx
  int Irp; // [rsp+20h] [rbp-178h]
  int Buffer; // [rsp+28h] [rbp-170h]
  char v67; // [rsp+80h] [rbp-118h] BYREF
  char v68; // [rsp+81h] [rbp-117h]
  char v69; // [rsp+82h] [rbp-116h] BYREF
  char v70; // [rsp+83h] [rbp-115h]
  char v71; // [rsp+84h] [rbp-114h] BYREF
  char v72; // [rsp+85h] [rbp-113h]
  char v73; // [rsp+86h] [rbp-112h] BYREF
  char v74; // [rsp+87h] [rbp-111h] BYREF
  char v75; // [rsp+88h] [rbp-110h] BYREF
  char v76; // [rsp+89h] [rbp-10Fh] BYREF
  char v77; // [rsp+8Ah] [rbp-10Eh] BYREF
  char v78; // [rsp+8Bh] [rbp-10Dh]
  int v79; // [rsp+90h] [rbp-108h] BYREF
  unsigned __int16 v80; // [rsp+98h] [rbp-100h] BYREF
  char v81; // [rsp+A0h] [rbp-F8h] BYREF
  char v82; // [rsp+A1h] [rbp-F7h]
  char v83; // [rsp+A2h] [rbp-F6h]
  char v84; // [rsp+A3h] [rbp-F5h]
  PVOID P; // [rsp+A8h] [rbp-F0h]
  char *RestartArea; // [rsp+B0h] [rbp-E8h]
  unsigned __int16 *v87; // [rsp+B8h] [rbp-E0h] BYREF
  PVOID v88; // [rsp+C0h] [rbp-D8h] BYREF
  PVOID v89; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v90; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v91; // [rsp+D8h] [rbp-C0h]
  PFILE_OBJECT *v92; // [rsp+E0h] [rbp-B8h]
  int v93; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v94; // [rsp+F0h] [rbp-A8h] BYREF
  __int64 v95; // [rsp+F8h] [rbp-A0h] BYREF
  __int64 v96; // [rsp+100h] [rbp-98h] BYREF
  __int64 v97; // [rsp+108h] [rbp-90h] BYREF
  PVOID v98; // [rsp+110h] [rbp-88h] BYREF
  unsigned __int16 *v99; // [rsp+118h] [rbp-80h] BYREF
  _WORD *v100; // [rsp+120h] [rbp-78h]
  char *v101; // [rsp+128h] [rbp-70h]
  __int64 v102; // [rsp+130h] [rbp-68h]
  _DWORD *v103; // [rsp+138h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+140h] [rbp-58h] BYREF
  __int64 v105; // [rsp+148h] [rbp-50h]
  LARGE_INTEGER FileOffset; // [rsp+150h] [rbp-48h] BYREF
  PVOID v107; // [rsp+158h] [rbp-40h] BYREF
  char v109; // [rsp+1A8h] [rbp+10h] BYREF
  char v110; // [rsp+1A9h] [rbp+11h]
  int v111; // [rsp+1B0h] [rbp+18h] BYREF
  va_list va; // [rsp+1B8h] [rbp+20h]
  PVOID v113; // [rsp+1B8h] [rbp+20h] BYREF
  __int64 v114; // [rsp+1C0h] [rbp+28h]
  __int64 v115; // [rsp+1C8h] [rbp+30h]
  __int64 v116; // [rsp+1D0h] [rbp+38h] BYREF
  va_list va1; // [rsp+1D0h] [rbp+38h]
  int *v118; // [rsp+1D8h] [rbp+40h]
  __int64 v119; // [rsp+1E0h] [rbp+48h]
  _DWORD *v120; // [rsp+1E8h] [rbp+50h]
  va_list va2; // [rsp+1F0h] [rbp+58h] BYREF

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
  v98 = v113;
  v79 = 0;
  v80 = 1;
  P = 0LL;
  RestartArea = 0LL;
  v6 = 0LL;
  v101 = 0LL;
  v77 = 0;
  v94 = 0LL;
  v87 = 0LL;
  v67 = 0;
  LOBYTE(v116) = 0;
  v69 = 0;
  LOBYTE(v111) = 0;
  v109 = 0;
  v90 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v70 = 1;
  v68 = 0;
  v78 = 0;
  v102 = 0LL;
  v105 = LfsLi0;
  v97 = 0LL;
  v93 = 0;
  LOBYTE(v4) = 1;
  LfsNormalizeBasicLogFile((PVOID *)va, &v79, &v80, v4);
  v7 = (int)v113;
  Lfcb = (char *)LfsAllocateLfcb(v8, v113, (unsigned int)v114);
  P = Lfcb;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
  *((_QWORD *)Lfcb + 73) = v115;
  *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
  v92 = (PFILE_OBJECT *)(Lfcb + 24);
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
                            (__int64)&v94,
                            (__int64)&v87,
                            (__int64)&v88,
                            (__int64)&v67,
                            (__int64)va1,
                            (__int64)&v77,
                            (__int64)&v69,
                            (__int64)&v111,
                            (__int64)&v109,
                            (__int64)&v90,
                            (__int64)v120)) )
  {
LABEL_21:
    *v15 = 12;
    v20 = *v13;
    if ( (*v13 & 4) == 0 && !v77 )
    {
      *v15 = 10;
      ExRaiseStatus(-1073741774);
    }
    if ( (v20 & 1) != 0 )
      ExRaiseStatus(-1073741662);
    v38 = v92;
    if ( (*v13 & 4) == 0 )
      goto LABEL_126;
    goto LABEL_125;
  }
  v72 = 0;
  v96 = 0LL;
  v16 = 0LL;
  v99 = 0LL;
  v74 = 0;
  v73 = 0;
  v75 = 0;
  v76 = 0;
  v71 = 0;
  v95 = 0LL;
  v17 = v94;
  v18 = 0LL;
  if ( !v94 )
  {
    *v11 &= ~0x100u;
    v13 = v118;
    Restart = LfsReadRestart(
                (_DWORD)Lfcb,
                (_DWORD)v118,
                v7,
                0,
                (__int64)&v96,
                (__int64)&v99,
                (__int64)&v89,
                (__int64)&v74,
                (__int64)&v73,
                (__int64)&v77,
                (__int64)&v75,
                (__int64)&v76,
                (__int64)&v71,
                (__int64)&v95,
                (__int64)v15);
    v72 = Restart;
    v18 = 0LL;
    if ( Restart )
    {
      if ( v109 )
        goto LABEL_18;
      if ( v71 )
        Restart = 0;
      v72 = Restart;
    }
    if ( !v109 )
    {
LABEL_24:
      if ( Restart )
        *v11 &= ~0x200u;
      v16 = v99;
      goto LABEL_30;
    }
LABEL_18:
    if ( !Restart || !v71 )
    {
      v109 = 0;
      goto LABEL_21;
    }
    goto LABEL_24;
  }
  if ( v109 )
  {
    v109 = 0;
    v13 = v118;
    goto LABEL_21;
  }
  *v11 &= ~0x200u;
  Restart = 0;
  v72 = 0;
LABEL_30:
  if ( !Restart )
    goto LABEL_54;
  if ( v95 <= v90 )
  {
    if ( (_BYTE)v116 )
    {
      if ( v73 )
      {
        v23 = v95;
        if ( v95 == v90 )
        {
          v24 = v16[14];
          if ( v87[14] == v24 )
          {
            v25 = (_BYTE)v111 && v76;
            LOBYTE(v111) = v25;
          }
          else if ( (*((_BYTE *)v16 + v16[12] + 14) & 2) != 0 && v24 == 1 && v16[13] == 1 )
          {
            v17 = v96;
            v94 = v96;
            v87 = v16;
            v67 = v74;
            LOBYTE(v116) = v73;
            v69 = v75;
            LOBYTE(v111) = 0;
            goto LABEL_48;
          }
        }
      }
    }
  }
  else
  {
    v21 = 1;
    v82 = 1;
    v103 = 0LL;
    Bcb = 0LL;
    v81 = 0;
    if ( v67 && v96 != 4096 )
    {
      LOBYTE(Buffer) = 1;
      LOBYTE(Irp) = 1;
      v22 = LfsPinOrMapData(Lfcb, 4096LL, 4096LL, 0LL, Irp, Buffer, &v81, &v103, &Bcb, v15);
      v18 = 0LL;
      if ( v22 >= 0 )
      {
        v21 = *v103 != 1145784387;
        v82 = v21;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v18 = 0LL;
      }
    }
    if ( v21 )
    {
      v17 = v96;
      v94 = v96;
      v87 = v16;
      v67 = v74;
      LOBYTE(v116) = v73;
      v69 = v75;
      LOBYTE(v111) = v76;
      v23 = v95;
LABEL_48:
      v90 = v23;
    }
  }
LABEL_54:
  if ( v17 )
    Lfcb[258] = 1;
  if ( (_BYTE)v116 )
  {
    v6 = (char *)v87 + v87[12];
    v101 = v6;
    if ( *((_WORD *)v6 + 10) < 0x28u )
    {
      *v15 = 25;
      ExRaiseStatus(-1073741774);
    }
  }
  if ( v67 || v109 || *((_WORD *)v6 + 6) == 0xFFFF )
  {
    if ( (*v118 & 0x80u) == 0 )
    {
      v42 = *v118 & 8;
      if ( !LfsForceUpgrade || v42 )
      {
        v40 = 1;
      }
      else
      {
        v40 = 2;
        v42 = 0;
      }
      v41 = !LfsForceUpgrade || v42;
      v6 = v101;
      Lfcb = (char *)P;
    }
    else
    {
      v40 = 3;
      v41 = 0;
    }
    v43 = 0;
    v84 = 0;
    v44 = 0;
    v83 = 0;
    *v15 = 12;
    v68 = 1;
    v78 = 1;
    v45 = v79;
    v102 = (unsigned int)(2 * v79);
    if ( v109 || !(_BYTE)v116 || v67 )
    {
      v91 = MEMORY[0xFFFFF78000000014];
      v45 = v79;
      Lfcb = (char *)P;
      v46 = MEMORY[0xFFFFF78000000014];
    }
    else
    {
      v46 = *((_DWORD *)v6 + 10);
      LODWORD(v91) = v46;
      if ( v79 == *((_DWORD *)v87 + 4) )
      {
        if ( (__int64)v113 <= *((_QWORD *)v6 + 3) )
        {
          if ( (v6[14] & 1) == 0 )
          {
            v44 = 1;
            v83 = 1;
            v43 = 1;
            v84 = 1;
          }
          v68 = 0;
          v78 = 0;
        }
        else
        {
          v102 = *((_QWORD *)v6 + 3);
        }
      }
    }
    LfsUpdateLfcbFromPgHeader((_DWORD)Lfcb, v45, v40, v41, 1);
    LfsUpdateLfcbFromNoRestart((_DWORD)Lfcb, (_DWORD)v113, v90, v80, v46, v43, v44);
    RestartArea = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
    LfsUpdateRestartAreaFromLfcb(Lfcb, RestartArea);
    *((_QWORD *)Lfcb + 25) = v47;
    *((_QWORD *)Lfcb + 26) = v47 + *((unsigned __int16 *)Lfcb + 108);
    RestartArea = 0LL;
    if ( v88 )
    {
      CcUnpinData(v88);
      v88 = 0LL;
    }
    if ( v89 )
    {
      CcUnpinData(v89);
      v89 = 0LL;
    }
    v48 = v119;
    *((_QWORD *)Lfcb + 62) = v119;
    *(_DWORD *)(v48 + 12) = v45;
    *(_QWORD *)(v48 + 16) = Lfcb;
    v13 = v118;
    if ( (*v118 & 1) != 0 && v68 )
      ExRaiseStatus(-1073741662);
    v38 = v92;
  }
  else
  {
    v26 = v87;
    v27 = *((_DWORD *)v87 + 4);
    v28 = v79;
    if ( v79 != v27
      && (v113 = v98,
          LOBYTE(v18) = v27 == 4096,
          LfsNormalizeBasicLogFile((PVOID *)va, &v79, &v80, v18),
          v28 = v79,
          v79 != *((_DWORD *)v26 + 4))
      || (v29 = v87, v28 != *((_DWORD *)v87 + 5)) )
    {
      ExRaiseStatus(-1073741774);
    }
    v70 = v69;
    LfsUpdateLfcbFromPgHeader((_DWORD)Lfcb, v28, v87[14], v87[13], v69);
    LfsUpdateLfcbFromRestart(Lfcb, v113, v6, v29[12]);
    v30 = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
    RestartArea = v30;
    v100 = Lfcb + 216;
    v31 = *((unsigned __int16 *)Lfcb + 108);
    if ( (_WORD)v31 == 64 )
    {
      memmove(v30, v6, *((unsigned int *)Lfcb + 59));
      v32 = v100;
    }
    else
    {
      if ( (unsigned int)v31 < 0x28
        || (v33 = *((unsigned __int16 *)v6 + 10), (unsigned __int16)v31 > (unsigned __int16)v33)
        || (v34 = *((_DWORD *)Lfcb + 21), (unsigned int)v31 > v34)
        || v33 > v34
        || v33 - (unsigned int)v31 > v34 - 64 )
      {
        *v15 = 25;
        ExRaiseStatus(-1073741774);
      }
      memmove(v30, v6, v31);
      memmove(
        v30 + 64,
        &v6[(unsigned __int16)*v100],
        *((unsigned __int16 *)v6 + 10) - (unsigned __int64)(unsigned __int16)*v100);
      v35 = MEMORY[0xFFFFF78000000014];
      v91 = MEMORY[0xFFFFF78000000014];
      v30 = RestartArea;
      *((_DWORD *)RestartArea + 10) = MEMORY[0xFFFFF78000000014];
      Lfcb = (char *)P;
      *((_DWORD *)P + 122) = v35;
      v32 = v100;
      *v100 = 64;
      *((_DWORD *)Lfcb + 59) = 160 * *((unsigned __int16 *)Lfcb + 128) + 64;
      *((_WORD *)v30 + 11) = *v32;
      *((_WORD *)v30 + 10) = *((_WORD *)Lfcb + 118);
      v28 = v79;
    }
    if ( (_BYTE)v111 )
      *v11 |= 0x40000u;
    *((_WORD *)v30 + 7) &= ~2u;
    ++*((_DWORD *)v30 + 10);
    *((_QWORD *)Lfcb + 25) = v30;
    *((_QWORD *)Lfcb + 26) = &v30[(unsigned __int16)*v32];
    RestartArea = 0LL;
    if ( v88 )
    {
      CcUnpinData(v88);
      v88 = 0LL;
    }
    if ( v89 )
    {
      CcUnpinData(v89);
      v89 = 0LL;
    }
    v36 = v119;
    *((_QWORD *)Lfcb + 62) = v119;
    *(_DWORD *)(v36 + 12) = v28;
    *(_QWORD *)(v36 + 16) = Lfcb;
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
        LfsCaptureClientRestartArea(Lfcb, &v93, &v97, (__int64)v15);
        v105 = *((_QWORD *)Lfcb + 35);
        LfsReleaseLfcb((__int64)Lfcb);
        LfsDeallocateLfcb(Lfcb, 1);
        Lfcb = (char *)LfsAllocateLfcb(v37, v113, (unsigned int)v114);
        P = Lfcb;
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
        *((_DWORD *)Lfcb + 58) = v93;
        *((_QWORD *)Lfcb + 28) = v97;
        v97 = 0LL;
        *((_QWORD *)Lfcb + 73) = v115;
        *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
        v38 = (PFILE_OBJECT *)(Lfcb + 24);
        *((_QWORD *)Lfcb + 3) = a1;
        v39 = *((_DWORD *)Lfcb + 107) | 0x2000300;
        *((_DWORD *)Lfcb + 107) = v39;
        v20 = *v13;
        if ( (*v13 & 0x20) != 0 )
        {
          v39 |= 0x80000u;
          *((_DWORD *)Lfcb + 107) = v39;
        }
        if ( (v20 & 0x80u) != 0 )
          *((_DWORD *)Lfcb + 107) = v39 | 0x4000000;
LABEL_125:
        v68 = 1;
LABEL_126:
        if ( (v20 & 0x80u) == 0 )
        {
          v52 = v20 & 8;
          v53 = !LfsForceUpgrade || v52;
          if ( !LfsForceUpgrade || v52 )
            v54 = 1;
          else
            v54 = 2;
          v49 = v53;
          v50 = v54;
          v51 = (int)P;
        }
        else
        {
          v49 = 0;
          v50 = 3;
          v51 = (int)Lfcb;
        }
        LfsUpdateLfcbFromPgHeader(v51, v79, v50, v49, v70);
        v91 = MEMORY[0xFFFFF78000000014];
        Lfcb = (char *)P;
        LfsUpdateLfcbFromNoRestart((_DWORD)P, (_DWORD)v113, v105, v80, MEMORY[0xFFFFF78000000014], 0, 1);
        RestartArea = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
        LfsUpdateRestartAreaFromLfcb(Lfcb, RestartArea);
        *((_QWORD *)Lfcb + 25) = v55;
        *((_QWORD *)Lfcb + 26) = v55 + *((unsigned __int16 *)Lfcb + 108);
        Lfcb[258] = 1;
        RestartArea = 0LL;
        v56 = v119;
        *((_QWORD *)Lfcb + 62) = v119;
        *(_DWORD *)(v56 + 12) = v79;
        *(_QWORD *)(v56 + 16) = Lfcb;
        goto LABEL_139;
      }
    }
    LfsFindCurrentAvail((__int64)Lfcb);
    v38 = v92;
    if ( v94 )
      Lfcb[258] = 1;
  }
LABEL_139:
  if ( (*v13 & 1) == 0 )
  {
    v98 = 0LL;
    v107 = 0LL;
    FileOffset.QuadPart = 0LL;
    v57 = (unsigned int)(34 * *((_DWORD *)Lfcb + 10)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v57, 0x7273664Cu);
    *((_QWORD *)Lfcb + 66) = PoolWithTag;
    memset(PoolWithTag, 0, v57);
    Mdl = IoAllocateMdl(*((PVOID *)Lfcb + 66), v57, 0, 0, 0LL);
    *((_QWORD *)Lfcb + 64) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v60 = IoAllocateMdl(*((PVOID *)Lfcb + 66), 16 * *((_DWORD *)Lfcb + 10), 0, 0, 0LL);
    *((_QWORD *)Lfcb + 65) = v60;
    if ( !v60 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*((PMDL *)Lfcb + 64));
    *((_DWORD *)Lfcb + 62) = 2;
    v61 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *((_DWORD *)Lfcb + 59)), 0x2073664Cu);
    *((_QWORD *)Lfcb + 30) = v61;
    if ( !v61 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *((_QWORD *)Lfcb + 4) - *((unsigned int *)Lfcb + 10);
    CcMapData(*v38, &FileOffset, *((_DWORD *)Lfcb + 10), 1u, &v98, &v107);
    CcUnpinData(v98);
    LOBYTE(v62) = v78;
    LOBYTE(v63) = v68;
    LfsInitializeLogFilePriv(Lfcb, v63, v102, v62);
    v13 = v118;
  }
  LfsReleaseLfcb((__int64)Lfcb);
  if ( v88 )
    CcUnpinData(v88);
  if ( v89 )
    CcUnpinData(v89);
  if ( v70 && v13[1] < 2 )
    v13[1] = 2;
  return Lfcb;
}
