/*
 * XREFs of ??$_Insert_unverified@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Not_a_node_tag@2@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Not_a_node_tag@1@@Z @ 0x18003BA64
 * Callers:
 *     _lambda_d6be27003d456e2c08b569babc080681_::operator() @ 0x18001DE88 (_lambda_d6be27003d456e2c08b569babc080681_--operator().c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003C73C (-_Check_size@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Insert_unverified<std::wstring,std::_Not_a_node_tag>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // r11
  _QWORD *v6; // rdx
  __int64 v7; // r14
  unsigned __int64 i; // rcx
  __int64 v9; // r14
  __int64 v10; // r13
  _QWORD *v11; // rdi
  char *v12; // rax
  char *v13; // rdx
  __int64 v14; // r10
  signed __int64 v15; // rdx
  unsigned __int16 v16; // cx
  int v17; // eax
  __int64 result; // rax
  __int64 v19; // rbx
  _QWORD *v20; // rsi
  _QWORD *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // r14
  __int64 *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  _QWORD *iter; // rax
  _QWORD v32[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v33; // [rsp+60h] [rbp+8h] BYREF
  void *v34; // [rsp+70h] [rbp+18h]

  v33 = a1;
  v34 = &unk_1803447C0;
  v5 = a3[2];
  v6 = a3;
  if ( a3[3] >= 8uLL )
    v6 = (_QWORD *)*a3;
  v7 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 2 * v5; ++i )
    v7 = 0x100000001B3LL * (*((unsigned __int8 *)v6 + i) ^ (unsigned __int64)v7);
  v9 = qword_1803447F0 & v7;
  v10 = 2 * v9;
  if ( *(_QWORD *)(qword_1803447D8 + 16 * v9) == qword_1803447C8 )
    v11 = (_QWORD *)qword_1803447C8;
  else
    v11 = **(_QWORD ***)(qword_1803447D8 + 16 * v9 + 8);
  while ( v11 != *(_QWORD **)(qword_1803447D8 + 16 * v9) )
  {
    v11 = (_QWORD *)v11[1];
    v12 = (char *)(v11 + 2);
    if ( v11[5] >= 8uLL )
      v12 = (char *)v11[2];
    v13 = (char *)a3;
    if ( a3[3] >= 8uLL )
      v13 = (char *)*a3;
    if ( v5 == v11[4] )
    {
      v14 = a3[2];
      if ( v5 )
      {
        v15 = v13 - v12;
        while ( 1 )
        {
          v16 = *(_WORD *)&v12[v15];
          if ( v16 != *(_WORD *)v12 )
            break;
          v12 += 2;
          if ( !--v14 )
            goto LABEL_18;
        }
        v17 = v16 < *(_WORD *)v12 ? -1 : 1;
      }
      else
      {
LABEL_18:
        v17 = 0;
      }
      if ( !v17 )
      {
        *(_QWORD *)a2 = v11;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
    }
  }
  v19 = *(_QWORD *)qword_1803447C8;
  if ( qword_1803447D0 == 0x555555555555555LL )
    std::_Xlength_error("list<T> too long");
  v20 = *(_QWORD **)(v19 + 8);
  v32[0] = &qword_1803447C8;
  v32[1] = 0LL;
  v21 = operator new(0x30uLL);
  v21[4] = 0LL;
  v21[5] = 0LL;
  *((_OWORD *)v21 + 1) = *(_OWORD *)a3;
  *((_OWORD *)v21 + 2) = *((_OWORD *)a3 + 1);
  a3[2] = 0LL;
  a3[3] = 7LL;
  *(_WORD *)a3 = 0;
  *v21 = v19;
  v21[1] = v20;
  ++qword_1803447D0;
  *(_QWORD *)(v19 + 8) = v21;
  *v20 = v21;
  v22 = qword_1803447C8;
  v23 = *(_QWORD *)qword_1803447C8;
  v33 = v23;
  v24 = *(_QWORD *)v23;
  if ( v11 != *(_QWORD **)v23 )
  {
    **(_QWORD **)(v23 + 8) = v24;
    **(_QWORD **)(v24 + 8) = v11;
    *(_QWORD *)v11[1] = v23;
    v25 = v11[1];
    v11[1] = *(_QWORD *)(v24 + 8);
    *(_QWORD *)(v24 + 8) = *(_QWORD *)(v23 + 8);
    *(_QWORD *)(v23 + 8) = v25;
    v22 = qword_1803447C8;
  }
  v26 = 2 * v9;
  v27 = 2 * v9;
  if ( *(_QWORD *)(qword_1803447D8 + 8 * v10) == v22 )
  {
    *(_QWORD *)(qword_1803447D8 + 8 * v26) = v23;
    *(_QWORD *)(qword_1803447D8 + 8 * v27 + 8) = v23;
  }
  else if ( *(_QWORD **)(qword_1803447D8 + 8 * v26) == v11 )
  {
    *(_QWORD *)(qword_1803447D8 + 8 * v27) = v23;
  }
  else
  {
    v28 = *(__int64 **)(qword_1803447D8 + 8 * v27 + 8);
    v22 = *v28;
    *(_QWORD *)(qword_1803447D8 + 8 * v27 + 8) = *v28;
    if ( v22 != v23 )
    {
      v29 = *(_QWORD *)(qword_1803447D8 + 8 * v10 + 8);
      v22 = *(_QWORD *)(v29 + 8);
      *(_QWORD *)(qword_1803447D8 + 8 * v10 + 8) = v22;
    }
  }
  try
  {
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Check_size(
      &unk_1803447C0,
      v22);
    *(_QWORD *)a2 = v23;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    iter = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
             v30,
             &v33,
             v33);
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::erase(
      v34,
      v32,
      *iter);
    throw;
  }
  return result;
}
