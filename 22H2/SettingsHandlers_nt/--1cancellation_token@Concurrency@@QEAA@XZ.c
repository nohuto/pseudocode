/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x180046FC0
 * Callers:
 *     _Concurrency::task_options::task_options_::_1_::dtor$2 @ 0x18022E851 (_Concurrency--task_options--task_options_--_1_--dtor$2.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_____lambda_e0fd177ccb7d24a079d2a555b7ad3de5____::_1_::dtor$4 @ 0x18022F860 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_18022F860.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1____::_1_::dtor$4 @ 0x180236C42 (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_180236C42.c)
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$0 @ 0x18023749E (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$0.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$18 @ 0x1802376BF (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_1802376BF.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$24 @ 0x1802376D5 (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_1802376D5.c)
 *     _Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor$2 @ 0x1802376F9 (_Concurrency--task_void_--task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____--_1_--dtor$2.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$3 @ 0x180237795 (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_180237795.c)
 *     _Concurrency::task_long_::task_long___lambda_f32b443ea632ef746d685a25b08e7c2d____::_1_::dtor$2 @ 0x180239DBF (_Concurrency--task_long_--task_long___lambda_f32b443ea632ef746d685a25b08e7c2d____--_1_--dtor$2.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b____::_1_::dtor$4 @ 0x18023EAEB (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18023EAEB.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx

  v2 = *this;
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  *this = 0LL;
}
