/*
 * XREFs of ?_Complete@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ @ 0x180047094
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x18004ABA0 (-_CancelAndRunContinuations@-$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18004B354 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x18004C810 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightR.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x18004CAB0 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@USettings@BlueLightReduction@Data@W.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18005202C (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1800522A0 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800DC260 (-_CancelAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEA.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800DD414 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x18013AF40 (-_CancelAndRunContinuations@-$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_f32b443ea632ef746d685a25b08e7c2d__Concurrency::details::_TypeSelectorNoAsync_::_Perform @ 0x18013BD08 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_f32b443ea632ef746d685a25b0_ea_18013BD08.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x18019A850 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Inpu.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x18019AB10 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Dat.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801A48E4 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Window.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801A4B74 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@w.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_TaskCollectionBaseImpl::_Complete(char *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax

  v2 = _Mtx_lock((_Mtx_t)(this + 72));
  if ( v2 )
  {
    std::_Throw_C_error(v2);
    __debugbreak();
  }
  if ( *((int *)this + 44) < 2 )
    *((_DWORD *)this + 44) = 2;
  v3 = _Cnd_broadcast((_Cnd_t)this);
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = _Mtx_unlock((_Mtx_t)(this + 72));
  if ( v4 )
    std::_Throw_C_error(v4);
}
