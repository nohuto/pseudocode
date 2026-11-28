/*
 * XREFs of ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1800471FC
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_0531efdc8ca071d0d5beafe189ce00f5___ @ 0x18004BB58 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--then__la.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x18004BE88 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSta.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800E818C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800E9620 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@41@@Z @ 0x1800EA84C (--$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@-$task@X@Concurrency@@QEBA-AV01@AEBV_lambd.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800ECD0C (-DeleteUserDictionary@@YAJXZ.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x1801985E0 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--then_.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x180198AA4 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache___--.c)
 * Callees:
 *     ??0invalid_operation@Concurrency@@QEAA@PEBD@Z @ 0x180046960 (--0invalid_operation@Concurrency@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x180226C00 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(
        __int64 a1,
        const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  Concurrency::invalid_operation::invalid_operation((Concurrency::invalid_operation *)pExceptionObject, a2);
  throw (Concurrency::invalid_operation *)pExceptionObject;
}
