/*
 * XREFs of sub_1800D4BE0 @ 0x1800D4BE0
 * Callers:
 *     sub_1800CE114 @ 0x1800CE114 (sub_1800CE114.c)
 *     SHELL32_823 @ 0x1800D45E0 (SHELL32_823.c)
 *     sub_1800D4758 @ 0x1800D4758 (sub_1800D4758.c)
 *     sub_1800D4A9C @ 0x1800D4A9C (sub_1800D4A9C.c)
 *     sub_1800D9308 @ 0x1800D9308 (sub_1800D9308.c)
 *     sub_1800F0084 @ 0x1800F0084 (sub_1800F0084.c)
 *     sub_1800F30C0 @ 0x1800F30C0 (sub_1800F30C0.c)
 *     sub_18021D62C @ 0x18021D62C (sub_18021D62C.c)
 *     sub_18022E920 @ 0x18022E920 (sub_18022E920.c)
 *     sub_18022FED0 @ 0x18022FED0 (sub_18022FED0.c)
 *     sub_18023062C @ 0x18023062C (sub_18023062C.c)
 *     sub_180231320 @ 0x180231320 (sub_180231320.c)
 *     SHELL32_851 @ 0x180231D30 (SHELL32_851.c)
 *     sub_180268F68 @ 0x180268F68 (sub_180268F68.c)
 *     sub_18029AEA4 @ 0x18029AEA4 (sub_18029AEA4.c)
 *     sub_1802DD480 @ 0x1802DD480 (sub_1802DD480.c)
 *     sub_180363D50 @ 0x180363D50 (sub_180363D50.c)
 *     sub_1803F3060 @ 0x1803F3060 (sub_1803F3060.c)
 *     sub_1804AE5F4 @ 0x1804AE5F4 (sub_1804AE5F4.c)
 *     sub_18053937C @ 0x18053937C (sub_18053937C.c)
 *     sub_1805395A0 @ 0x1805395A0 (sub_1805395A0.c)
 * Callees:
 *     sub_180044E20 @ 0x180044E20 (sub_180044E20.c)
 *     sub_1800D5250 @ 0x1800D5250 (sub_1800D5250.c)
 *     sub_1800D5314 @ 0x1800D5314 (sub_1800D5314.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180230EAC @ 0x180230EAC (sub_180230EAC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D4BE0(unsigned __int8 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdi
  void *v7; // rsi
  __int64 v8; // r9
  unsigned int v9; // r10d
  __int64 v10; // rbx
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  __int64 v18; // r11
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // eax
  __int64 *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  int v30; // ebx
  __int64 v31; // rdi
  void *v32; // rsi
  __int64 v33; // r9
  unsigned int v34; // r10d
  __int64 v35; // rbx
  unsigned int v36; // r8d
  unsigned int v37; // r8d
  unsigned int v38; // r8d
  unsigned int v39; // r8d
  unsigned int v40; // r8d
  unsigned int v41; // r8d
  unsigned int v42; // r8d
  __int64 v43; // r11
  unsigned int v44; // r8d
  unsigned int v45; // r8d
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // eax
  __int64 *v52; // rcx
  __int64 v53; // rax
  void *v54; // rax
  volatile signed __int32 *v55; // rdi
  void *v56; // rcx
  __int64 v58; // rdx
  __int64 v59; // rax
  int v60; // [rsp+30h] [rbp-50h]
  size_t v61; // [rsp+38h] [rbp-48h]
  __int128 v62; // [rsp+40h] [rbp-40h] BYREF
  __int128 v63; // [rsp+50h] [rbp-30h] BYREF
  void *v64; // [rsp+60h] [rbp-20h]
  void *v65; // [rsp+68h] [rbp-18h]
  void *ppv; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0LL;
  AcquireSRWLockShared(&stru_1807033E8);
  v62 = *(_OWORD *)a1;
  ppv = 0LL;
  v6 = *(_QWORD *)&qword_180701B68;
  if ( *(_QWORD *)&qword_180701B68 )
  {
    v7 = 0LL;
    v64 = 0LL;
    v8 = *(_QWORD *)(*(_QWORD *)&qword_180701B68 + 16LL);
    if ( v8 )
    {
      v9 = *(_DWORD *)(*(_QWORD *)&qword_180701B68 + 12LL);
      if ( **(_QWORD **)&qword_180701B68 )
      {
        v26 = (**(__int64 (__fastcall ***)(__int128 *, __int64, _QWORD))&qword_180701B68)(&v62, 16LL, v9);
        v8 = *(_QWORD *)(v6 + 16);
        v18 = *((_QWORD *)&v62 + 1);
        v10 = v62;
      }
      else
      {
        v10 = v62;
        v11 = (BYTE1(v62)
             + ((((unsigned __int8)v62 + 694790345) ^ 0x12B9B0A5u) >> 2)
             + 2080 * (((unsigned __int8)v62 + 694790345) ^ 0x12B9B0A5)) ^ ((unsigned __int8)v62 + 694790345) ^ 0x12B9B0A5;
        v12 = (BYTE2(v62) + (v11 >> 2) + 2080 * v11) ^ v11;
        v13 = (BYTE3(v62) + (v12 >> 2) + 2080 * v12) ^ v12;
        v14 = (BYTE4(v62) + (v13 >> 2) + 2080 * v13) ^ v13;
        v15 = (BYTE5(v62) + (v14 >> 2) + 2080 * v14) ^ v14;
        v16 = (BYTE6(v62) + (v15 >> 2) + 2080 * v15) ^ v15;
        v17 = (BYTE7(v62) + (v16 >> 2) + 2080 * v16) ^ v16;
        v18 = *((_QWORD *)&v62 + 1);
        v19 = (BYTE8(v62) + (v17 >> 2) + 2080 * v17) ^ v17;
        v20 = (BYTE9(v62) + (v19 >> 2) + 2080 * v19) ^ v19;
        v21 = (BYTE10(v62) + (v20 >> 2) + 2080 * v20) ^ v20;
        v22 = (BYTE11(v62) + (v21 >> 2) + 2080 * v21) ^ v21;
        v23 = (BYTE12(v62) + (v22 >> 2) + 2080 * v22) ^ v22;
        v24 = (BYTE13(v62) + (v23 >> 2) + 2080 * v23) ^ v23;
        v25 = (BYTE14(v62) + (v24 >> 2) + 2080 * v24) ^ v24;
        v26 = ((v25 ^ (HIBYTE(v62) + (v25 >> 2) + 2080 * v25)) & 0x7FFFFFFF) % v9;
      }
      v27 = *(__int64 **)(v8 + 8LL * v26);
      if ( !v27 )
        goto LABEL_12;
      v28 = *(unsigned int *)(v6 + 32);
      while ( 1 )
      {
        if ( *((_DWORD *)v27 + 2) == 16 )
        {
          v29 = v10 - *(__int64 *)((char *)v27 + v28);
          if ( v10 == *(__int64 *)((char *)v27 + v28) )
            v29 = v18 - *(__int64 *)((char *)v27 + v28 + 8);
          if ( !v29 )
            break;
        }
        v27 = (__int64 *)*v27;
        if ( !v27 )
          goto LABEL_12;
      }
      if ( *(_DWORD *)(v6 + 24) == 8 )
      {
        v30 = 0;
        v7 = *(void **)((char *)v27 + *(unsigned int *)(v6 + 28));
        v64 = v7;
      }
      else
      {
LABEL_12:
        v30 = -2147319765;
      }
    }
    else
    {
      v30 = -2147467259;
    }
    if ( v30 >= 0 )
    {
      ppv = v7;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  else
  {
    v30 = -2147467259;
  }
  ReleaseSRWLockShared(&stru_1807033E8);
  if ( v30 < 0 )
  {
    if ( dword_180701B70 )
      goto LABEL_34;
    AcquireSRWLockExclusive(&stru_1807033E8);
    v63 = *(_OWORD *)a1;
    ppv = 0LL;
    v31 = *(_QWORD *)&qword_180701B68;
    if ( *(_QWORD *)&qword_180701B68 )
    {
      v32 = 0LL;
      v65 = 0LL;
      v33 = *(_QWORD *)(*(_QWORD *)&qword_180701B68 + 16LL);
      if ( v33 )
      {
        v34 = *(_DWORD *)(*(_QWORD *)&qword_180701B68 + 12LL);
        if ( **(_QWORD **)&qword_180701B68 )
        {
          v51 = (**(__int64 (__fastcall ***)(__int128 *, __int64, _QWORD))&qword_180701B68)(&v63, 16LL, v34);
          v33 = *(_QWORD *)(v31 + 16);
          v43 = *((_QWORD *)&v63 + 1);
          v35 = v63;
        }
        else
        {
          v35 = v63;
          v36 = (BYTE1(v63)
               + ((((unsigned __int8)v63 + 694790345) ^ 0x12B9B0A5u) >> 2)
               + 2080 * (((unsigned __int8)v63 + 694790345) ^ 0x12B9B0A5)) ^ ((unsigned __int8)v63 + 694790345) ^ 0x12B9B0A5;
          v37 = (BYTE2(v63) + (v36 >> 2) + 2080 * v36) ^ v36;
          v38 = (BYTE3(v63) + (v37 >> 2) + 2080 * v37) ^ v37;
          v39 = (BYTE4(v63) + (v38 >> 2) + 2080 * v38) ^ v38;
          v40 = (BYTE5(v63) + (v39 >> 2) + 2080 * v39) ^ v39;
          v41 = (BYTE6(v63) + (v40 >> 2) + 2080 * v40) ^ v40;
          v42 = (BYTE7(v63) + (v41 >> 2) + 2080 * v41) ^ v41;
          v43 = *((_QWORD *)&v63 + 1);
          v44 = (BYTE8(v63) + (v42 >> 2) + 2080 * v42) ^ v42;
          v45 = (BYTE9(v63) + (v44 >> 2) + 2080 * v44) ^ v44;
          v46 = (BYTE10(v63) + (v45 >> 2) + 2080 * v45) ^ v45;
          v47 = (BYTE11(v63) + (v46 >> 2) + 2080 * v46) ^ v46;
          v48 = (BYTE12(v63) + (v47 >> 2) + 2080 * v47) ^ v47;
          v49 = (BYTE13(v63) + (v48 >> 2) + 2080 * v48) ^ v48;
          v50 = (BYTE14(v63) + (v49 >> 2) + 2080 * v49) ^ v49;
          v51 = ((v50 ^ (HIBYTE(v63) + (v50 >> 2) + 2080 * v50)) & 0x7FFFFFFF) % v34;
        }
        v52 = *(__int64 **)(v33 + 8LL * v51);
        if ( !v52 )
          goto LABEL_22;
        v58 = *(unsigned int *)(v31 + 32);
        while ( 1 )
        {
          if ( *((_DWORD *)v52 + 2) == 16 )
          {
            v59 = v35 - *(__int64 *)((char *)v52 + v58);
            if ( v35 == *(__int64 *)((char *)v52 + v58) )
              v59 = v43 - *(__int64 *)((char *)v52 + v58 + 8);
            if ( !v59 )
              break;
          }
          v52 = (__int64 *)*v52;
          if ( !v52 )
            goto LABEL_22;
        }
        if ( *(_DWORD *)(v31 + 24) == 8 )
        {
          v30 = 0;
          v32 = *(void **)((char *)v52 + *(unsigned int *)(v31 + 28));
          v65 = v32;
        }
        else
        {
LABEL_22:
          v30 = -2147319765;
        }
      }
      else
      {
        v30 = -2147467259;
      }
      if ( v30 < 0 )
        goto LABEL_24;
      ppv = v32;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 8LL))(v32);
    }
    else
    {
      v30 = -2147467259;
    }
    if ( v30 >= 0 )
    {
LABEL_33:
      ReleaseSRWLockExclusive(&stru_1807033E8);
LABEL_34:
      if ( v30 < 0 )
        goto LABEL_36;
      goto LABEL_35;
    }
LABEL_24:
    if ( !dword_180701B70 )
    {
      v30 = sub_1800D5314();
      if ( v30 >= 0 )
      {
        ppv = 0LL;
        v53 = sub_180114470(1200LL, &unk_180704D38);
        if ( v53 && (v54 = (void *)sub_1800D5250(v53, a1), (v55 = (volatile signed __int32 *)v54) != 0LL) )
        {
          v30 = QISearch(v54, &stru_1805C1598, &stru_180622228, &ppv);
          if ( _InterlockedExchangeAdd(v55 + 4, 0xFFFFFFFF) == 1 )
          {
            *(_QWORD *)v55 = off_1805C15E8;
            *((_QWORD *)v55 + 1) = off_1805C15C8;
            sub_180230EAC(v55);
            sub_18011498C((LPVOID)v55);
          }
        }
        else
        {
          v30 = -2147024882;
        }
        if ( v30 >= 0 )
        {
          LODWORD(v61) = 0;
          v30 = sub_180044E20(*(__int64 *)&qword_180701B68, 1, a1, 0x10u, &ppv, 8, v60, v61);
          if ( v30 >= 0 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 8LL))(ppv);
        }
      }
    }
    goto LABEL_33;
  }
LABEL_35:
  v30 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a2, a3);
LABEL_36:
  v56 = ppv;
  ppv = 0LL;
  if ( v56 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v56 + 16LL))(v56);
  return (unsigned int)v30;
}
