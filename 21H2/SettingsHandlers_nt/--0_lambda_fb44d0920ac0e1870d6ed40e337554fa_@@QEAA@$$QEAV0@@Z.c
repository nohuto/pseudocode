/*
 * XREFs of ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z @ 0x1800DBBC8
 * Callers:
 *     ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1800DD174 (-_Perform@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800DD8C0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_re.c)
 *     ?_Move@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEAAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z @ 0x1800DD9D0 (-_Move@-$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_resul.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005558C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  v4 = a1 + 40;
  std::wstring::wstring((_QWORD *)(a1 + 40), a2 + 40);
  std::wstring::wstring((_QWORD *)(v4 + 32), a2 + 72);
  std::wstring::wstring((_QWORD *)(v4 + 64), a2 + 104);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  v5 = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a2 + 152) = 0LL;
  *(_QWORD *)(a1 + 152) = v5;
  *(_BYTE *)(a1 + 160) = *(_BYTE *)(a2 + 160);
  *(_BYTE *)(a1 + 161) = *(_BYTE *)(a2 + 161);
  *(_DWORD *)(a1 + 164) = *(_DWORD *)(a2 + 164);
  *(_BYTE *)(a1 + 168) = *(_BYTE *)(a2 + 168);
  *(_QWORD *)(a1 + 176) = *(_QWORD *)(a2 + 176);
  *(_DWORD *)(a1 + 184) = *(_DWORD *)(a2 + 184);
  std::string::string((_QWORD *)(a1 + 192), a2 + 192);
  return a1;
}
