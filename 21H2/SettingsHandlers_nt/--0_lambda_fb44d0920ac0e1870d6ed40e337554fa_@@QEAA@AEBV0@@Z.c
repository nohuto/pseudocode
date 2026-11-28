/*
 * XREFs of ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z @ 0x1800DB02C
 * Callers:
 *     ??R_lambda_2ab0eae2480c424f7c7aa5c4fb7797a0_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800DA1A4 (--R_lambda_2ab0eae2480c424f7c7aa5c4fb7797a0_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800DB934 (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1800DD174 (-_Perform@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z @ 0x1800DDA30 (-_Copy@-$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_resul.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005558C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *__fastcall _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
        _lambda_fb44d0920ac0e1870d6ed40e337554fa_ *this,
        const struct _lambda_fb44d0920ac0e1870d6ed40e337554fa_ *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  char *v6; // rdi
  __int64 v7; // rcx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v4 = *((_QWORD *)a2 + 1);
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v5 = *((_QWORD *)a2 + 4);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  v6 = (char *)this + 40;
  std::wstring::wstring((_QWORD *)this + 5, (__int64)a2 + 40);
  std::wstring::wstring((_QWORD *)v6 + 4, (__int64)a2 + 72);
  std::wstring::wstring((_QWORD *)v6 + 8, (__int64)a2 + 104);
  *((_DWORD *)this + 34) = *((_DWORD *)a2 + 34);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v7 = *((_QWORD *)a2 + 19);
  *((_QWORD *)this + 19) = v7;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  *((_BYTE *)this + 160) = *((_BYTE *)a2 + 160);
  *((_BYTE *)this + 161) = *((_BYTE *)a2 + 161);
  *((_DWORD *)this + 41) = *((_DWORD *)a2 + 41);
  *((_BYTE *)this + 168) = *((_BYTE *)a2 + 168);
  *((_QWORD *)this + 22) = *((_QWORD *)a2 + 22);
  *((_DWORD *)this + 46) = *((_DWORD *)a2 + 46);
  std::string::string((_QWORD *)this + 24, (__int64)a2 + 192);
  return this;
}
