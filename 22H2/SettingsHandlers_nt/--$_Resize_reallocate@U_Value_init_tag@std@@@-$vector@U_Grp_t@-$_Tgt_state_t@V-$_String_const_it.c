/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800CC540
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1800C8460 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(
        _QWORD *a1,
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
  _QWORD *v15; // rax
  unsigned __int64 v16; // rcx
  _OWORD *v17; // rdx
  _OWORD *v18; // rax
  _OWORD *v19; // rcx
  _OWORD *v20; // rcx
  unsigned __int64 v21; // rdx
  _BYTE *v22; // r8
  char *result; // rax
  __int64 v24; // [rsp+40h] [rbp+8h]

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
LABEL_30:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v4 = (__int64)(a1[1] - *a1) >> 4;
  v5 = (__int64)(a1[2] - *a1) >> 4;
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
  v24 = v7;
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
LABEL_29:
      _o__invalid_parameter_noinfo_noreturn(v13, v12);
      __debugbreak();
      goto LABEL_30;
    }
    v14 = (_QWORD *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v14 - 1) = v11;
  }
  v15 = &v14[2 * v4];
  try
  {
    v16 = a2 - v4;
    if ( a2 != v4 )
    {
      do
      {
        *v15 = 0LL;
        v15[1] = 0LL;
        v15 += 2;
        --v16;
      }
      while ( v16 );
    }
    v17 = (_OWORD *)a1[1];
    v18 = (_OWORD *)*a1;
    v19 = v14;
    while ( v18 != v17 )
      *v19++ = *v18++;
  }
  catch ( ... )
  {
    std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>::deallocate(
      (__int64)v19,
      v14,
      v24);
    throw;
  }
  v20 = (_OWORD *)*a1;
  if ( *a1 )
  {
    v21 = (a1[2] - (_QWORD)v20) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v21 < 0x1000 )
    {
LABEL_27:
      operator delete(v20);
      goto LABEL_28;
    }
    v12 = v21 + 39;
    v22 = (_BYTE *)*((_QWORD *)v20 - 1);
    v13 = (char *)((char *)v20 - v22);
    if ( (unsigned __int64)(v13 - 8) <= 0x1F )
    {
      v20 = v22;
      goto LABEL_27;
    }
    goto LABEL_29;
  }
LABEL_28:
  *a1 = v14;
  a1[1] = &v14[2 * a2];
  result = (char *)&v14[v8];
  a1[2] = &v14[v8];
  return result;
}
