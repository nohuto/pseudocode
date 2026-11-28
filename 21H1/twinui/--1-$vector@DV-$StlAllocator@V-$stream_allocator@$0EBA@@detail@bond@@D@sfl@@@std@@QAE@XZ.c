/*
 * XREFs of ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAE@XZ @ 0x10298A1A
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ @ 0x10297972 (--0-$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXXZ @ 0x1029F3B7 (-_Tidy@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXXZ.c)
 *     ?release@sp_counted_base@detail@boost@@QAEXXZ @ 0x102A07C3 (-release@sp_counted_base@detail@boost@@QAEXXZ.c)
 */

void __thiscall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::~vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>(
        _DWORD *this)
{
  boost::detail::sp_counted_base *v2; // ecx

  std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Tidy(this);
  v2 = (boost::detail::sp_counted_base *)this[4];
  if ( v2 )
    boost::detail::sp_counted_base::release(v2);
}
