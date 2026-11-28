/*
 * XREFs of Allocate_time_for_endpoint @ 0x1C001E290
 * Callers:
 *     USB2LIB_AllocUsb2BusTime @ 0x1C001E088 (USB2LIB_AllocUsb2BusTime.c)
 *     Promote_endpoint_periods @ 0x1C001E1F8 (Promote_endpoint_periods.c)
 * Callees:
 *     Allocate_HS @ 0x1C001E798 (Allocate_HS.c)
 *     Allocate_check @ 0x1C001EAA8 (Allocate_check.c)
 *     Compute_last_isoch_time @ 0x1C001EB08 (Compute_last_isoch_time.c)
 *     Compute_nonsplit_overhead @ 0x1C001EB48 (Compute_nonsplit_overhead.c)
 *     OK_to_insert @ 0x1C001EB94 (OK_to_insert.c)
 *     Deallocate_endpoint_budget @ 0x1C0033F14 (Deallocate_endpoint_budget.c)
 *     Move_ep @ 0x1C0034550 (Move_ep.c)
 */

__int64 __fastcall Allocate_time_for_endpoint(__int64 a1, __int64 *a2, _DWORD *a3, __int64 a4)
{
  int v4; // r12d
  __int64 *v5; // rdi
  __int64 v6; // rbx
  unsigned int v7; // r13d
  __int64 v8; // rdx
  char v9; // al
  unsigned int *v10; // rcx
  __int64 v11; // r9
  __int16 v12; // ax
  unsigned int v13; // eax
  __int64 v14; // r10
  __int16 v15; // ax
  unsigned int v16; // r11d
  int v17; // edx
  unsigned int v18; // r9d
  unsigned int v19; // r8d
  unsigned int *v20; // r10
  unsigned int v21; // ecx
  int v22; // edx
  unsigned int v24; // r8d
  __int16 v25; // ax
  unsigned int v26; // edx
  int v27; // eax
  int v28; // ebp
  __int64 v29; // r14
  __int64 v30; // r15
  __int16 v31; // cx
  __int16 v32; // dx
  __int64 v33; // r8
  __int16 v34; // cx
  unsigned int v35; // r10d
  int v36; // r11d
  __int16 v37; // cx
  int v38; // r12d
  unsigned int v39; // edx
  int v40; // r13d
  __int64 v41; // rcx
  __int64 v42; // rsi
  __int64 v43; // rdi
  int v44; // edx
  __int64 v45; // rcx
  bool v46; // zf
  unsigned int isoch_time; // eax
  unsigned int v48; // ecx
  __int64 v49; // rax
  __int64 v50; // rcx
  unsigned int v51; // r14d
  unsigned int v52; // esi
  __int64 v53; // rcx
  __int64 v54; // rdi
  __int64 v55; // r11
  __int64 v56; // r11
  __int64 v57; // rbp
  unsigned int v58; // edx
  int v59; // edi
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  int v62; // edx
  _WORD *v63; // rcx
  unsigned int i; // r10d
  _DWORD *v65; // r9
  __int64 v66; // r9
  __int16 v67; // ax
  __int64 v68; // rdx
  __int64 v69; // r10
  __int16 v70; // ax
  unsigned int v71; // r11d
  unsigned int v72; // r12d
  __int64 v73; // rdx
  int v74; // r11d
  _DWORD *v75; // r10
  int v76; // eax
  unsigned int v77; // r8d
  _DWORD *v78; // rdx
  unsigned int v79; // eax
  __int64 v80; // rax
  __int64 v81; // rbp
  __int64 v82; // r15
  __int64 v83; // rcx
  __int64 v84; // rdx
  int v85; // ebp
  __int64 v86; // rcx
  __int64 v87; // rdi
  int v88; // ecx
  int v89; // eax
  int v90; // r8d
  _QWORD *v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rdi
  unsigned int v94; // ebp
  unsigned int v95; // eax
  int v96; // ebp
  int v97; // eax
  int v98; // eax
  int v99; // [rsp+30h] [rbp-58h] BYREF
  int v100; // [rsp+34h] [rbp-54h]
  unsigned int v101; // [rsp+38h] [rbp-50h]
  unsigned int v102; // [rsp+3Ch] [rbp-4Ch]
  _DWORD *v105; // [rsp+A0h] [rbp+18h]
  int v106; // [rsp+A8h] [rbp+20h] BYREF

  v105 = a3;
  *(_DWORD *)(a1 + 32) &= 0xFFFFFF00;
  v4 = 1;
  v5 = a2;
  v6 = a1;
  v99 = 0;
  v7 = 1;
  *(_WORD *)(a1 + 30) = 0;
  if ( *(_WORD *)(a1 + 24) )
    return 0LL;
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_DWORD *)(a1 + 8) & 0x60;
  v10 = *(unsigned int **)(v8 + 3072);
  if ( v9 == 64 )
  {
    v11 = *v10;
    if ( *(_WORD *)(v6 + 6) > 0x100u )
      v12 = 256;
    else
      v12 = *(_WORD *)(v6 + 6);
    *(_WORD *)(v6 + 28) = v12;
    v13 = 1;
    if ( (unsigned __int16)*(_DWORD *)(v6 + 28) > 1u )
    {
      v14 = *(_QWORD *)(v6 + 16);
      do
      {
        a3 = (_DWORD *)*(unsigned int *)(*(_QWORD *)(v14 + 3072) + 4 * ((v13 & 7) + 8 * ((unsigned __int64)v13 >> 3)));
        if ( (unsigned int)a3 < (unsigned int)v11 )
        {
          v11 = (unsigned int)a3;
          *(_BYTE *)(v6 + 30) = v13 >> 3;
          *(_BYTE *)(v6 + 31) = v13 & 7;
        }
        ++v13;
        v8 = (unsigned __int16)*(_DWORD *)(v6 + 28);
      }
      while ( v13 < (unsigned int)v8 );
    }
    v15 = Compute_nonsplit_overhead(v6, v8, a3, v11);
    v17 = *(_DWORD *)(v6 + 28);
    *(_WORD *)(v6 + 24) = *(_DWORD *)(v6 + 4) + v15 + ((unsigned __int16)*(_DWORD *)(v6 + 4) >> 4);
    v18 = (v17 >> 24) + 8 * BYTE2(v17);
    if ( v18 < v16 )
    {
      do
      {
        v19 = (unsigned __int16)*(_DWORD *)(v6 + 24);
        v20 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 3072LL)
                             + 4 * ((v18 & 7) + 8 * ((unsigned __int64)v18 >> 3)));
        v21 = v19 + *v20;
        if ( v21 < v19 || (*v20 = v21, v21 > 0x1B58) )
          v7 = 0;
        v22 = *(_DWORD *)(v6 + 28);
        v18 += (unsigned __int16)v22;
      }
      while ( v18 < v16 );
      if ( !v7 )
      {
        for ( i = (v22 >> 24) + 8 * BYTE2(v22); i < v16; i += (unsigned __int16)*(_DWORD *)(v6 + 28) )
        {
          v65 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 3072LL) + 4 * ((i & 7) + 8 * ((unsigned __int64)i >> 3)));
          *v65 -= (unsigned __int16)*(_DWORD *)(v6 + 24);
        }
      }
    }
    return v7;
  }
  if ( v10[260] == 2 )
  {
    v24 = (unsigned __int16)*(_DWORD *)(v8 + 2048);
    if ( *(_WORD *)(v6 + 6) > 0x20u )
      v25 = 32;
    else
      v25 = *(_WORD *)(v6 + 6);
    *(_WORD *)(v6 + 28) = v25;
    v26 = 1;
    if ( (unsigned __int16)*(_DWORD *)(v6 + 28) > 1u )
    {
      a4 = *(_QWORD *)(v6 + 16);
      do
      {
        if ( (unsigned __int16)*(_DWORD *)(32 * (v26 + 64LL) + a4) < v24 )
        {
          v24 = (unsigned __int16)*(_DWORD *)(32 * (v26 + 64LL) + a4);
          *(_BYTE *)(v6 + 30) = v26;
        }
        ++v26;
      }
      while ( v26 < (unsigned __int16)*(_DWORD *)(v6 + 28) );
    }
    v27 = *(_DWORD *)(v6 + 8) & 0x60;
    v28 = (int)(*(_DWORD *)(v6 + 8) << 28) >> 28;
    if ( v28 == 3 )
    {
      if ( v27 != 32 )
        return 0LL;
      v29 = *(_QWORD *)(v6 + 16);
      v30 = v29;
      v32 = *(_WORD *)(v29 + 3080) + 9;
    }
    else
    {
      v29 = *(_QWORD *)(v6 + 16);
      v30 = v29;
      v31 = *(_WORD *)(v29 + 3080);
      if ( v27 == 32 )
        v32 = v31 + 13;
      else
        v32 = v31 + 117;
    }
    v33 = *(unsigned __int8 *)(v6 + 30);
    v34 = 8;
    LOBYTE(v106) = *(_BYTE *)(v6 + 30);
    if ( v27 )
      v34 = 1;
    v35 = 36;
    v36 = 0;
    v37 = v34 * *(_WORD *)(v6 + 4);
    v100 = 36;
    *(_WORD *)(v6 + 24) = v32 + v37;
    if ( (unsigned __int8)v33 < 0x20u )
    {
      v38 = *(_DWORD *)(v6 + 28);
      v39 = BYTE2(v38);
      v102 = BYTE2(v38);
      v40 = (unsigned __int8)v33;
      while ( 1 )
      {
        v41 = 32LL * (unsigned int)(v36 + v40);
        if ( v28 == 3 )
          v42 = *(_QWORD *)(v41 + v30 + 2064);
        else
          v42 = *(_QWORD *)(v41 + v30 + 2072);
        v43 = *(_QWORD *)(v42 + 40);
        if ( *(_QWORD *)(32LL * (v39 + v36) + v29 + 2056) && (unsigned __int16)*(_DWORD *)(v6 + 24) >= 0x243u )
          return 0LL;
        if ( v43 )
        {
          do
          {
            if ( (unsigned int)OK_to_insert(v43, v6) )
              break;
            v42 = v43;
            v43 = *(_QWORD *)(v43 + 40);
          }
          while ( v43 );
          v33 = (unsigned __int8)v106;
          v35 = v100;
        }
        v44 = v36 + *(unsigned __int8 *)(v6 + 30);
        if ( v43 )
          break;
        v45 = 32LL * v44;
        if ( v28 != 3 )
        {
          v46 = v42 == *(_QWORD *)(v45 + v29 + 2072);
LABEL_38:
          if ( !v46 )
          {
            v79 = *(_DWORD *)(v42 + 24);
            goto LABEL_118;
          }
          isoch_time = Compute_last_isoch_time(v6);
          v33 = (unsigned __int8)v106;
          v48 = isoch_time;
          goto LABEL_40;
        }
        v80 = *(_QWORD *)(v45 + v29 + 2056);
        if ( v80 )
        {
          v79 = *(_DWORD *)(v80 + 24);
          goto LABEL_118;
        }
        v48 = 6;
LABEL_40:
        if ( v48 > v35 )
        {
          v35 = v48;
          v100 = v48;
        }
        v39 = v102;
        v36 += (unsigned __int16)v38;
        if ( v36 + (unsigned int)(unsigned __int8)v33 >= 0x20 )
        {
          v5 = a2;
          v7 = 1;
          goto LABEL_44;
        }
      }
      if ( v28 == 3 )
      {
        v79 = *(_DWORD *)(v43 + 24);
LABEL_118:
        v48 = (unsigned __int16)v79 + HIWORD(v79);
        goto LABEL_40;
      }
      v46 = v42 == *(_QWORD *)(32LL * v44 + v29 + 2072);
      goto LABEL_38;
    }
LABEL_44:
    *(_WORD *)(v6 + 26) = v35;
    if ( (unsigned int)(unsigned __int16)*(_DWORD *)(v6 + 24) + HIWORD(*(_DWORD *)(v6 + 24)) > 0x485 )
    {
      *(_WORD *)(v6 + 24) = 0;
      return 0LL;
    }
    v49 = *v5;
    for ( LODWORD(v50) = 0; v49; v49 = v5[v50] )
    {
      *(_DWORD *)(v49 + 8) &= ~0x80u;
      v50 = (unsigned int)(v50 + 1);
    }
    v51 = 0;
    v52 = -*(unsigned __int8 *)(v6 + 30);
    v101 = 0;
    v102 = v52;
    while ( 1 )
    {
      v53 = *(_QWORD *)(v6 + 16);
      v54 = v52 + *(unsigned __int8 *)(v6 + 30);
      v55 = 32 * v54;
      if ( (*(_BYTE *)(v6 + 8) & 0xF) == 3 )
        break;
      v56 = *(_QWORD *)(v53 + v55 + 2072);
      v57 = *(_QWORD *)(v56 + 40);
      if ( v57 )
      {
        while ( !(unsigned int)OK_to_insert(v57, v6) )
        {
          v56 = v57;
          v57 = *(_QWORD *)(v57 + 40);
          if ( !v57 )
            goto LABEL_49;
        }
        a4 = v100 + (unsigned __int16)*(_DWORD *)(v6 + 24) - (unsigned int)*(unsigned __int16 *)(v57 + 26);
      }
      else
      {
LABEL_49:
        a4 = (unsigned __int16)*(_DWORD *)(v6 + 24);
      }
      v33 = (unsigned __int16)*(_DWORD *)(v6 + 28);
      if ( (_DWORD)v33 == 8 )
        v58 = v52 & 7;
      else
        v58 = v52 % (unsigned int)v33;
      v59 = 0;
      if ( v58 )
        v59 = a4;
      if ( v59 > 0 )
      {
        v33 = 1LL;
        v60 = v59
            + (unsigned __int16)*(_DWORD *)(32 * (v52 + (unsigned __int8)BYTE2(*(_DWORD *)(v6 + 28)) + 64LL)
                                          + *(_QWORD *)(v6 + 16));
        if ( v60 < v59 || (v33 = v60 <= 0x485, v60 > 0x485) )
          v7 = 0;
      }
      if ( v57 != v6 )
      {
        if ( !v58 )
        {
          if ( !v52 )
            *(_QWORD *)(v6 + 40) = v57;
          *(_QWORD *)(v56 + 40) = v6;
        }
        if ( v59 > 0 && v57 )
        {
          do
          {
            v98 = Move_ep(v57, v59, (_DWORD)a2, a4, *v105, (__int64)&v99);
            if ( !v99 )
              v7 = 0;
            if ( !v98 )
              break;
            v57 = *(_QWORD *)(v57 + 40);
          }
          while ( v57 );
          v6 = a1;
        }
      }
LABEL_61:
      v61 = (unsigned __int16)*(_DWORD *)(v6 + 28);
      if ( v61 == 8 )
        v62 = v52 & 7;
      else
        v62 = v52 % v61;
      if ( !v62 )
      {
        if ( !(unsigned int)Allocate_HS(v6, v52, v33, a4) )
          v7 = 0;
        v63 = (_WORD *)(*(_QWORD *)(v6 + 16) + 32 * (v52 + *(unsigned __int8 *)(v6 + 30) + 64LL));
        *v63 += *(_WORD *)(v6 + 24);
      }
      v101 = ++v51;
      if ( !v7 )
      {
LABEL_169:
        Deallocate_endpoint_budget(v6, a2, v105, v51);
        return 0LL;
      }
      v102 = ++v52;
      if ( v51 >= 0x20 )
        return v7;
      v35 = v100;
    }
    v81 = *(_QWORD *)(v53 + v55 + 2064);
    v82 = v81;
    v83 = *(_QWORD *)(v81 + 40);
    if ( v83 )
    {
      do
      {
        if ( (unsigned int)OK_to_insert(v83, v6) )
          break;
        v81 = v83;
        v83 = *(_QWORD *)(v83 + 40);
      }
      while ( v83 );
      v35 = v100;
    }
    v84 = *(_QWORD *)(v6 + 16);
    if ( v81 == *(_QWORD *)(v84 + v55 + 2064) )
    {
      if ( v83 )
      {
        v86 = *(_QWORD *)(*(_QWORD *)(v84 + v55 + 2072) + 40LL);
        if ( !v86 )
        {
          v85 = 0;
LABEL_135:
          v87 = *(_QWORD *)(v82 + 40);
          if ( v87 )
          {
            do
            {
              if ( (unsigned int)OK_to_insert(v87, v6) )
                break;
              if ( v85 > 0 )
              {
                v89 = Move_ep(v88, v85, (_DWORD)a2, a4, *v105, (__int64)&v99);
                if ( !v99 )
                  v7 = 0;
                if ( !v89 )
                  break;
              }
              v82 = v87;
              v87 = *(_QWORD *)(v87 + 40);
            }
            while ( v87 );
            v52 = v102;
            v51 = v101;
          }
          if ( v87 != v6 )
          {
            v90 = *(_DWORD *)(v6 + 28);
            if ( !(v52 % (unsigned __int16)v90) )
            {
              if ( (unsigned __int16)*(_DWORD *)(v6 + 24) < 0x243u )
              {
                if ( !v52 )
                  *(_QWORD *)(v6 + 40) = v87;
                *(_QWORD *)(v82 + 40) = v6;
              }
              else
              {
                *(_QWORD *)(32LL * (v52 + BYTE2(v90)) + *(_QWORD *)(v6 + 16) + 2056) = v6;
              }
            }
            v91 = (_QWORD *)(*(_QWORD *)(v6 + 16) + 32LL * (v52 + *(unsigned __int8 *)(v6 + 30)));
            v33 = v91[258];
            v92 = *(_QWORD *)(v33 + 40);
            if ( !v92 )
            {
              v92 = v91[258];
              if ( v91[257] )
                v92 = v91[257];
            }
            v93 = *(_QWORD *)(v91[259] + 40LL);
            if ( v93 )
            {
              v94 = (unsigned __int16)*(_DWORD *)(v92 + 24) + HIWORD(*(_DWORD *)(v92 + 24));
              v95 = *(unsigned __int16 *)(v93 + 26);
              if ( v94 > v95 )
              {
                v96 = v94 - v95;
                do
                {
                  v97 = Move_ep(v93, v96, (_DWORD)a2, a4, *v105, (__int64)&v99);
                  if ( !v99 )
                    v7 = 0;
                  if ( !v97 )
                    break;
                  v93 = *(_QWORD *)(v93 + 40);
                }
                while ( v93 );
              }
            }
          }
          goto LABEL_61;
        }
        v85 = v35 + (unsigned __int16)*(_DWORD *)(v6 + 24) - *(unsigned __int16 *)(v86 + 26);
      }
      else
      {
        v85 = (unsigned __int16)*(_DWORD *)(v6 + 24);
      }
    }
    else
    {
      v85 = v35 + (unsigned __int16)*(_DWORD *)(v6 + 24) - *(unsigned __int16 *)(v81 + 26);
    }
    if ( v85 > 0 )
    {
      v106 = (unsigned __int16)*(_DWORD *)(32 * (v54 + 64) + v84);
      if ( !(unsigned int)Allocate_check(&v106, (unsigned int)v85, 1157LL) )
        goto LABEL_169;
    }
    goto LABEL_135;
  }
  v66 = *v10;
  if ( *(_WORD *)(v6 + 6) <= 0x20u )
    v67 = *(_WORD *)(v6 + 6);
  else
    v67 = 32;
  *(_WORD *)(v6 + 28) = v67;
  v68 = 1LL;
  if ( (unsigned __int16)*(_DWORD *)(v6 + 28) > 1u )
  {
    v69 = *(_QWORD *)(v6 + 16);
    do
    {
      a3 = (_DWORD *)*(unsigned int *)(32LL * (unsigned int)v68 + *(_QWORD *)(v69 + 3072));
      if ( (unsigned int)a3 < (unsigned int)v66 )
      {
        v66 = (unsigned int)a3;
        *(_BYTE *)(v6 + 30) = v68;
      }
      v68 = (unsigned int)(v68 + 1);
    }
    while ( (unsigned int)v68 < (unsigned __int16)*(_DWORD *)(v6 + 28) );
  }
  v70 = Compute_nonsplit_overhead(v6, v68, a3, v66);
  v71 = *(unsigned __int8 *)(v6 + 30);
  if ( (*(_DWORD *)(v6 + 8) & 0x60) == 0 )
    v4 = 8;
  v72 = (unsigned __int16)*(_DWORD *)(v6 + 4) * v4;
  *(_WORD *)(v6 + 24) = v72 + v70 + (v72 >> 4);
  if ( v71 >= 0x20 )
    return v7;
  do
  {
    v73 = (unsigned __int16)*(_DWORD *)(v6 + 24);
    v106 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 3072LL) + 32LL * v71);
    v46 = (unsigned int)Allocate_check(&v106, v73, 1157LL) == 0;
    *v75 = v106;
    v76 = *(_DWORD *)(v6 + 28);
    if ( v46 )
      v7 = 0;
    v71 = (unsigned __int16)v76 + v74;
  }
  while ( v71 < 0x20 );
  if ( v7 )
    return v7;
  v77 = BYTE2(v76);
  if ( BYTE2(v76) >= 0x20u )
    return v7;
  do
  {
    v78 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 3072LL) + 32LL * v77);
    *v78 -= (unsigned __int16)*(_DWORD *)(v6 + 24);
    v77 += (unsigned __int16)*(_DWORD *)(v6 + 28);
  }
  while ( v77 < 0x20 );
  return 0LL;
}
