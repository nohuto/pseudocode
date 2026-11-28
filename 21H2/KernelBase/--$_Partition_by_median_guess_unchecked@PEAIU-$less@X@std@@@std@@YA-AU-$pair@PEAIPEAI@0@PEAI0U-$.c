/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAIU?$less@X@std@@@std@@YA?AU?$pair@PEAIPEAI@0@PEAI0U?$less@X@0@@Z @ 0x1800A30E8
 * Callers:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x1800A3934 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI00U?$less@X@0@@Z @ 0x1800A2FF8 (--$_Med3_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI00U-$less@X@0@@Z.c)
 */

unsigned int **__fastcall std::_Partition_by_median_guess_unchecked<unsigned int *,std::less<void>>(
        unsigned int **a1,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int *v3; // r14
  unsigned int *v7; // rcx
  unsigned int *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int *v11; // rbx
  __int64 v12; // r10
  __int64 v13; // r10
  __int64 v14; // r11
  unsigned int *v15; // rdx
  unsigned int *v16; // r8
  unsigned int *v17; // rdx
  unsigned int v18; // eax
  unsigned int *v19; // rcx
  unsigned int v20; // eax
  unsigned int *v21; // r8
  unsigned int *v22; // r9
  unsigned int v23; // ecx
  unsigned int v24; // eax
  bool v25; // zf
  unsigned int *v26; // rcx
  unsigned int v27; // r10d
  unsigned int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int **result; // rax

  v3 = a3 - 1;
  v7 = a2;
  v8 = &a2[((char *)a3 - (char *)a2) >> 3];
  v9 = a3 - 1 - a2;
  if ( v9 <= 40 )
  {
    v16 = a3 - 1;
  }
  else
  {
    v10 = (v9 + 1) >> 3;
    v11 = &a2[v10];
    std::_Med3_unchecked<unsigned int *,std::less<void>>(a2, v11, &a2[2 * v10]);
    std::_Med3_unchecked<unsigned int *,std::less<void>>(
      (unsigned int *)((char *)v8 - v12),
      v8,
      (unsigned int *)((char *)v8 + v12));
    std::_Med3_unchecked<unsigned int *,std::less<void>>(
      (unsigned int *)((char *)v3 - v14),
      (unsigned int *)((char *)v3 - v13),
      v3);
    v16 = v15;
    v7 = v11;
  }
  std::_Med3_unchecked<unsigned int *,std::less<void>>(v7, v8, v16);
  v17 = v8 + 1;
  if ( a2 < v8 )
  {
    v18 = *v8;
    do
    {
      v19 = v8 - 1;
      if ( *(v8 - 1) < v18 )
        break;
      if ( *(v8 - 1) > v18 )
        break;
      v18 = *v19;
      --v8;
    }
    while ( a2 < v19 );
  }
  if ( v17 < a3 )
  {
    v20 = *v8;
    do
    {
      if ( *v17 < v20 )
        break;
      if ( *v17 > v20 )
        break;
      ++v17;
    }
    while ( v17 < a3 );
  }
  v21 = v17;
  v22 = v8;
  while ( 1 )
  {
    while ( v21 < a3 )
    {
      v23 = *v21;
      if ( *v8 < *v21 )
        goto LABEL_20;
      if ( *v8 > v23 )
        break;
      if ( v17 != v21 )
      {
        v24 = *v17;
        *v17 = v23;
        *v21 = v24;
      }
      ++v17;
LABEL_20:
      ++v21;
    }
    v25 = v22 == a2;
    if ( v22 > a2 )
    {
      v26 = v22 - 1;
      do
      {
        v27 = *v26;
        if ( *v26 >= *v8 )
        {
          if ( v27 > *v8 )
            break;
          if ( --v8 != v26 )
          {
            v28 = *v8;
            *v8 = v27;
            *v26 = v28;
          }
        }
        --v22;
        --v26;
      }
      while ( a2 < v22 );
      v25 = v22 == a2;
    }
    if ( v25 )
      break;
    --v22;
    if ( v21 != a3 )
    {
      v32 = *v21;
      *v21 = *v22;
      *v22 = v32;
      goto LABEL_20;
    }
    if ( v22 == --v8 )
    {
      v31 = *v8;
    }
    else
    {
      v31 = *v22;
      *v22 = *v8;
      *v8 = v31;
    }
    *v8 = *--v17;
    *v17 = v31;
  }
  if ( v21 != a3 )
  {
    if ( v17 != v21 )
    {
      v29 = *v8;
      *v8 = *v17;
      *v17 = v29;
    }
    v30 = *v8;
    ++v17;
    *v8++ = *v21;
    *v21 = v30;
    goto LABEL_20;
  }
  result = a1;
  *a1 = v8;
  a1[1] = v17;
  return result;
}
