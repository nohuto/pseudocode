/*
 * XREFs of wistd::__function::__func__lambda_4a6365868432df7bc162e979e69f9df4__void___cdecl(enum_wil::RegistryChangeKind)_::_scalar_deleting_destructor_ @ 0x180274E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

char **__fastcall wistd::__function::__func__lambda_4a6365868432df7bc162e979e69f9df4__void___cdecl_enum_wil::RegistryChangeKind__::_scalar_deleting_destructor_(
        char **a1,
        char a2)
{
  std::wstring::_Tidy_deallocate(a1 + 2);
  *a1 = (char *)&Microsoft::Diagnostics::IManagedHost::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
