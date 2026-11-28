/*
 * XREFs of ??$_Insert_unverified@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@@Z @ 0x1800D169C
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAAX_K@Z @ 0x1800D159C (-_Forced_rehash@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$a_ea_1800D159C.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAAXXZ @ 0x1800D14B4 (-_Check_size@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo_ea_1800D14B4.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Insert_unverified<std::pair<std::wstring const,std::wstring> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::wstring>>>>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v7; // r12
  _QWORD *v8; // r9
  __int64 v9; // rdx
  unsigned __int64 i; // rcx
  _QWORD *v11; // rax
  __int64 v12; // r9
  __int64 v13; // rdi
  char *v14; // rdx
  char *v15; // r11
  __int64 v16; // r14
  signed __int64 v17; // r11
  unsigned __int16 v18; // cx
  int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // rax
  __int64 *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 result; // rax
  char **iter; // rax
  __int64 v32[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v34; // [rsp+70h] [rbp+18h] BYREF
  __int64 v35; // [rsp+78h] [rbp+20h]

  v35 = a4;
  v7 = a3[2];
  v8 = a3;
  if ( a3[3] >= 8uLL )
    v8 = (_QWORD *)*a3;
  v9 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 2 * v7; ++i )
    v9 = 0x100000001B3LL * (*((unsigned __int8 *)v8 + i) ^ (unsigned __int64)v9);
  v11 = (_QWORD *)a1[1];
  v12 = 2 * (v9 & a1[6]);
  v13 = a1[3];
  if ( v11 != *(_QWORD **)(v13 + 16 * (v9 & a1[6])) )
  {
    v11 = **(_QWORD ***)(v13 + 16 * (v9 & a1[6]) + 8);
    while ( v11 != *(_QWORD **)(v13 + 8 * v12) )
    {
      v11 = (_QWORD *)v11[1];
      v14 = (char *)(v11 + 2);
      if ( v11[5] >= 8uLL )
        v14 = (char *)v11[2];
      v15 = (char *)a3;
      if ( a3[3] >= 8uLL )
        v15 = (char *)*a3;
      if ( v7 == v11[4] )
      {
        v16 = a3[2];
        if ( v7 )
        {
          v17 = v15 - v14;
          while ( 1 )
          {
            v18 = *(_WORD *)&v14[v17];
            if ( v18 != *(_WORD *)v14 )
              break;
            v14 += 2;
            if ( !--v16 )
              goto LABEL_17;
          }
          v19 = v18 < *(_WORD *)v14 ? -1 : 1;
        }
        else
        {
LABEL_17:
          v19 = 0;
        }
        if ( !v19 )
        {
          v11 = (_QWORD *)*v11;
          break;
        }
      }
    }
  }
  v20 = *(_QWORD *)a4;
  if ( v11 != *(_QWORD **)a4 )
  {
    **(_QWORD **)(a4 + 8) = v20;
    **(_QWORD **)(v20 + 8) = v11;
    *(_QWORD *)v11[1] = a4;
    v21 = v11[1];
    v11[1] = *(_QWORD *)(v20 + 8);
    *(_QWORD *)(v20 + 8) = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v21;
  }
  v22 = a1[3];
  v23 = *(_QWORD **)(v22 + 8 * v12);
  if ( v23 == (_QWORD *)a1[1] )
  {
    *(_QWORD *)(v22 + 8 * v12) = a4;
    v24 = a1[3];
    *(_QWORD *)(v24 + 8 * v12 + 8) = a4;
  }
  else if ( v23 == v11 )
  {
    *(_QWORD *)(v22 + 8 * v12) = a4;
  }
  else
  {
    v25 = *(__int64 **)(v22 + 8 * v12 + 8);
    v26 = *v25;
    *(_QWORD *)(v22 + 8 * v12 + 8) = *v25;
    if ( v26 != a4 )
    {
      v27 = a1[3];
      v28 = *(_QWORD *)(v27 + 8 * v12 + 8);
      *(_QWORD *)(v27 + 8 * v12 + 8) = *(_QWORD *)(v28 + 8);
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Check_size((__int64)a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    iter = (char **)std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
                      v29,
                      &v34,
                      v35);
    std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::wstring>>>>,void>(
      a1,
      v32,
      *iter);
    throw;
  }
  return result;
}
