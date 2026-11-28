/*
 * XREFs of ??0?$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ @ 0x10297972
 * Callers:
 *     ?EofException@InputBuffer@bond@@IBEXI@Z @ 0x1029A531 (-EofException@InputBuffer@bond@@IBEXI@Z.c)
 *     ?UnknownProtocolException@bond@@YGXXZ @ 0x1029C841 (-UnknownProtocolException@bond@@YGXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXI@Z @ 0x1029EF00 (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEX.c)
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAEX$$QAD@Z @ 0x102A0647 (-push_back@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAEX$$.c)
 */

_DWORD *__thiscall bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(_DWORD *this)
{
  _BYTE v3[9]; // [esp+17h] [ebp-Dh] BYREF
  int v4; // [esp+20h] [ebp-4h]

  this[260] = 1040;
  this[261] = 0;
  this[262] = 0;
  this[263] = 0;
  this[264] = 0;
  this[265] = 0;
  this[266] = this;
  v4 = 0;
  if ( (unsigned int)(this[263] - this[261]) < 0x400 )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(0x400u);
  v3[0] = 0;
  std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(v3);
  return this;
}
