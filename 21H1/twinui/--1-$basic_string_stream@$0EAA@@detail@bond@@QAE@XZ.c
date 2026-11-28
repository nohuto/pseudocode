/*
 * XREFs of ??1?$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ @ 0x1029838B
 * Callers:
 *     ?EofException@InputBuffer@bond@@IBEXI@Z @ 0x1029A531 (-EofException@InputBuffer@bond@@IBEXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXXZ @ 0x1029F3B7 (-_Tidy@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXXZ.c)
 *     ?release@sp_counted_base@detail@boost@@QAEXXZ @ 0x102A07C3 (-release@sp_counted_base@detail@boost@@QAEXXZ.c)
 */

void __thiscall bond::detail::basic_string_stream<1024>::~basic_string_stream<1024>(char *this)
{
  char *v1; // esi
  boost::detail::sp_counted_base *v2; // ecx

  v1 = this + 1044;
  std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Tidy(this + 1044);
  v2 = (boost::detail::sp_counted_base *)*((_DWORD *)v1 + 4);
  if ( v2 )
    boost::detail::sp_counted_base::release(v2);
}
