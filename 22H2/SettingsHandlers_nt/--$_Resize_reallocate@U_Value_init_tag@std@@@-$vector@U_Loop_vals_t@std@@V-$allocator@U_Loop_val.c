/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800CA650
 * Callers:
 *     ??0?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0AEBV?$regex_traits@G@1@PEAV_Root_node@1@IW4syntax_option_type@regex_constants@1@W4match_flag_type@61@@Z @ 0x1800C7D84 (--0-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV-$r.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

char *__fastcall std::vector<std::_Loop_vals_t>::_Resize_reallocate<std::_Value_init_tag>(
        const void **a1,
        unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // r15
  size_t v9; // rdx
  size_t v10; // rcx
  void *v11; // rax
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  _QWORD *v14; // rbx
  __int64 v15; // rcx
  char *v16; // rcx
  unsigned __int64 v17; // rdx
  char *v18; // r8
  char *result; // rax
  __int64 v20; // [rsp+40h] [rbp+8h]

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
LABEL_27:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  v5 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4;
  v6 = v5 >> 1;
  if ( v5 <= 0xFFFFFFFFFFFFFFFLL - (v5 >> 1) )
  {
    v7 = v6 + v5;
    if ( v6 + v5 < a2 )
      v7 = a2;
  }
  else
  {
    v7 = a2;
  }
  v20 = v7;
  v8 = 2 * v7;
  v9 = 16 * v7;
  if ( v7 > 0xFFFFFFFFFFFFFFFLL )
    v9 = -1LL;
  if ( v9 < 0x1000 )
  {
    if ( v9 )
      v14 = operator new(v9);
    else
      v14 = 0LL;
  }
  else
  {
    v10 = v9 + 39;
    if ( v9 + 39 < v9 )
      v10 = -1LL;
    v11 = operator new(v10);
    if ( !v11 )
    {
LABEL_26:
      _o__invalid_parameter_noinfo_noreturn(v13, v12);
      __debugbreak();
      goto LABEL_27;
    }
    v14 = (_QWORD *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v14 - 1) = v11;
  }
  try
  {
    if ( a2 != v4 )
      memset_0(&v14[2 * v4], 0, 16 * (a2 - v4));
    memmove_0(v14, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
  }
  catch ( ... )
  {
    std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>::deallocate(
      v15,
      v14,
      v20);
    throw;
  }
  v16 = (char *)*a1;
  if ( *a1 )
  {
    v17 = ((_BYTE *)a1[2] - v16) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v17 < 0x1000 )
    {
LABEL_24:
      operator delete(v16);
      goto LABEL_25;
    }
    v12 = v17 + 39;
    v18 = (char *)*((_QWORD *)v16 - 1);
    v13 = (char *)(v16 - v18);
    if ( (unsigned __int64)(v13 - 8) <= 0x1F )
    {
      v16 = v18;
      goto LABEL_24;
    }
    goto LABEL_26;
  }
LABEL_25:
  *a1 = v14;
  a1[1] = &v14[2 * a2];
  result = (char *)&v14[v8];
  a1[2] = &v14[v8];
  return result;
}
