/*
 * XREFs of ?deallocate@?$allocate_helper@V?$allocator@D@std@@DV?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@@detail@sfl@@QEAAXPEAV?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@2boost@@_K@Z @ 0x1800DAFC0
 * Callers:
 *     _boost::detail::shared_count::shared_count_char___sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch$1 @ 0x180236AFF (_boost--detail--shared_count--shared_count_char___sfl--detail--array_deleter_char___ea_180236AFF.c)
 * Callees:
 *     <none>
 */

void __fastcall sfl::detail::allocate_helper<std::allocator<char>,char,boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>>::deallocate(
        __int64 a1,
        _QWORD *a2)
{
  unsigned __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx

  v3 = *(_QWORD *)(a1 + 8) + 64LL;
  if ( v3 >= 0x1000 )
  {
    v4 = *(a2 - 1);
    v5 = v3 + 39;
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, v5);
      __debugbreak();
      JUMPOUT(0x1800DB009LL);
    }
    a2 = (_QWORD *)*(a2 - 1);
  }
  operator delete(a2);
}
