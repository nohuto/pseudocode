/*
 * XREFs of std::_Func_impl_no_alloc__lambda_003a2f4c60a0bcf3a73549655d46cf9c__void_::_Delete_this @ 0x1801824D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_003a2f4c60a0bcf3a73549655d46cf9c__void_::_Delete_this(
        char **a1,
        char a2)
{
  std::wstring::_Tidy_deallocate(a1 + 1);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
}
