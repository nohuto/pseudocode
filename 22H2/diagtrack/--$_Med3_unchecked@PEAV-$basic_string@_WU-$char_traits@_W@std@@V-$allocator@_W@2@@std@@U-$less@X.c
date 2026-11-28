/*
 * XREFs of ??$_Med3_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x1800214FC
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@@0@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x180020A70 (--$_Partition_by_median_guess_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180020950 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 */

__int64 __fastcall std::_Med3_unchecked<std::wstring *,std::less<void>>(char *a1, char *a2, char *a3)
{
  unsigned __int64 v4; // r10
  char *v5; // rbx
  char *v7; // rax
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  int v10; // ecx
  signed __int64 v11; // rdx
  bool v12; // sf
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  char *v15; // rcx
  unsigned __int64 v16; // r10
  char *v17; // r8
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 result; // rax
  signed __int64 v21; // r8
  bool v22; // sf
  __int128 v23; // xmm2
  __int128 v24; // xmm3

  v4 = *((_QWORD *)a1 + 2);
  v5 = a2;
  v7 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v7 = *(char **)a1;
  v8 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(char **)a2;
  v9 = *((_QWORD *)a1 + 2);
  if ( v4 >= v8 )
    v9 = v8;
  v10 = 0;
  if ( v9 )
  {
    v11 = a2 - v7;
    while ( 1 )
    {
      if ( *(_WORD *)&v7[v11] < *(_WORD *)v7 )
      {
        v10 = -1;
        goto LABEL_14;
      }
      if ( *(_WORD *)&v7[v11] > *(_WORD *)v7 )
        break;
      if ( v9 == 1 )
        goto LABEL_14;
      --v9;
      v7 += 2;
    }
    v10 = 1;
  }
LABEL_14:
  v12 = v10 < 0;
  if ( v10 )
    goto LABEL_15;
  if ( v8 <= v4 )
  {
    if ( v8 < v4 )
    {
LABEL_16:
      v13 = *(_OWORD *)v5;
      v14 = *((_OWORD *)v5 + 1);
      *(_OWORD *)v5 = *(_OWORD *)a1;
      *((_OWORD *)v5 + 1) = *((_OWORD *)a1 + 1);
      *(_OWORD *)a1 = v13;
      *((_OWORD *)a1 + 1) = v14;
      goto LABEL_17;
    }
    v12 = 0;
LABEL_15:
    if ( !v12 )
      goto LABEL_17;
    goto LABEL_16;
  }
LABEL_17:
  v15 = v5;
  v16 = *((_QWORD *)v5 + 2);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v15 = *(char **)v5;
  v17 = a3;
  v18 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v17 = *(char **)a3;
  v19 = *((_QWORD *)v5 + 2);
  if ( v16 >= v18 )
    v19 = *((_QWORD *)a3 + 2);
  result = 0LL;
  if ( v19 )
  {
    v21 = v17 - v15;
    while ( 1 )
    {
      if ( *(_WORD *)&v15[v21] < *(_WORD *)v15 )
      {
        result = 0xFFFFFFFFLL;
        goto LABEL_30;
      }
      if ( *(_WORD *)&v15[v21] > *(_WORD *)v15 )
        break;
      if ( v19 == 1 )
        goto LABEL_30;
      --v19;
      v15 += 2;
    }
    result = 1LL;
  }
LABEL_30:
  v22 = (int)result < 0;
  if ( (_DWORD)result )
  {
LABEL_31:
    if ( !v22 )
      return result;
    goto LABEL_33;
  }
  if ( v18 > v16 )
    return result;
  if ( v18 >= v16 )
  {
    result = 0LL;
    v22 = 0;
    goto LABEL_31;
  }
LABEL_33:
  v23 = *(_OWORD *)a3;
  v24 = *((_OWORD *)a3 + 1);
  *(_OWORD *)a3 = *(_OWORD *)v5;
  *((_OWORD *)a3 + 1) = *((_OWORD *)v5 + 1);
  *(_OWORD *)v5 = v23;
  *((_OWORD *)v5 + 1) = v24;
  result = std::operator<<wchar_t>(v5, a1);
  if ( (_BYTE)result )
  {
    *(_OWORD *)v5 = *(_OWORD *)a1;
    *((_OWORD *)v5 + 1) = *((_OWORD *)a1 + 1);
    *(_OWORD *)a1 = v23;
    *((_OWORD *)a1 + 1) = v24;
  }
  return result;
}
