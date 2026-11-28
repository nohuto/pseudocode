/*
 * XREFs of _lambda_93791177310ae1ffeb5f377535d0ff52_::__lambda_93791177310ae1ffeb5f377535d0ff52_ @ 0x1801BF800
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1801C4190 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO__ea_1801C4190.c)
 *     std::_Func_impl_no_alloc__lambda_93791177310ae1ffeb5f377535d0ff52__void_long__GUID__GUID_::_Delete_this @ 0x1801D4760 (std--_Func_impl_no_alloc__lambda_93791177310ae1ffeb5f377535d0ff52__void_long__GUID__GUID_--_Dele.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_93791177310ae1ffeb5f377535d0ff52_::__lambda_93791177310ae1ffeb5f377535d0ff52_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)a1[3];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(a1);
}
