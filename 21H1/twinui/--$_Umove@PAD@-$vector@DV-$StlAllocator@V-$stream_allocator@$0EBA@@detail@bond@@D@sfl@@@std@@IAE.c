/*
 * XREFs of ??$_Umove@PAD@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEPADPAD00@Z @ 0x10296BF7
 * Callers:
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXI@Z @ 0x1029EF00 (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEX.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_Uninit_move@PADPADV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@D@std@@YGPADPAD00AAU?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296F0E (--$_Uninit_move@PADPADV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@D@std@@YGPA.c)
 *     ?release@sp_counted_base@detail@boost@@QAEXXZ @ 0x102A07C3 (-release@sp_counted_base@detail@boost@@QAEXXZ.c)
 */

int __thiscall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Umove<char *>(
        _DWORD *this,
        int a2,
        int a3,
        int a4)
{
  volatile signed __int32 *v4; // esi
  int v5; // edi
  int v7; // [esp+1Ch] [ebp-10h]

  v4 = (volatile signed __int32 *)this[4];
  if ( v4 )
    _InterlockedIncrement(v4 + 1);
  v5 = std::_Uninit_move<char *,char *,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>,char>(
         a4,
         this,
         this,
         v7);
  if ( v4 )
    boost::detail::sp_counted_base::release((boost::detail::sp_counted_base *)v4);
  return v5;
}
