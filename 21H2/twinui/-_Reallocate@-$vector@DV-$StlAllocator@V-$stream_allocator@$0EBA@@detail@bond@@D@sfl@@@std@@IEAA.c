/*
 * XREFs of ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x18027D5F4
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x180273A80 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x18027D868 (-_Reserve@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B9544 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$_Umove@PEAD@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAPEADPEAD00@Z @ 0x1802723B4 (--$_Umove@PEAD@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IE.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(
        __int64 *a1,
        size_t a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  size_t v6; // rax
  char *v7; // rdi
  __int64 v8; // r15
  volatile signed __int32 *v9; // rsi
  unsigned __int64 v10; // rcx
  char *result; // rax
  char *v13; // [rsp+58h] [rbp+10h]

  v4 = a1[5];
  v5 = *(_QWORD *)(v4 + 1040);
  if ( v5 < a2 )
  {
    v7 = (char *)operator new(a2);
  }
  else
  {
    v6 = v5 - a2;
    *(_QWORD *)(v4 + 1040) = v6;
    v7 = (char *)(v6 + v4);
  }
  try
  {
    v13 = v7;
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Umove<char *>(
      (__int64)a1,
      *a1,
      a1[1],
      (__int64)v7);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::deallocate(a1 + 3, v13);
    throw;
  }
  v8 = a1[1] - *a1;
  if ( *a1 )
  {
    v9 = (volatile signed __int32 *)a1[4];
    if ( v9 )
    {
      _InterlockedIncrement(v9 + 2);
      if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
        if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    v10 = a1[5];
    if ( *a1 >= v10 + 1040 || *a1 < v10 )
      operator delete((void *)*a1);
  }
  a1[2] = (__int64)&v7[a2];
  result = &v7[v8];
  a1[1] = (__int64)&v7[v8];
  *a1 = (__int64)v7;
  return result;
}
