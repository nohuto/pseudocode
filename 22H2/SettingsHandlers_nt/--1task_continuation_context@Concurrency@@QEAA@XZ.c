/*
 * XREFs of ??1task_continuation_context@Concurrency@@QEAA@XZ @ 0x1800474FC
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e____::_1_::dtor$2 @ 0x18022F18C (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18022F18C.c)
 *     _Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075____::_1_::dtor$1 @ 0x18023780D (_Concurrency--task_void_--_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075____--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_continuation_context::~task_continuation_context(
        Concurrency::task_continuation_context *this)
{
  Concurrency::details::_ContextCallback::_Reset(this);
}
