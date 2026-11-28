/*
 * XREFs of ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268
 * Callers:
 *     ??1_ExceptionHolder@details@Concurrency@@QEAA@XZ @ 0x180047424 (--1_ExceptionHolder@details@Concurrency@@QEAA@XZ.c)
 *     ??1_Internal_task_options@details@Concurrency@@QEAA@XZ @ 0x180047594 (--1_Internal_task_options@details@Concurrency@@QEAA@XZ.c)
 *     ??0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuation_context@2@Uscheduler_ptr@2@V_TaskCreationCallstack@12@W4_TaskInliningMode@12@@Z @ 0x1800475A4 (--0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuati.c)
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x180047678 (-_CreateOptions@_ThenImplOptions@details@Concurrency@@SA-AU123@AEBVtask_options@3@AEBVtask_conti.c)
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ @ 0x1800479E8 (--1_ThenImplOptions@details@Concurrency@@QEAA@XZ.c)
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x180047C80 (--1_Task_impl_base@details@Concurrency@@UEAA@XZ.c)
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x180047DAC (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180048778 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_0531efdc8ca071d0d5beafe189ce00f5___ @ 0x18004BB58 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--then__la.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x18004BE88 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSta.c)
 *     ??$?0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@Z @ 0x18004F254 (--$-0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@-$task@V-$cloud_store_data@USettings@BlueLight.c)
 *     ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x18004FAB8 (--$-0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@-$task@V-$cloud_store_data@UBlueLightReduction.c)
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800DAB54 (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x1800E8E7C (Concurrency--create_task__lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800E8EFC (Concurrency--create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___ @ 0x1800E8F7C (Concurrency--create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___.c)
 *     Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x1800E8FFC (Concurrency--create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x1800E9CA8 (Concurrency--task_void_--task_void___lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800E9E74 (Concurrency--task_void_--task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::task_void_::task_void___lambda_8b59e9fea287441c9f24b7cbbb7115d6___ @ 0x1800EA040 (Concurrency--task_void_--task_void___lambda_8b59e9fea287441c9f24b7cbbb7115d6___.c)
 *     Concurrency::task_void_::task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x1800EA20C (Concurrency--task_void_--task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800EA3D8 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     ??$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_46bcd20538be875b834c828d87b6132d_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@51@@Z @ 0x1800EA574 (--$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@-$task@E@Concurrency@@QEBA-AV-$task@X@1@AE.c)
 *     ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@41@@Z @ 0x1800EA84C (--$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@-$task@X@Concurrency@@QEBA-AV01@AEBV_lambd.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV?$task@X@Concurrency@@@std@@EEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800EB950 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV-$task@X@Concurren.c)
 *     Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x1800ED6D0 (Concurrency--create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 *     Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x1800ED750 (Concurrency--create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___.c)
 *     Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x1800ED7D0 (Concurrency--create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 *     Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___ @ 0x1800ED850 (Concurrency--create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___.c)
 *     Concurrency::task_void_::task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x1800ED8D0 (Concurrency--task_void_--task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 *     Concurrency::task_void_::task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x1800EDA9C (Concurrency--task_void_--task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___.c)
 *     Concurrency::task_void_::task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x1800EDC68 (Concurrency--task_void_--task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 *     Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2___ @ 0x1800EDE34 (Concurrency--task_void_--task_void___lambda_f1dbb7c63f6728a471796883cb1863c2___.c)
 *     Concurrency::create_task__lambda_f32b443ea632ef746d685a25b08e7c2d___ @ 0x180138738 (Concurrency--create_task__lambda_f32b443ea632ef746d685a25b08e7c2d___.c)
 *     Concurrency::task_long_::task_long___lambda_f32b443ea632ef746d685a25b08e7c2d___ @ 0x180139D10 (Concurrency--task_long_--task_long___lambda_f32b443ea632ef746d685a25b08e7c2d___.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x1801985E0 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--then_.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x180198AA4 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache___--.c)
 *     ??$?0V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@Z @ 0x18019F270 (--$-0V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@-$task@V-$cloud_store_data@URadialControllerSe.c)
 *     ??$?0V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@Z @ 0x18019FAE4 (--$-0V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@-$task@V-$cloud_store_data@URadialControllerSe.c)
 *     ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z @ 0x1801A0018 (--$-0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z @ 0x1801A0420 (--$-0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     _Concurrency::details::_ThenImplOptions::_ThenImplOptions_::_1_::dtor$0 @ 0x18022E867 (_Concurrency--details--_ThenImplOptions--_ThenImplOptions_--_1_--dtor$0.c)
 *     _Concurrency::details::_ThenImplOptions::_CreateOptions_::_1_::dtor$8 @ 0x18022E8C5 (_Concurrency--details--_ThenImplOptions--_CreateOptions_--_1_--dtor$8.c)
 *     _std::_Func_impl_no_alloc__lambda_c388ceb6e21ed47becc1ba6cbfc11075__void_Concurrency::task_void___::_Do_call_::_1_::dtor$2 @ 0x18022E8D7 (_std--_Func_impl_no_alloc__lambda_c388ceb6e21ed47becc1ba6cbfc11075__void_Concurrency--task_void_.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e____::_1_::dtor$1 @ 0x18022F17A (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--then.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b____::_1_::dtor$5 @ 0x18022F872 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18022F872.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1____::_1_::dtor$5 @ 0x180236C54 (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_180236C54.c)
 *     _Concurrency::create_task__lambda_f32b443ea632ef746d685a25b08e7c2d____::_1_::dtor$1 @ 0x18023759A (_Concurrency--create_task__lambda_f32b443ea632ef746d685a25b08e7c2d____--_1_--dtor$1.c)
 *     _Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor$3 @ 0x18023770B (_Concurrency--task_void_--task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____--_1_--dtor$3.c)
 *     _Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor$4 @ 0x18023773E (_Concurrency--task_void_--task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____--_1_--dtor$4.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$4 @ 0x1802377A7 (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_1802377A7.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$5 @ 0x1802377DA (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_1802377DA.c)
 *     _Concurrency::task_long_::task_long___lambda_f32b443ea632ef746d685a25b08e7c2d____::_1_::dtor$3 @ 0x180239DD1 (_Concurrency--task_long_--task_long___lambda_f32b443ea632ef746d685a25b08e7c2d____--_1_--dtor$3.c)
 *     _Concurrency::task_long_::task_long___lambda_f32b443ea632ef746d685a25b08e7c2d____::_1_::dtor$4 @ 0x180239E04 (_Concurrency--task_long_--task_long___lambda_f32b443ea632ef746d685a25b08e7c2d____--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack(
        Concurrency::details::_TaskCreationCallstack *this)
{
  char *v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // r8
  unsigned __int64 v5; // rdx
  char *v6; // rcx

  v2 = (char *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = (*((_QWORD *)this + 3) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v5 = v3 + 39;
      v6 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v6 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v5);
        __debugbreak();
        JUMPOUT(0x1800472CELL);
      }
      v2 = v4;
    }
    operator delete(v2);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}
