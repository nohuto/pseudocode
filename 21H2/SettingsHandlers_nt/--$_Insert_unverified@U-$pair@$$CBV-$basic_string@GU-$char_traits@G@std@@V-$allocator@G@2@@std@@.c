/*
 * XREFs of ??$_Insert_unverified@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@U_Not_a_node_tag@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@U_Not_a_node_tag@1@@Z @ 0x18003C0EC
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002EC28 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003C910 (-_Check_size@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Insert_unverified<std::pair<std::wstring const,std::wstring>,std::_Not_a_node_tag>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // r11
  _QWORD *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // r12
  __int64 *v10; // rsi
  __int64 v11; // rcx
  __int64 *v12; // r14
  __int64 *v13; // rbx
  char *v14; // rcx
  char *v15; // r9
  __int64 v16; // rdi
  signed __int64 v17; // r9
  unsigned __int16 v18; // dx
  int v19; // ecx
  __int64 v20; // rdi
  _QWORD *v21; // r15
  _QWORD *v22; // r14
  __int64 v23; // rax
  __int64 *v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r12
  __int64 v30; // rax
  __int64 *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  _QWORD *iter; // rax
  _QWORD v36[9]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v39; // [rsp+80h] [rbp+18h] BYREF

  v39 = a3;
  result = a2;
  v5 = a3[2];
  v6 = a3;
  if ( a3[3] >= 8uLL )
    v6 = (_QWORD *)*a3;
  v7 = 0xCBF29CE484222325uLL;
  v8 = 0LL;
  if ( 2 * v5 )
  {
    do
      v7 = 0x100000001B3LL * (*((unsigned __int8 *)v6 + v8++) ^ (unsigned __int64)v7);
    while ( v8 < 2 * v5 );
    result = a2;
  }
  v9 = v7 & a1[6];
  v10 = (__int64 *)a1[1];
  v11 = a1[3];
  v12 = *(__int64 **)(v11 + 16 * v9);
  if ( v12 == v10 )
    v13 = (__int64 *)a1[1];
  else
    v13 = **(__int64 ***)(v11 + 16 * v9 + 8);
  while ( v13 != v12 )
  {
    v13 = (__int64 *)v13[1];
    v14 = (char *)(v13 + 2);
    if ( (unsigned __int64)v13[5] >= 8 )
      v14 = (char *)v13[2];
    v15 = (char *)a3;
    if ( a3[3] >= 8uLL )
      v15 = (char *)*a3;
    if ( v5 == v13[4] )
    {
      v16 = a3[2];
      if ( v5 )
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
        *(_QWORD *)result = v13;
        *(_BYTE *)(result + 8) = 0;
        return result;
      }
    }
  }
  v20 = *v10;
  if ( a1[2] == 0x333333333333333LL )
    std::_Xlength_error("list<T> too long");
  v21 = *(_QWORD **)(v20 + 8);
  v36[0] = a1 + 1;
  v22 = operator new(0x50uLL);
  v36[1] = v22;
  std::wstring::wstring(v22 + 2, (__int64)v39);
  v22[8] = 0LL;
  v22[9] = 0LL;
  v23 = (__int64)v39;
  *((_OWORD *)v22 + 3) = *((_OWORD *)v39 + 2);
  *((_OWORD *)v22 + 4) = *(_OWORD *)(v23 + 48);
  *(_QWORD *)(v23 + 48) = 0LL;
  *(_QWORD *)(v23 + 56) = 7LL;
  *(_WORD *)(v23 + 32) = 0;
  *v22 = v20;
  v22[1] = v21;
  ++a1[2];
  *(_QWORD *)(v20 + 8) = v22;
  *v21 = v22;
  v24 = (__int64 *)a1[1];
  v25 = *v24;
  v39 = (_QWORD *)v25;
  v26 = *(_QWORD *)v25;
  if ( v13 != *(__int64 **)v25 )
  {
    **(_QWORD **)(v25 + 8) = v26;
    **(_QWORD **)(v26 + 8) = v13;
    *(_QWORD *)v13[1] = v25;
    v27 = v13[1];
    v13[1] = *(_QWORD *)(v26 + 8);
    *(_QWORD *)(v26 + 8) = *(_QWORD *)(v25 + 8);
    *(_QWORD *)(v25 + 8) = v27;
    v24 = (__int64 *)a1[1];
  }
  v28 = a1[3];
  v29 = 2 * v9;
  if ( *(__int64 **)(v28 + 8 * v29) == v24 )
  {
    *(_QWORD *)(v28 + 8 * v29) = v25;
    v30 = a1[3];
    *(_QWORD *)(v30 + 8 * v29 + 8) = v25;
  }
  else if ( *(__int64 **)(v28 + 8 * v29) == v13 )
  {
    *(_QWORD *)(v28 + 8 * v29) = v25;
  }
  else
  {
    v31 = *(__int64 **)(v28 + 8 * v29 + 8);
    v32 = *v31;
    *(_QWORD *)(v28 + 8 * v29 + 8) = *v31;
    if ( v32 != v25 )
    {
      v28 = a1[3];
      v33 = *(_QWORD *)(v28 + 8 * v29 + 8);
      *(_QWORD *)(v28 + 8 * v29 + 8) = *(_QWORD *)(v33 + 8);
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Check_size(
      a1,
      v28);
    result = a2;
    *(_QWORD *)a2 = v25;
    *(_BYTE *)(a2 + 8) = 1;
  }
  catch ( ... )
  {
    iter = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
             v34,
             &v39,
             (__int64)v39);
    std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::wstring>>>>,void>(
      a1,
      v36,
      *iter);
    throw;
  }
  return result;
}
