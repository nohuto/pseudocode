/*
 * XREFs of _lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_ @ 0x10142A92
 * Callers:
 *     std::function_long___stdcall(Windows::Foundation::Collections::IPropertySet__)_::function_long___stdcall(Windows::Foundation::Collections::IPropertySet__)___lambda_6ea6d061c59d07ebdfb79f1dbdb09c82___ @ 0x1014258A (std--function_long___stdcall(Windows--Foundation--Collections--IPropertySet__)_--function_long__.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x10143F40 (std--_Func_impl_std--_Callable_obj__lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__0__std-_ea_10143F40.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z @ 0x10137BE7 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z.c)
 */

int *__thiscall lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_(int *this, int *a2)
{
  *this = *a2;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(this + 1, a2 + 1);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(this + 3, a2 + 3);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 5, a2 + 5);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 6, a2 + 6);
  return this;
}
