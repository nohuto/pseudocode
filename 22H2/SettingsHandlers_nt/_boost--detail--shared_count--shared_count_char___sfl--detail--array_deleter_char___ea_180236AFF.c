/*
 * XREFs of _boost::detail::shared_count::shared_count_char___sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch$1 @ 0x180236AFF
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocate_helper@V?$allocator@D@std@@DV?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@@detail@sfl@@QEAAXPEAV?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@2boost@@_K@Z @ 0x1800DAFC0 (-deallocate@-$allocate_helper@V-$allocator@D@std@@DV-$sp_counted_impl_pda@PEADV-$array_deleter@D.c)
 *     _CxxThrowException_0 @ 0x180226C00 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn boost::detail::shared_count::shared_count_char___sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rdx

  v3 = *(_QWORD *)(a2 + 112);
  if ( *(_QWORD *)(v3 + 8) )
    *(_QWORD *)(v3 + 8) = 0LL;
  v4 = **(_QWORD ***)(a2 + 96);
  if ( v4 )
    sfl::detail::allocate_helper<std::allocator<char>,char,boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>>::deallocate(
      a2 + 32,
      v4);
  throw;
}
