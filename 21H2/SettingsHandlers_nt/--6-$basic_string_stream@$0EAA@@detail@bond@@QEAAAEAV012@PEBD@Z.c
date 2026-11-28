/*
 * XREFs of ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18004B064
 * Callers:
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180046844 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800468A4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x18004B000 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@D@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAPEADQEAD$$QEAD@Z @ 0x18004C498 (--$_Emplace_reallocate@D@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl.c)
 */

__int64 __fastcall bond::detail::basic_string_stream<1024>::operator<<(__int64 a1, _BYTE *a2)
{
  char v2; // r8
  _BYTE *v3; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  _BYTE *v7; // rdx
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = a2;
  if ( *a2 )
  {
    v5 = a1 + 1048;
    do
    {
      v6 = *(_QWORD *)(a1 + 1080);
      v9 = 0;
      *(_BYTE *)(v6 - 1) = v2;
      v7 = *(_BYTE **)(v5 + 32);
      if ( *(_BYTE **)(v5 + 40) == v7 )
      {
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Emplace_reallocate<char>(
          v5,
          v7,
          &v9);
      }
      else
      {
        *v7 = 0;
        ++*(_QWORD *)(v5 + 32);
      }
      v2 = *++v3;
    }
    while ( *v3 );
  }
  return a1;
}
