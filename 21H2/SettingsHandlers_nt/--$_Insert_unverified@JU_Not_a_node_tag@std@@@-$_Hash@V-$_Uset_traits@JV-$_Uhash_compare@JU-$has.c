/*
 * XREFs of ??$_Insert_unverified@JU_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJU_Not_a_node_tag@1@@Z @ 0x18003BCDC
 * Callers:
 *     _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x18001F7DC (_lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator().c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003C594 (-_Check_size@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert_unverified<long,std::_Not_a_node_tag>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  unsigned __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // r14
  __int64 v8; // r12
  _QWORD *v9; // rbx
  __int64 result; // rax
  __int64 v11; // rdi
  _QWORD *v12; // rsi
  _DWORD *v13; // rax
  __int64 v14; // r8
  void *v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r14
  void **v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  _QWORD *iter; // rax
  _QWORD v25[3]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v26; // [rsp+70h] [rbp+8h] BYREF

  v26 = a1;
  v5 = 0LL;
  v6 = 0xCBF29CE484222325uLL;
  do
    v6 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + v5++) ^ (unsigned __int64)v6);
  while ( v5 < 4 );
  v7 = qword_180346830 & v6;
  v8 = 2 * v7;
  if ( *(void **)(qword_180346818 + 16 * v7) == Block )
    v9 = Block;
  else
    v9 = **(_QWORD ***)(qword_180346818 + 16 * v7 + 8);
  while ( v9 != *(_QWORD **)(qword_180346818 + 16 * v7) )
  {
    v9 = (_QWORD *)v9[1];
    if ( *a3 == *((_DWORD *)v9 + 4) )
    {
      *(_QWORD *)a2 = v9;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v11 = *(_QWORD *)Block;
  if ( qword_180346810 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("list<T> too long");
  v12 = *(_QWORD **)(v11 + 8);
  v25[0] = &Block;
  v25[1] = 0LL;
  v13 = operator new(0x18uLL);
  v13[4] = *a3;
  *(_QWORD *)v13 = v11;
  *((_QWORD *)v13 + 1) = v12;
  ++qword_180346810;
  *(_QWORD *)(v11 + 8) = v13;
  *v12 = v13;
  v15 = Block;
  v16 = *(_QWORD *)Block;
  v26 = v16;
  v17 = *(_QWORD *)v16;
  if ( v9 != *(_QWORD **)v16 )
  {
    **(_QWORD **)(v16 + 8) = v17;
    **(_QWORD **)(v17 + 8) = v9;
    *(_QWORD *)v9[1] = v16;
    v18 = v9[1];
    v9[1] = *(_QWORD *)(v17 + 8);
    *(_QWORD *)(v17 + 8) = *(_QWORD *)(v16 + 8);
    *(_QWORD *)(v16 + 8) = v18;
    v15 = Block;
  }
  v19 = 2 * v7;
  v20 = 2 * v7;
  if ( *(void **)(qword_180346818 + 8 * v8) == v15 )
  {
    *(_QWORD *)(qword_180346818 + 8 * v19) = v16;
    *(_QWORD *)(qword_180346818 + 8 * v20 + 8) = v16;
  }
  else if ( *(_QWORD **)(qword_180346818 + 8 * v19) == v9 )
  {
    *(_QWORD *)(qword_180346818 + 8 * v20) = v16;
  }
  else
  {
    v21 = *(void ***)(qword_180346818 + 8 * v20 + 8);
    v15 = *v21;
    *(_QWORD *)(qword_180346818 + 8 * v20 + 8) = *v21;
    if ( v15 != (void *)v16 )
    {
      v14 = qword_180346818;
      v22 = *(_QWORD *)(qword_180346818 + 8 * v8 + 8);
      v15 = *(void **)(v22 + 8);
      *(_QWORD *)(qword_180346818 + 8 * v8 + 8) = v15;
    }
  }
  try
  {
    std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Check_size(
      &dword_180346800,
      v15,
      v14);
    *(_QWORD *)a2 = v16;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    iter = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
             v23,
             &v26,
             v26);
    std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::erase(
      &dword_180346800,
      v25,
      *iter);
    throw;
  }
  return result;
}
