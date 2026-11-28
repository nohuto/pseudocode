/*
 * XREFs of ?_Buy_raw@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1800C912C
 * Callers:
 *     ??0?$_Bt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CA7C8 (--0-$_Bt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@s.c)
 *     ?_Copy_assign@?$vector@IV?$allocator@I@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1800CAC28 (-_Copy_assign@-$vector@IV-$allocator@I@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@2@@Z.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1800CD668 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<unsigned int>::_Buy_raw(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v2; // rdi
  size_t v3; // r8
  size_t v5; // rcx
  void *v6; // rax
  __int64 v7; // rdx
  void *v8; // rcx
  _QWORD *v9; // rax
  char *result; // rax

  v2 = 4 * a2;
  v3 = 4 * a2;
  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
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
  result = (char *)v9 + v2;
  a1[2] = result;
  return result;
}
