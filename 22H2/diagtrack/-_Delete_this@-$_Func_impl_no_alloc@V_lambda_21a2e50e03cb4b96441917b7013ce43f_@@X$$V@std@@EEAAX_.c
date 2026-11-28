/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_21a2e50e03cb4b96441917b7013ce43f_@@X$$V@std@@EEAAX_N@Z @ 0x18016D7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_21a2e50e03cb4b96441917b7013ce43f_,void,>::_Delete_this(
        char **a1,
        char a2)
{
  std::wstring::_Tidy_deallocate(a1 + 3);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
}
