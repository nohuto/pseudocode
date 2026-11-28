/*
 * XREFs of ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAX_K@Z @ 0x1800CDA30
 * Callers:
 *     ?_Copy_assign@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1800CB80C (-_Copy_assign@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simpl.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CD800 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Buy_raw(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v2; // rdi
  size_t v3; // r8
  size_t v5; // rcx
  void *v6; // rax
  __int64 v7; // rdx
  void *v8; // rcx
  _QWORD *v9; // rax
  char *result; // rax

  v2 = 2 * a2;
  v3 = 16 * a2;
  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    v3 = -1LL;
  if ( v3 >= 0x1000 )
  {
    v5 = v3 + 39;
    if ( v3 + 39 < v3 )
      v5 = -1LL;
    v6 = operator new(v5);
    v8 = v6;
    if ( v6 )
    {
      v9 = (_QWORD *)(((unsigned __int64)v6 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v9 - 1) = v8;
      goto LABEL_11;
    }
    _o__invalid_parameter_noinfo_noreturn(0LL, v7);
    __debugbreak();
  }
  v9 = 0LL;
  if ( v3 )
    v9 = operator new(v3);
LABEL_11:
  *a1 = v9;
  a1[1] = v9;
  result = (char *)&v9[v2];
  a1[2] = result;
  return result;
}
