/*
 * XREFs of _lambda_7df817037122cb5720e14cd3f682c895_::__lambda_7df817037122cb5720e14cd3f682c895_ @ 0x1801BF7AC
 * Callers:
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_7df817037122cb5720e14cd3f682c895__void_ @ 0x1801BE054 (std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_7df817037122cb5720e14cd3.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801C51B4 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     std::_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long_::_Delete_this @ 0x1801D4720 (std--_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long_--_Delete_this.c)
 *     _std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_7df817037122cb5720e14cd3f682c895__void__::_1_::dtor$0 @ 0x1802C9D18 (_std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_7df817037122cb5720e14cd.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$35 @ 0x1802CA62C (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$35.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_7df817037122cb5720e14cd3f682c895_::__lambda_7df817037122cb5720e14cd3f682c895_(__int64 a1)
{
  __int64 v2; // rdx
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx

  std::wstring::_Tidy_deallocate((char **)(a1 + 88));
  v3 = *(std::_Ref_count_base **)(a1 + 80);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = a1 + 8;
  if ( v4 )
  {
    LOBYTE(v2) = v4 != v5;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, v2);
    *(_QWORD *)(v5 + 56) = 0LL;
  }
}
