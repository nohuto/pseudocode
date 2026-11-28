/*
 * XREFs of ??$_Insert_unverified@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@@Z @ 0x1800D0524
 * Callers:
 *     ??$insert@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@X@?$unordered_multimap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@@Z @ 0x1800D0410 (--$insert@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@X@-$un.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAAXXZ @ 0x1800D06D4 (-_Check_size@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo_ea_1800D06D4.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Insert_unverified<std::pair<std::wstring const,std::wstring>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::wstring>>>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v6; // r12
  _QWORD *v7; // r10
  __int64 v8; // r9
  unsigned __int64 i; // rcx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r15
  _QWORD *v13; // rax
  char *v14; // r10
  char *v15; // r11
  __int64 v16; // rsi
  signed __int64 v17; // r11
  unsigned __int16 v18; // cx
  int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 result; // rax
  char **iter; // rax
  __int64 v28; // [rsp+50h] [rbp+8h] BYREF
  __int64 v29; // [rsp+60h] [rbp+18h] BYREF
  __int64 v30; // [rsp+68h] [rbp+20h]

  v30 = a4;
  v28 = a1;
  v6 = a3[2];
  v7 = a3;
  if ( a3[3] >= 8uLL )
    v7 = (_QWORD *)*a3;
  v8 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 2 * v6; ++i )
    v8 = 0x100000001B3LL * (*((unsigned __int8 *)v7 + i) ^ (unsigned __int64)v8);
  v10 = 2 * (qword_1803512A0 & v8);
  v11 = qword_180351288;
  v12 = qword_180351278;
  if ( *(_QWORD *)(qword_180351288 + 8 * v10) == qword_180351278 )
    v13 = (_QWORD *)qword_180351278;
  else
    v13 = **(_QWORD ***)(qword_180351288 + 8 * v10 + 8);
  while ( v13 != *(_QWORD **)(qword_180351288 + 8 * v10) )
  {
    v13 = (_QWORD *)v13[1];
    v14 = (char *)(v13 + 2);
    if ( v13[5] >= 8uLL )
      v14 = (char *)v13[2];
    v15 = (char *)a3;
    if ( a3[3] >= 8uLL )
      v15 = (char *)*a3;
    if ( v6 == v13[4] )
    {
      v16 = a3[2];
      if ( v6 )
      {
        v17 = v15 - v14;
        while ( 1 )
        {
          v18 = *(_WORD *)&v14[v17];
          if ( v18 != *(_WORD *)v14 )
            break;
          v14 += 2;
          if ( !--v16 )
            goto LABEL_18;
        }
        v19 = v18 < *(_WORD *)v14 ? -1 : 1;
      }
      else
      {
LABEL_18:
        v19 = 0;
      }
      if ( !v19 )
      {
        v13 = (_QWORD *)*v13;
        break;
      }
    }
  }
  v20 = *(_QWORD *)a4;
  if ( v13 != *(_QWORD **)a4 )
  {
    **(_QWORD **)(a4 + 8) = v20;
    **(_QWORD **)(v20 + 8) = v13;
    *(_QWORD *)v13[1] = a4;
    v21 = v13[1];
    v13[1] = *(_QWORD *)(v20 + 8);
    *(_QWORD *)(v20 + 8) = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v21;
    v11 = qword_180351288;
    v12 = qword_180351278;
  }
  if ( *(_QWORD *)(v11 + 8 * v10) == v12 )
  {
    *(_QWORD *)(v11 + 8 * v10) = a4;
    *(_QWORD *)(qword_180351288 + 8 * v10 + 8) = a4;
  }
  else if ( *(_QWORD **)(v11 + 8 * v10) == v13 )
  {
    *(_QWORD *)(v11 + 8 * v10) = a4;
  }
  else
  {
    v22 = *(__int64 **)(v11 + 8 * v10 + 8);
    v23 = *v22;
    *(_QWORD *)(v11 + 8 * v10 + 8) = *v22;
    if ( v23 != a4 )
    {
      v24 = *(_QWORD *)(qword_180351288 + 8 * v10 + 8);
      *(_QWORD *)(qword_180351288 + 8 * v10 + 8) = *(_QWORD *)(v24 + 8);
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Check_size();
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    iter = (char **)std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
                      v25,
                      &v28,
                      v30);
    std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::wstring>>>>,void>(
      &dword_180351270,
      &v29,
      *iter);
    throw;
  }
  return result;
}
