/*
 * XREFs of ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18004B0E0
 * Callers:
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180046844 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800468A4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     ?_Reallocate_exactly@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAX_K@Z @ 0x18004B584 (-_Reallocate_exactly@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@s.c)
 *     ??$_Emplace_reallocate@D@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAPEADQEAD$$QEAD@Z @ 0x18004C498 (--$_Emplace_reallocate@D@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(_QWORD *a1)
{
  _QWORD *v2; // rbx
  unsigned __int64 v3; // rax
  _BYTE *v4; // rdx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  a1[130] = 1040LL;
  v2 = a1 + 131;
  a1[131] = 0LL;
  a1[132] = 0LL;
  a1[133] = a1;
  a1[134] = 0LL;
  a1[135] = 0LL;
  a1[136] = 0LL;
  v3 = a1[136];
  if ( v3 < 0x400 )
  {
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate_exactly(a1 + 131);
    v3 = v2[5];
  }
  v6 = 0;
  v4 = (_BYTE *)v2[4];
  if ( (_BYTE *)v3 == v4 )
  {
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Emplace_reallocate<char>(
      v2,
      v4,
      &v6);
  }
  else
  {
    *v4 = 0;
    ++v2[4];
  }
  return a1;
}
