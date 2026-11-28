/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800CD4B0
 * Callers:
 *     ?_Resize@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEAAXI@Z @ 0x1800C9D1C (-_Resize@-$match_results@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Resize_reallocate<std::_Value_init_tag>(
        void **a1,
        unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // r15
  size_t v8; // rax
  size_t v9; // rcx
  void *v10; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  unsigned __int64 v14; // rcx
  _BYTE *v15; // rax
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _BYTE *v19; // r8
  unsigned __int64 v20; // rdx
  char *result; // rax
  __int64 v22; // [rsp+50h] [rbp+8h]

  if ( a2 > 0xAAAAAAAAAAAAAAALL )
LABEL_30:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) / 24;
  v5 = ((_BYTE *)a1[2] - (_BYTE *)*a1) / 24;
  if ( v5 <= 0xAAAAAAAAAAAAAAALL - (v5 >> 1) )
  {
    v6 = v5 + (v5 >> 1);
    if ( v6 < a2 )
      v6 = a2;
  }
  else
  {
    v6 = a2;
  }
  v22 = v6;
  v7 = 3 * v6;
  v8 = 24 * v6;
  if ( v6 > 0xAAAAAAAAAAAAAAALL )
    v8 = -1LL;
  if ( v8 < 0x1000 )
  {
    if ( v8 )
      v13 = operator new(v8);
    else
      v13 = 0LL;
  }
  else
  {
    v9 = v8 + 39;
    if ( v8 + 39 < v8 )
      v9 = -1LL;
    v10 = operator new(v9);
    if ( !v10 )
    {
LABEL_29:
      _o__invalid_parameter_noinfo_noreturn(v12, v11);
      __debugbreak();
      goto LABEL_30;
    }
    v13 = (_QWORD *)(((unsigned __int64)v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v13 - 1) = v10;
  }
  try
  {
    v14 = a2 - v4;
    if ( a2 != v4 )
    {
      v15 = &v13[2 * v4 + 2 + v4];
      do
      {
        *((_QWORD *)v15 - 2) = 0LL;
        *((_QWORD *)v15 - 1) = 0LL;
        *v15 = 0;
        v15 += 24;
        --v14;
      }
      while ( v14 );
    }
    v16 = a1[1];
    v17 = *a1;
    v18 = (__int64)v13;
    while ( v17 != v16 )
    {
      *(_OWORD *)v18 = *(_OWORD *)v17;
      *(_QWORD *)(v18 + 16) = v17[2];
      v18 += 24LL;
      v17 += 3;
    }
  }
  catch ( ... )
  {
    std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::deallocate(
      v18,
      v13,
      v22);
    throw;
  }
  v19 = *a1;
  if ( *a1 )
  {
    v20 = 24 * (((_BYTE *)a1[2] - v19) / 24);
    if ( v20 < 0x1000 )
    {
LABEL_27:
      operator delete(v19);
      goto LABEL_28;
    }
    v11 = v20 + 39;
    v12 = *((_QWORD *)v19 - 1);
    if ( (unsigned __int64)&v19[-v12 - 8] <= 0x1F )
    {
      v19 = (_BYTE *)*((_QWORD *)v19 - 1);
      goto LABEL_27;
    }
    goto LABEL_29;
  }
LABEL_28:
  *a1 = v13;
  a1[1] = &v13[3 * a2];
  result = (char *)&v13[v7];
  a1[2] = &v13[v7];
  return result;
}
