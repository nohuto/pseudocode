/*
 * XREFs of ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXXZ @ 0x1029F3B7
 * Callers:
 *     ??1?$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ @ 0x1029838B (--1-$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ.c)
 *     ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAE@XZ @ 0x10298A1A (--1-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?release@sp_counted_base@detail@boost@@QAEXXZ @ 0x102A07C3 (-release@sp_counted_base@detail@boost@@QAEXXZ.c)
 */

void __thiscall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Tidy(int this)
{
  volatile signed __int32 *v2; // ecx
  unsigned int v3; // ecx

  if ( *(_DWORD *)this )
  {
    v2 = *(volatile signed __int32 **)(this + 16);
    if ( v2 )
    {
      _InterlockedIncrement(v2 + 1);
      boost::detail::sp_counted_base::release((boost::detail::sp_counted_base *)v2);
    }
    v3 = *(_DWORD *)(this + 20);
    if ( *(_DWORD *)this >= v3 + 1040 || *(_DWORD *)this < v3 )
      operator delete(*(void **)this);
    *(_DWORD *)this = 0;
    *(_DWORD *)(this + 4) = 0;
    *(_DWORD *)(this + 8) = 0;
  }
}
