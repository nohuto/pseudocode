/*
 * XREFs of ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z @ 0x1800DA40C
 * Callers:
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800D924C (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::detail::shared_count::shared_count(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // r14
  size_t v9; // rax
  size_t v10; // rcx
  void *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-38h] BYREF
  __int64 v19; // [rsp+28h] [rbp-30h]
  _QWORD *v20; // [rsp+30h] [rbp-28h]

  try
  {
    *a1 = 0LL;
    v19 = *(_QWORD *)(a4 + 8);
    v8 = *(_QWORD **)(a4 + 16);
    v20 = v8;
    v9 = v19 + 64;
    if ( (unsigned __int64)(v19 + 64) >= 0x1000 )
    {
      v10 = v19 + 103;
      if ( v19 + 103 < (unsigned __int64)(v19 + 64) )
        v10 = -1LL;
      v11 = operator new(v10);
      if ( v11 )
      {
        v14 = (char *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v14 - 1) = v11;
LABEL_11:
        *v8 = v14 + 64;
        *a1 = v14;
        v15 = *(_QWORD *)(a4 + 8);
        v16 = *(_QWORD *)(a4 + 16);
        *((_DWORD *)v14 + 2) = 1;
        *((_DWORD *)v14 + 3) = 1;
        *(_QWORD *)v14 = &boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::`vftable';
        *((_QWORD *)v14 + 2) = a2;
        *(_OWORD *)(v14 + 24) = *(_OWORD *)a3;
        *((_QWORD *)v14 + 6) = v15;
        *((_QWORD *)v14 + 7) = v16;
        goto LABEL_22;
      }
      v9 = _o__invalid_parameter_noinfo_noreturn(v13, v12);
      __debugbreak();
    }
    if ( v9 )
      v14 = (char *)operator new(v9);
    else
      v14 = 0LL;
    goto LABEL_11;
  }
  catch ( ... )
  {
    if ( *(_QWORD *)(a3 + 8) )
      *(_QWORD *)(a3 + 8) = 0LL;
    if ( *a1 )
      sfl::detail::allocate_helper<std::allocator<char>,char,boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>>::deallocate(&v18);
    throw;
  }
LABEL_22:
  if ( *(_QWORD *)(a3 + 8) )
    *(_QWORD *)(a3 + 8) = 0LL;
  return a1;
}
