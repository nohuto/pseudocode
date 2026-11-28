/*
 * XREFs of _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x18001F7DC
 * Callers:
 *     _anonymous_namespace_::_dynamic_initializer_for__c_errorSuccessHresults__ @ 0x180003D10 (_anonymous_namespace_--_dynamic_initializer_for__c_errorSuccessHresults__.c)
 * Callees:
 *     ??$_Insert_unverified@JU_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJU_Not_a_node_tag@1@@Z @ 0x18003BCDC (--$_Insert_unverified@JU_Not_a_node_tag@std@@@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$has.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int *__fastcall lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-20h]
  int v13; // [rsp+20h] [rbp-20h]
  int v14; // [rsp+20h] [rbp-20h]
  _BYTE v15[24]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+68h] [rbp+28h] BYREF

  v16 = a2;
  dword_180344800 = 0;
  Block = 0LL;
  qword_180344810 = 0LL;
  v2 = operator new(0x18uLL);
  *v2 = v2;
  v2[1] = v2;
  Block = v2;
  qword_180344818 = 0LL;
  xmmword_180344820 = 0LL;
  qword_180344818 = (__int64)operator new(0x80uLL);
  v3 = qword_180344818 + 128;
  *((_QWORD *)&xmmword_180344820 + 1) = qword_180344818 + 128;
  memset64((void *)qword_180344818, (unsigned __int64)v2, 0x10uLL);
  *(_QWORD *)&xmmword_180344820 = v3;
  qword_180344830 = 7LL;
  qword_180344838 = 8LL;
  dword_180344800 = LODWORD(FLOAT_1_0);
  LODWORD(v16) = 0;
  LOBYTE(v4) = 0;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert_unverified<long,std::_Not_a_node_tag>(
    0LL,
    v15,
    &v16,
    v4,
    1);
  LODWORD(v16) = -2147023255;
  LOBYTE(v5) = 105;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert_unverified<long,std::_Not_a_node_tag>(
    v6,
    v15,
    &v16,
    v5,
    v12);
  LODWORD(v16) = -2147021886;
  LOBYTE(v7) = -62;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert_unverified<long,std::_Not_a_node_tag>(
    v8,
    v15,
    &v16,
    v7,
    v13);
  LODWORD(v16) = -2147021885;
  LOBYTE(v9) = -61;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert_unverified<long,std::_Not_a_node_tag>(
    v10,
    v15,
    &v16,
    v9,
    v14);
  return &dword_180344800;
}
