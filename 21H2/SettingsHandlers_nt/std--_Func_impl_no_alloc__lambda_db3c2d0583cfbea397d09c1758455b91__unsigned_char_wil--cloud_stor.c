/*
 * XREFs of std::_Func_impl_no_alloc__lambda_db3c2d0583cfbea397d09c1758455b91__unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_Delete_this @ 0x180050C40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_db3c2d0583cfbea397d09c1758455b91__unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_Delete_this(
        char *Block,
        __int64 a2)
{
  char *v2; // rdi
  char *v4; // rcx
  char v5; // si

  v2 = Block + 8;
  v4 = (char *)*((_QWORD *)Block + 8);
  v5 = a2;
  if ( v4 )
  {
    LOBYTE(a2) = v4 != v2;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 32LL))(v4, a2);
    *((_QWORD *)v2 + 7) = 0LL;
  }
  if ( v5 )
    operator delete(Block);
}
