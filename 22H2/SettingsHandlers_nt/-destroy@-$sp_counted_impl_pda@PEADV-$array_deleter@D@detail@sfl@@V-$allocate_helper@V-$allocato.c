/*
 * XREFs of ?destroy@?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@UEAAXXZ @ 0x1800DB050
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::destroy(
        _QWORD *Block)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  __int64 v3; // rcx

  v1 = Block[6];
  v2 = Block;
  (*(void (__fastcall **)(_QWORD *, _QWORD))*Block)(Block, 0LL);
  if ( (unsigned __int64)(v1 + 64) >= 0x1000 )
  {
    v3 = *(v2 - 1);
    if ( (unsigned __int64)v2 - v3 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v3, v1 + 103);
      __debugbreak();
      JUMPOUT(0x1800DB0B3LL);
    }
    v2 = (_QWORD *)*(v2 - 1);
  }
  operator delete(v2);
}
