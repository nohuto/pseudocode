/*
 * XREFs of ?_Do_if@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x180045D6C
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180045390 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x180020A04 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x18004504C (--0-$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180045390 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_K@Z @ 0x180045F18 (-_Buy_raw@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@s.c)
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x180045F6C (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x180046048 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004609C (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$assign@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@X@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@QEAAXPEAU_Grp_t@?$_Tgt_state_t@PEB_W@1@0@Z @ 0x180046134 (--$assign@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@X@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$a.c)
 *     ??1?$_Tgt_state_t@PEB_W@std@@QEAA@XZ @ 0x18004622C (--1-$_Tgt_state_t@PEB_W@std@@QEAA@XZ.c)
 *     ??1?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@QEAA@XZ @ 0x180046254 (--1-$vector@V-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_if(
        __int64 a1,
        __int64 a2)
{
  const void **v4; // r12
  char v5; // si
  __int64 v6; // rdx
  size_t v7; // rdi
  char *v8; // rbx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // [rsp+28h] [rbp-49h] BYREF
  _BYTE v13[32]; // [rsp+30h] [rbp-41h] BYREF
  void *v14; // [rsp+50h] [rbp-21h] BYREF
  __int128 v15; // [rsp+58h] [rbp-19h]
  _BYTE v16[64]; // [rsp+68h] [rbp-9h] BYREF

  v12 = *(_QWORD *)a1;
  std::vector<bool>::vector<bool>(v13, a1 + 8);
  v4 = (const void **)(a1 + 40);
  v5 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v6 = *(_QWORD *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 40) != v6 )
  {
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
      &v14,
      (v6 - (__int64)*v4) >> 4);
    v7 = *(_QWORD *)(a1 + 48) - (_QWORD)*v4;
    v8 = (char *)v14;
    memmove_0(v14, *v4, v7);
    *(_QWORD *)&v15 = &v8[v7];
  }
  if ( !a2 )
    goto LABEL_9;
  do
  {
    *(_QWORD *)a1 = v12;
    std::vector<bool>::operator=(a1 + 8, v13);
    if ( v4 != (const void **)&v14 )
      std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::assign<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,void>(
        a1 + 40,
        v14,
        v15);
    if ( std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
           a1,
           *(_QWORD *)(a2 + 16)) )
    {
      break;
    }
    a2 = *(_QWORD *)(a2 + 40);
  }
  while ( a2 );
  if ( !a2 )
    goto LABEL_9;
  if ( !*(_BYTE *)(a1 + 200) )
  {
    v5 = 1;
LABEL_9:
    std::vector<std::tuple<long,__int64>>::~vector<std::tuple<long,__int64>>(&v14);
    std::vector<unsigned int>::_Tidy((__int64)v13);
    return v5;
  }
  std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>((__int64)v16, a1);
  v10 = (*(_QWORD *)a1 - v12) >> 1;
  while ( 1 )
  {
    a2 = *(_QWORD *)(a2 + 40);
    if ( !a2 )
      break;
    std::_Tgt_state_t<wchar_t const *>::operator=(a1, &v12);
    if ( std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
           a1,
           *(_QWORD *)(a2 + 16)) )
    {
      v11 = (*(_QWORD *)a1 - v12) >> 1;
      if ( v10 < v11 )
      {
        std::_Tgt_state_t<wchar_t const *>::operator=(v16, a1);
        v10 = v11;
      }
    }
  }
  std::_Tgt_state_t<wchar_t const *>::operator=(a1, v16);
  std::_Tgt_state_t<wchar_t const *>::~_Tgt_state_t<wchar_t const *>(v16);
  std::_Tgt_state_t<wchar_t const *>::~_Tgt_state_t<wchar_t const *>(&v12);
  return 1;
}
