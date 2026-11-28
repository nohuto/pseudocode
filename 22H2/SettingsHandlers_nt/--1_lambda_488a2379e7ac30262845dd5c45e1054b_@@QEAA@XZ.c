/*
 * XREFs of ??1_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@XZ @ 0x1800DA3A0
 * Callers:
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800DAB54 (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??_E?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x1800DC340 (--_E-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b.c)
 *     ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1800DC394 (-_Perform@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45.c)
 *     ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEAAX_N@Z @ 0x1800DCA90 (-_Delete_this@-$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_sav.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_488a2379e7ac30262845dd5c45e1054b____::_1_::dtor$0 @ 0x180236C0C (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_488.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_488a2379e7ac30262845dd5c45e1054b__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor$4 @ 0x180236D42 (_Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_store_save_resul.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _lambda_488a2379e7ac30262845dd5c45e1054b_::~_lambda_488a2379e7ac30262845dd5c45e1054b_(
        _lambda_488a2379e7ac30262845dd5c45e1054b_ *this)
{
  char *v1; // rdi
  __int64 v2; // rcx

  v1 = (char *)this + 40;
  std::string::~string((__int64)this + 232);
  v2 = *((_QWORD *)v1 + 19);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  std::wstring::~wstring((char **)v1 + 13);
  std::wstring::~wstring((char **)v1 + 9);
  std::wstring::~wstring((char **)v1 + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v1);
}
