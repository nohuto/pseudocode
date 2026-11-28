/*
 * XREFs of ??6?$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@PBD@Z @ 0x102997BD
 * Callers:
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@I@Z @ 0x10299769 (--6-$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@I@Z.c)
 *     ?EofException@InputBuffer@bond@@IBEXI@Z @ 0x1029A531 (-EofException@InputBuffer@bond@@IBEXI@Z.c)
 *     ?UnknownProtocolException@bond@@YGXXZ @ 0x1029C841 (-UnknownProtocolException@bond@@YGXXZ.c)
 * Callees:
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAEX$$QAD@Z @ 0x102A0647 (-push_back@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAEX$$.c)
 */

_DWORD *__thiscall bond::detail::basic_string_stream<1024>::operator<<(_DWORD *this, char *a2)
{
  char *v2; // edi
  char i; // cl
  int v5; // eax
  char v7; // [esp+Bh] [ebp-1h] BYREF

  v2 = a2;
  for ( i = *a2; *v2; i = *v2 )
  {
    v5 = this[262];
    v7 = 0;
    *(_BYTE *)(v5 - 1) = i;
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(&v7);
    ++v2;
  }
  return this;
}
