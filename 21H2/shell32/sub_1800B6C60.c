/*
 * XREFs of sub_1800B6C60 @ 0x1800B6C60
 * Callers:
 *     sub_18005CE50 @ 0x18005CE50 (sub_18005CE50.c)
 *     sub_1800B63C0 @ 0x1800B63C0 (sub_1800B63C0.c)
 *     sub_18050FF6C @ 0x18050FF6C (sub_18050FF6C.c)
 *     sub_180510934 @ 0x180510934 (sub_180510934.c)
 *     sub_180510C6C @ 0x180510C6C (sub_180510C6C.c)
 *     sub_180510FD8 @ 0x180510FD8 (sub_180510FD8.c)
 * Callees:
 *     sub_180060D80 @ 0x180060D80 (sub_180060D80.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B6C60(__int64 a1, __int64 a2, _DWORD *a3)
{
  _OWORD *v5; // rax
  _DWORD *v6; // rdx
  __int64 v7; // r8
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  int v18; // eax
  _WORD *v19; // rcx
  __int64 v20; // rdx
  int v21; // r15d
  __int64 v22; // rbx
  __int16 v23; // ax
  __int64 v24; // rbx
  int v25; // r13d
  int v26; // eax
  float v27; // xmm6_4
  float v28; // xmm7_4
  float v29; // xmm6_4
  int v30; // r14d
  int v31; // edi
  int v32; // esi
  double v33; // xmm9_8
  int v34; // eax
  float v35; // xmm6_4
  float v36; // xmm7_4
  __int64 v37; // rcx
  __int64 v38; // r8
  float v39; // xmm6_4
  float v40; // xmm0_4
  unsigned int v41; // edi
  double v42; // xmm8_8
  __int64 v43; // rdx
  _OWORD *v44; // rax
  _OWORD *v45; // rcx
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  int v55; // eax
  int v56; // r14d
  int v57; // r15d
  __int64 v58; // rsi
  int v59; // eax
  float v60; // xmm6_4
  float v61; // xmm7_4
  float v62; // xmm6_4
  double v63; // xmm6_8
  BOOL v64; // edx
  int v65; // eax
  __int64 v67; // rdx
  _OWORD *v68; // rax
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  int v78; // eax
  _OWORD v80[34]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v81[34]; // [rsp+260h] [rbp+160h] BYREF
  _DWORD v82[3]; // [rsp+480h] [rbp+380h] BYREF
  WCHAR v83[266]; // [rsp+48Ch] [rbp+38Ch] BYREF
  _BYTE v84[16]; // [rsp+6A0h] [rbp+5A0h] BYREF
  _BYTE v85[16]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v5 = (_OWORD *)(a1 + 2312);
  v6 = v82;
  v7 = 4LL;
  do
  {
    v6 += 32;
    v9 = *v5;
    v10 = v5[1];
    v5 += 8;
    *((_OWORD *)v6 - 8) = v9;
    v11 = *(v5 - 6);
    *((_OWORD *)v6 - 7) = v10;
    v12 = *(v5 - 5);
    *((_OWORD *)v6 - 6) = v11;
    v13 = *(v5 - 4);
    *((_OWORD *)v6 - 5) = v12;
    v14 = *(v5 - 3);
    *((_OWORD *)v6 - 4) = v13;
    v15 = *(v5 - 2);
    *((_OWORD *)v6 - 3) = v14;
    v16 = *(v5 - 1);
    *((_OWORD *)v6 - 2) = v15;
    *((_OWORD *)v6 - 1) = v16;
    --v7;
  }
  while ( v7 );
  v17 = *v5;
  v18 = *((_DWORD *)v5 + 4);
  *(_OWORD *)v6 = v17;
  v6[4] = v18;
  memset((char *)v80 + 12, 0, 0x208uLL);
  v19 = (_WORD *)v80 + 6;
  LODWORD(v80[0]) = a3[1];
  v20 = 260LL;
  DWORD1(v80[0]) = a3[2];
  v21 = 0;
  DWORD2(v80[0]) = a3[3];
  v22 = a2 - ((_QWORD)v80 + 12);
  while ( v20 != -2147483386 )
  {
    v23 = *(_WORD *)((char *)v19 + v22);
    if ( !v23 )
      break;
    *v19++ = v23;
    if ( !--v20 )
    {
      --v19;
      v21 = -2147024774;
      break;
    }
  }
  *v19 = 0;
  if ( v21 < 0 )
    return (unsigned int)v21;
  v24 = a1 + 1224;
  v25 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 1224) + 56LL))(a1 + 1224) )
    v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 56LL))(v24);
  else
    v26 = 1;
  v27 = (float)v26;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24) )
    v28 = v27 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24);
  else
    v28 = 0.0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24) )
    v29 = v27 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
  else
    v29 = 0.0;
  v30 = v82[0];
  v31 = v82[2];
  v32 = v82[1];
  v33 = (float)((float)((float)((float)SLODWORD(v80[0]) * v29) + (float)SDWORD2(v80[0]))
              + (float)((float)SDWORD1(v80[0]) * v28));
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 56LL))(v24) )
    v34 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 56LL))(v24);
  else
    v34 = 1;
  v35 = (float)v34;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24) )
    v36 = v35 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24);
  else
    v36 = 0.0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24) )
    v39 = v35 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
  else
    v39 = 0.0;
  v40 = (float)v31;
  v41 = 0;
  v42 = (float)((float)((float)((float)v30 * v39) + v40) + (float)((float)v32 * v36));
  while ( v41 < 2 )
  {
    v43 = 4LL;
    v44 = (_OWORD *)(532LL * *((int *)&unk_180630DC0 + v41) + a1 + 1248);
    v45 = v81;
    do
    {
      v45 += 8;
      v46 = *v44;
      v47 = v44[1];
      v44 += 8;
      *(v45 - 8) = v46;
      v48 = *(v44 - 6);
      *(v45 - 7) = v47;
      v49 = *(v44 - 5);
      *(v45 - 6) = v48;
      v50 = *(v44 - 4);
      *(v45 - 5) = v49;
      v51 = *(v44 - 3);
      *(v45 - 4) = v50;
      v52 = *(v44 - 2);
      *(v45 - 3) = v51;
      v53 = *(v44 - 1);
      *(v45 - 2) = v52;
      *(v45 - 1) = v53;
      --v43;
    }
    while ( v43 );
    v54 = *v44;
    v55 = *((_DWORD *)v44 + 4);
    *v45 = v54;
    *((_DWORD *)v45 + 4) = v55;
    v56 = v81[0];
    v57 = DWORD2(v81[0]);
    v58 = HIDWORD(*(_QWORD *)&v81[0]);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 56LL))(v24) )
      v59 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 56LL))(v24);
    else
      v59 = 1;
    v60 = (float)v59;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24) )
      v61 = v60 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24);
    else
      v61 = 0.0;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24) )
      v62 = v60 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
    else
      v62 = 0.0;
    v63 = (float)((float)((float)((float)v56 * v62) + (float)v57) + (float)((float)(int)v58 * v61));
    if ( *((_DWORD *)&unk_180630DC0 + v41) )
    {
      v64 = DWORD1(v80[0]) > DWORD1(v81[0]);
      if ( DWORD1(v80[0]) == DWORD1(v81[0]) )
      {
LABEL_42:
        v65 = 1;
        goto LABEL_34;
      }
    }
    else
    {
      v64 = LODWORD(v80[0]) > LODWORD(v81[0]);
      if ( LODWORD(v80[0]) == LODWORD(v81[0]) )
        goto LABEL_42;
    }
    v65 = 0;
LABEL_34:
    v37 = v33 > v63;
    if ( v64 || v65 && v33 > v63 || CompareStringOrdinal((LPCWCH)v80 + 6, -1, (LPCWCH)v81 + 6, -1, 1) == 2 )
    {
      if ( (qword_180705B40 & 1) != 0 )
        sub_180085790(v37, &stru_18064BB90, v38, 1u, (PEVENT_DATA_DESCRIPTOR)v85);
      sub_180060D80(v24, *((_DWORD *)&unk_180630DC0 + v41), v80);
      v37 = (__int64)v81;
      v67 = 4LL;
      v68 = v80;
      do
      {
        v37 += 128LL;
        v69 = *v68;
        v70 = v68[1];
        v68 += 8;
        *(_OWORD *)(v37 - 128) = v69;
        v71 = *(v68 - 6);
        *(_OWORD *)(v37 - 112) = v70;
        v72 = *(v68 - 5);
        *(_OWORD *)(v37 - 96) = v71;
        v73 = *(v68 - 4);
        *(_OWORD *)(v37 - 80) = v72;
        v74 = *(v68 - 3);
        *(_OWORD *)(v37 - 64) = v73;
        v75 = *(v68 - 2);
        *(_OWORD *)(v37 - 48) = v74;
        v76 = *(v68 - 1);
        *(_OWORD *)(v37 - 32) = v75;
        *(_OWORD *)(v37 - 16) = v76;
        --v67;
      }
      while ( v67 );
      v77 = *v68;
      v78 = *((_DWORD *)v68 + 4);
      v63 = v33;
      *(_OWORD *)v37 = v77;
      *(_DWORD *)(v37 + 16) = v78;
    }
    if ( v63 > v42 )
    {
      v25 = 1;
      v42 = v63;
      if ( (qword_180705B40 & 1) != 0 )
        sub_180085790(v37, &stru_18064BB90, v38, 1u, (PEVENT_DATA_DESCRIPTOR)v84);
      v21 = sub_180060D80(v24, 2, v81);
    }
    else
    {
      v21 = 0;
    }
    ++v41;
    if ( v21 < 0 )
      return (unsigned int)v21;
  }
  if ( (v25 || CompareStringOrdinal((LPCWCH)v80 + 6, -1, v83, -1, 1) != 2) && v33 <= v42 )
    return (unsigned int)v21;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v37, &stru_18064BB90, v38, 1u, (PEVENT_DATA_DESCRIPTOR)v84);
  return sub_180060D80(v24, 2, v80);
}
