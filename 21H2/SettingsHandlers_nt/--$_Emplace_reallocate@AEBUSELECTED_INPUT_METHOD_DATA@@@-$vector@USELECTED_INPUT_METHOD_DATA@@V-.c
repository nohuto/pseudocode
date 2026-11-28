/*
 * XREFs of ??$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU2@AEBU2@@Z @ 0x1801DEC6C
 * Callers:
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_83e98d1a4926b3425bac7d6da330651b___ @ 0x1801DEAC8 (std--for_each_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsign.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 */

char *__fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Emplace_reallocate<SELECTED_INPUT_METHOD_DATA const &>(
        const void **a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // r12
  size_t v13; // rdx
  size_t v14; // rcx
  void *v15; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // rbx
  char *v19; // r15
  char *v20; // rcx
  __int64 v21; // rax
  _BYTE *v22; // r8
  _BYTE *v23; // rdx
  void *v24; // rcx
  size_t v25; // r8
  __int64 v26; // rcx
  _BYTE *v27; // r8
  unsigned __int64 v28; // rdx
  __int64 v30; // [rsp+58h] [rbp+10h]

  v6 = (a2 - (_BYTE *)*a1) / 684;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) / 684;
  if ( v7 == 0x5FD017F405FD01LL )
LABEL_28:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = ((_BYTE *)a1[2] - (_BYTE *)*a1) / 684;
  v10 = v9 >> 1;
  if ( v9 <= 0x5FD017F405FD01LL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v30 = v11;
  v12 = 684 * v11;
  v13 = 684 * v11;
  if ( v11 > 0x5FD017F405FD01LL )
    v13 = -1LL;
  if ( v13 < 0x1000 )
  {
    if ( v13 )
      v18 = operator new(v13);
    else
      v18 = 0LL;
  }
  else
  {
    v14 = v13 + 39;
    if ( v13 + 39 < v13 )
      v14 = -1LL;
    v15 = operator new(v14);
    if ( !v15 )
    {
LABEL_27:
      _o__invalid_parameter_noinfo_noreturn(v17, v16);
      __debugbreak();
      goto LABEL_28;
    }
    v18 = (_QWORD *)(((unsigned __int64)v15 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v18 - 1) = v15;
  }
  try
  {
    v19 = (char *)v18 + 684 * v6;
    v20 = v19;
    v21 = 5LL;
    do
    {
      *(_OWORD *)v20 = *(_OWORD *)a3;
      *((_OWORD *)v20 + 1) = *(_OWORD *)(a3 + 16);
      *((_OWORD *)v20 + 2) = *(_OWORD *)(a3 + 32);
      *((_OWORD *)v20 + 3) = *(_OWORD *)(a3 + 48);
      *((_OWORD *)v20 + 4) = *(_OWORD *)(a3 + 64);
      *((_OWORD *)v20 + 5) = *(_OWORD *)(a3 + 80);
      *((_OWORD *)v20 + 6) = *(_OWORD *)(a3 + 96);
      v20 += 128;
      *((_OWORD *)v20 - 1) = *(_OWORD *)(a3 + 112);
      a3 += 128LL;
      --v21;
    }
    while ( v21 );
    *(_OWORD *)v20 = *(_OWORD *)a3;
    *((_OWORD *)v20 + 1) = *(_OWORD *)(a3 + 16);
    *((_QWORD *)v20 + 4) = *(_QWORD *)(a3 + 32);
    *((_DWORD *)v20 + 10) = *(_DWORD *)(a3 + 40);
    v22 = a1[1];
    v23 = *a1;
    v24 = v18;
    if ( a2 == v22 )
    {
      v25 = v22 - v23;
    }
    else
    {
      memmove_0(v18, v23, a2 - (_BYTE *)*a1);
      v24 = v19 + 684;
      v25 = (_BYTE *)a1[1] - a2;
      v23 = a2;
    }
    memmove_0(v24, v23, v25);
  }
  catch ( ... )
  {
    std::allocator<SELECTED_INPUT_METHOD_DATA>::deallocate(v26, v18, v30);
    throw;
  }
  v27 = *a1;
  if ( *a1 )
  {
    v28 = 684 * (((_BYTE *)a1[2] - v27) / 684);
    if ( v28 < 0x1000 )
    {
LABEL_25:
      operator delete(v27);
      goto LABEL_26;
    }
    v16 = v28 + 39;
    v17 = *((_QWORD *)v27 - 1);
    if ( (unsigned __int64)&v27[-v17 - 8] <= 0x1F )
    {
      v27 = (_BYTE *)*((_QWORD *)v27 - 1);
      goto LABEL_25;
    }
    goto LABEL_27;
  }
LABEL_26:
  *a1 = v18;
  a1[1] = (char *)v18 + 684 * v8;
  a1[2] = (char *)v18 + v12;
  return v19;
}
