/*
 * XREFs of Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_ @ 0x101382A4
 * Callers:
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::_scalar_deleting_destructor_ @ 0x10139470 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda5_ea_10139470.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::__PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_ @ 0x10138343 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHandle_bool__lamb.c)
 */

int __thiscall Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_(
        int *this)
{
  *this = (int)off_1000D1BC;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(this + 5);
  return Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::__PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_(this);
}
