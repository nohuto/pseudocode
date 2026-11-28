/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@@0@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x180020A70
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x180021010 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180020950 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Guess_median_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x180020F68 (--$_Guess_median_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 */

char **__fastcall std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(
        char **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v6; // rbx
  char *v7; // r8
  char *v8; // rsi
  char *v9; // rdi
  char *v10; // rax
  char *v11; // r10
  char *v12; // rcx
  unsigned __int64 v13; // rbp
  char *v14; // r11
  unsigned __int64 v15; // rsi
  __int64 v16; // r9
  int v17; // edx
  signed __int64 v18; // r11
  bool v19; // sf
  char *v20; // rdx
  char *v21; // r11
  __int64 v22; // r9
  int v23; // ecx
  __int64 v24; // r11
  bool v25; // sf
  bool v26; // zf
  char *v27; // rcx
  char *v28; // rdx
  unsigned __int64 v29; // rbp
  char *v30; // rdi
  __int64 v31; // r11
  int v32; // r9d
  signed __int64 v33; // rdi
  bool v34; // sf
  char *v35; // r9
  char *v36; // rdi
  unsigned __int64 v37; // r11
  int v38; // edx
  signed __int64 v39; // rdi
  __int128 v40; // xmm2
  __int128 v41; // xmm3
  __int128 v42; // xmm2
  __int128 v43; // xmm3
  bool v44; // sf
  __int128 v45; // xmm2
  __int128 v46; // xmm3
  __int128 v47; // xmm2
  __int128 v48; // xmm3
  __int128 v49; // xmm2
  __int128 v50; // xmm3
  __int128 v51; // xmm2
  __int128 v52; // xmm3
  __int128 v53; // xmm2
  __int128 v54; // xmm3
  char **result; // rax

  v6 = &a2[32 * ((__int64)(a3 - (_QWORD)a2) >> 6)];
  std::_Guess_median_unchecked<std::wstring *,std::less<void>>(a2, v6, a3 - 32);
  v7 = v6 + 32;
  if ( a2 < v6 )
  {
    v8 = v6;
    do
    {
      v9 = v8 - 32;
      if ( (unsigned __int8)std::operator<<wchar_t>(v8 - 32, v8) )
        break;
      if ( (unsigned __int8)std::operator<<wchar_t>(v8, (_QWORD *)v8 - 4) )
        break;
      v6 = v8 - 32;
      v8 -= 32;
    }
    while ( a2 < v9 );
  }
  while ( (unsigned __int64)v7 < a3
       && !(unsigned __int8)std::operator<<wchar_t>(v7, v6)
       && !(unsigned __int8)std::operator<<wchar_t>(v6, v7) )
    v7 += 32;
  v10 = v7;
  v11 = v6;
  while ( 2 )
  {
    while ( (unsigned __int64)v10 < a3 )
    {
      v12 = v10;
      v13 = *((_QWORD *)v10 + 2);
      if ( *((_QWORD *)v10 + 3) >= 8uLL )
        v12 = *(char **)v10;
      v14 = v6;
      v15 = *((_QWORD *)v6 + 2);
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v14 = *(char **)v6;
      v16 = *((_QWORD *)v10 + 2);
      if ( v13 >= v15 )
        v16 = *((_QWORD *)v6 + 2);
      v17 = 0;
      if ( v16 )
      {
        v18 = v14 - v12;
        while ( 1 )
        {
          if ( *(_WORD *)&v12[v18] < *(_WORD *)v12 )
          {
            v17 = -1;
            goto LABEL_25;
          }
          if ( *(_WORD *)&v12[v18] > *(_WORD *)v12 )
            break;
          if ( v16 == 1 )
            goto LABEL_25;
          --v16;
          v12 += 2;
        }
        v17 = 1;
      }
LABEL_25:
      v19 = v17 < 0;
      if ( !v17 )
      {
        if ( v15 > v13 )
          goto LABEL_27;
        if ( v15 < v13 )
          goto LABEL_78;
        v19 = 0;
      }
      if ( v19 )
        goto LABEL_78;
LABEL_27:
      v20 = v6;
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v20 = *(char **)v6;
      v21 = v10;
      if ( *((_QWORD *)v10 + 3) >= 8uLL )
        v21 = *(char **)v10;
      v22 = *((_QWORD *)v6 + 2);
      if ( v15 >= v13 )
        v22 = *((_QWORD *)v10 + 2);
      v23 = 0;
      if ( v22 )
      {
        v24 = v21 - v20;
        while ( 1 )
        {
          if ( *(_WORD *)&v20[v24] < *(_WORD *)v20 )
          {
            v23 = -1;
            goto LABEL_40;
          }
          if ( *(_WORD *)&v20[v24] > *(_WORD *)v20 )
            break;
          if ( v22 == 1 )
            goto LABEL_40;
          --v22;
          v20 += 2;
        }
        v23 = 1;
      }
LABEL_40:
      v25 = v23 < 0;
      if ( !v23 )
      {
        if ( v13 < v15 )
          break;
        if ( v13 > v15 )
          goto LABEL_85;
        v25 = 0;
      }
      if ( v25 )
        break;
LABEL_85:
      if ( v7 != v10 )
      {
        v45 = *(_OWORD *)v7;
        v46 = *((_OWORD *)v7 + 1);
        *(_OWORD *)v7 = *(_OWORD *)v10;
        *((_OWORD *)v7 + 1) = *((_OWORD *)v10 + 1);
        *(_OWORD *)v10 = v45;
        *((_OWORD *)v10 + 1) = v46;
      }
      v7 += 32;
LABEL_78:
      v10 += 32;
    }
    v26 = v11 == a2;
    if ( v11 <= a2 )
      goto LABEL_75;
    v27 = v11 - 32;
    while ( 2 )
    {
      v28 = v6;
      v29 = *((_QWORD *)v6 + 2);
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v28 = *(char **)v6;
      v30 = v27;
      if ( *((_QWORD *)v27 + 3) >= 8uLL )
        v30 = *(char **)v27;
      v31 = *((_QWORD *)v6 + 2);
      if ( v29 >= *((_QWORD *)v27 + 2) )
        v31 = *((_QWORD *)v27 + 2);
      v32 = 0;
      if ( v31 )
      {
        v33 = v30 - v28;
        while ( 1 )
        {
          if ( *(_WORD *)&v28[v33] < *(_WORD *)v28 )
          {
            v32 = -1;
            goto LABEL_57;
          }
          if ( *(_WORD *)&v28[v33] > *(_WORD *)v28 )
            break;
          if ( v31 == 1 )
            goto LABEL_57;
          --v31;
          v28 += 2;
        }
        v32 = 1;
      }
LABEL_57:
      v34 = v32 < 0;
      if ( v32 )
      {
LABEL_58:
        if ( !v34 )
          goto LABEL_59;
LABEL_73:
        v11 -= 32;
        v27 -= 32;
        if ( a2 >= v11 )
          goto LABEL_74;
        continue;
      }
      break;
    }
    if ( *((_QWORD *)v27 + 2) <= v29 )
    {
      if ( *((_QWORD *)v27 + 2) >= v29 )
      {
        v34 = 0;
        goto LABEL_58;
      }
      goto LABEL_73;
    }
LABEL_59:
    v35 = v27;
    if ( *((_QWORD *)v27 + 3) >= 8uLL )
      v35 = *(char **)v27;
    v36 = v6;
    if ( *((_QWORD *)v6 + 3) >= 8uLL )
      v36 = *(char **)v6;
    v37 = *((_QWORD *)v27 + 2);
    if ( v37 >= v29 )
      v37 = *((_QWORD *)v6 + 2);
    v38 = 0;
    if ( v37 )
    {
      v39 = v36 - v35;
      while ( 1 )
      {
        if ( *(_WORD *)&v35[v39] < *(_WORD *)v35 )
        {
          v38 = -1;
          goto LABEL_80;
        }
        if ( *(_WORD *)&v35[v39] > *(_WORD *)v35 )
          break;
        if ( v37 == 1 )
          goto LABEL_80;
        --v37;
        v35 += 2;
      }
      v38 = 1;
    }
LABEL_80:
    v44 = v38 < 0;
    if ( v38 )
    {
LABEL_81:
      if ( v44 )
        goto LABEL_74;
      goto LABEL_71;
    }
    if ( v29 > *((_QWORD *)v27 + 2) )
    {
LABEL_71:
      v6 -= 32;
      if ( v6 != v27 )
      {
        v40 = *(_OWORD *)v6;
        v41 = *((_OWORD *)v6 + 1);
        *(_OWORD *)v6 = *(_OWORD *)v27;
        *((_OWORD *)v6 + 1) = *((_OWORD *)v27 + 1);
        *(_OWORD *)v27 = v40;
        *((_OWORD *)v27 + 1) = v41;
      }
      goto LABEL_73;
    }
    if ( v29 >= *((_QWORD *)v27 + 2) )
    {
      v44 = 0;
      goto LABEL_81;
    }
LABEL_74:
    v26 = v11 == a2;
LABEL_75:
    if ( !v26 )
    {
      v11 -= 32;
      if ( v10 != (char *)a3 )
      {
        v42 = *(_OWORD *)v10;
        v43 = *((_OWORD *)v10 + 1);
        *(_OWORD *)v10 = *(_OWORD *)v11;
        *((_OWORD *)v10 + 1) = *((_OWORD *)v11 + 1);
        *(_OWORD *)v11 = v42;
        *((_OWORD *)v11 + 1) = v43;
        goto LABEL_78;
      }
      v6 -= 32;
      if ( v11 != v6 )
      {
        v47 = *(_OWORD *)v11;
        v48 = *((_OWORD *)v11 + 1);
        *(_OWORD *)v11 = *(_OWORD *)v6;
        *((_OWORD *)v11 + 1) = *((_OWORD *)v6 + 1);
        *(_OWORD *)v6 = v47;
        *((_OWORD *)v6 + 1) = v48;
      }
      v49 = *(_OWORD *)v6;
      v7 -= 32;
      v50 = *((_OWORD *)v6 + 1);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *((_OWORD *)v6 + 1) = *((_OWORD *)v7 + 1);
      *(_OWORD *)v7 = v49;
      *((_OWORD *)v7 + 1) = v50;
      continue;
    }
    break;
  }
  if ( v10 != (char *)a3 )
  {
    if ( v7 != v10 )
    {
      v51 = *(_OWORD *)v6;
      v52 = *((_OWORD *)v6 + 1);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *((_OWORD *)v6 + 1) = *((_OWORD *)v7 + 1);
      *(_OWORD *)v7 = v51;
      *((_OWORD *)v7 + 1) = v52;
    }
    v53 = *(_OWORD *)v6;
    v7 += 32;
    v54 = *((_OWORD *)v6 + 1);
    *(_OWORD *)v6 = *(_OWORD *)v10;
    *((_OWORD *)v6 + 1) = *((_OWORD *)v10 + 1);
    v6 += 32;
    *(_OWORD *)v10 = v53;
    *((_OWORD *)v10 + 1) = v54;
    goto LABEL_78;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
