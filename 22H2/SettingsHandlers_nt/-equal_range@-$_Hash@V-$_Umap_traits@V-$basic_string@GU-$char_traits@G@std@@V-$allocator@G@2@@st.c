/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D01E4
 * Callers:
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800CF9B0 (-GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::equal_range(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v4; // r14
  _QWORD *v6; // r10
  unsigned __int64 v7; // rdx
  __int64 i; // rcx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbp
  _QWORD *j; // rax
  __int64 v13; // rcx
  char *v14; // rcx
  char *v15; // r10
  __int64 v16; // r8
  signed __int64 v17; // r10
  unsigned __int16 v18; // dx
  int v19; // ecx
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  char *v22; // r8
  char *v23; // r10
  __int64 v24; // rsi
  signed __int64 v25; // r10
  unsigned __int16 v26; // cx
  int v27; // ecx

  v4 = a3[2];
  v6 = a3;
  if ( a3[3] >= 8uLL )
    v6 = (_QWORD *)*a3;
  v7 = 0LL;
  for ( i = 0xCBF29CE484222325uLL; v7 < 2 * v4; i = 0x100000001B3LL * (v9 ^ i) )
    v9 = *((unsigned __int8 *)v6 + v7++);
  v10 = qword_180351278;
  v11 = 2 * (qword_1803512A0 & i);
  for ( j = *(_QWORD **)(qword_180351288 + 16 * (qword_1803512A0 & i)); ; j = (_QWORD *)*j )
  {
    v13 = *(_QWORD *)(qword_180351288 + 8 * v11) == qword_180351278
        ? qword_180351278
        : **(_QWORD **)(qword_180351288 + 8 * v11 + 8);
    if ( j == (_QWORD *)v13 )
      break;
    v14 = (char *)a3;
    if ( a3[3] >= 8uLL )
      v14 = (char *)*a3;
    v15 = (char *)(j + 2);
    if ( j[5] >= 8uLL )
      v15 = (char *)j[2];
    v16 = j[4];
    if ( v16 == v4 )
    {
      if ( v16 )
      {
        v17 = v15 - v14;
        while ( 1 )
        {
          v18 = *(_WORD *)&v14[v17];
          if ( v18 != *(_WORD *)v14 )
            break;
          v14 += 2;
          if ( !--v16 )
            goto LABEL_19;
        }
        v19 = v18 < *(_WORD *)v14 ? -1 : 1;
      }
      else
      {
LABEL_19:
        v19 = 0;
      }
      if ( !v19 )
      {
        v20 = j;
        while ( 1 )
        {
          v21 = *(_QWORD *)(qword_180351288 + 8 * v11) == qword_180351278
              ? qword_180351278
              : **(_QWORD **)(qword_180351288 + 8 * v11 + 8);
          if ( j == (_QWORD *)v21 )
            break;
          v22 = (char *)(j + 2);
          if ( j[5] >= 8uLL )
            v22 = (char *)j[2];
          v23 = (char *)a3;
          if ( a3[3] >= 8uLL )
            v23 = (char *)*a3;
          if ( v4 != j[4] )
            break;
          v24 = v4;
          if ( v4 )
          {
            v25 = v23 - v22;
            while ( 1 )
            {
              v26 = *(_WORD *)&v22[v25];
              if ( v26 != *(_WORD *)v22 )
                break;
              v22 += 2;
              if ( !--v24 )
                goto LABEL_37;
            }
            v27 = v26 < *(_WORD *)v22 ? -1 : 1;
          }
          else
          {
LABEL_37:
            v27 = 0;
          }
          if ( v27 )
            break;
          j = (_QWORD *)*j;
        }
        if ( v20 != j )
        {
          *a2 = v20;
          a2[1] = j;
          return a2;
        }
        break;
      }
    }
  }
  *a2 = qword_180351278;
  a2[1] = v10;
  return a2;
}
