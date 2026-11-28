/*
 * XREFs of ??1_lambda_a46e73cccae2bada27221a08c6dd354b_@@QEAA@XZ @ 0x1800DA648
 * Callers:
 *     __lambda_2ab0eae2480c424f7c7aa5c4fb7797a0_::operator()_::_1_::dtor$2 @ 0x180238015 (__lambda_2ab0eae2480c424f7c7aa5c4fb7797a0_--operator()_--_1_--dtor$2.c)
 *     _std::_Func_impl_no_alloc__lambda_488a2379e7ac30262845dd5c45e1054b__wil::cloud_store_save_result_::_Do_call_::_1_::dtor$0 @ 0x180238480 (_std--_Func_impl_no_alloc__lambda_488a2379e7ac30262845dd5c45e1054b__wil--cloud_store_save_result.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _lambda_a46e73cccae2bada27221a08c6dd354b_::~_lambda_a46e73cccae2bada27221a08c6dd354b_(
        _lambda_a46e73cccae2bada27221a08c6dd354b_ *this)
{
  __int64 v2; // rcx

  std::string::~string((__int64)this + 192);
  v2 = *((_QWORD *)this + 19);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  std::wstring::~wstring((char **)this + 13);
  std::wstring::~wstring((char **)this + 9);
  std::wstring::~wstring((char **)this + 5);
  wil::cloud_store::~cloud_store(this);
}
