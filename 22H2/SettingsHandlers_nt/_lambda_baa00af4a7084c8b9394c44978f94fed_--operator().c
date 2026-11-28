/*
 * XREFs of _lambda_baa00af4a7084c8b9394c44978f94fed_::operator() @ 0x18001F9E0
 * Callers:
 *     _anonymous_namespace_::_dynamic_initializer_for__c_errorResourceIds__ @ 0x180003D30 (_anonymous_namespace_--_dynamic_initializer_for__c_errorResourceIds__.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$_Insert_unverified@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@U_Not_a_node_tag@2@@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@U_Not_a_node_tag@1@@Z @ 0x18003BECC (--$_Insert_unverified@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
int *lambda_baa00af4a7084c8b9394c44978f94fed_::operator()()
{
  _QWORD *v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  char v6; // [rsp+20h] [rbp-60h]
  _BYTE v7[16]; // [rsp+40h] [rbp-40h] BYREF
  int v8; // [rsp+50h] [rbp-30h] BYREF
  char *v9[2]; // [rsp+58h] [rbp-28h] BYREF
  __m128i si128; // [rsp+68h] [rbp-18h]

  dword_180344840 = 0;
  qword_180344848 = 0LL;
  qword_180344850 = 0LL;
  v0 = operator new(0x38uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_180344848 = v0;
  qword_180344858 = 0LL;
  xmmword_180344860 = 0LL;
  qword_180344858 = (__int64)operator new(0x80uLL);
  v1 = qword_180344858 + 128;
  *((_QWORD *)&xmmword_180344860 + 1) = qword_180344858 + 128;
  memset64((void *)qword_180344858, (unsigned __int64)v0, 0x10uLL);
  *(_QWORD *)&xmmword_180344860 = v1;
  qword_180344870 = 7LL;
  qword_180344878 = 8LL;
  dword_180344840 = LODWORD(FLOAT_1_0);
  v8 = -2146498224;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v9[0]) = 0;
  std::wstring::assign(v9, L"SystemSettings_Accessibility_Braille_FodInstallFailed_NoPackageFound", v2);
  LOBYTE(v3) = v6;
  std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Insert_unverified<std::pair<long const,std::wstring>,std::_Not_a_node_tag>(
    v4,
    v7,
    &v8,
    v3);
  std::wstring::~wstring(v9);
  return &dword_180344840;
}
