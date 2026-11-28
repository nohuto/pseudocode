/*
 * XREFs of std::_Callable_base__lambda_c050cc6b1912262f7df70c79220945fc__0_::_Callable_base__lambda_c050cc6b1912262f7df70c79220945fc__0___lambda_c050cc6b1912262f7df70c79220945fc___ @ 0x101425D5
 * Callers:
 *     std::function_long___stdcall(Windows::Foundation::Collections::IPropertySet__)_::function_long___stdcall(Windows::Foundation::Collections::IPropertySet__)___lambda_c050cc6b1912262f7df70c79220945fc___ @ 0x10142611 (std--function_long___stdcall(Windows--Foundation--Collections--IPropertySet__)_--fun_ea_10142611.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_c050cc6b1912262f7df70c79220945fc__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x10143F80 (std--_Func_impl_std--_Callable_obj__lambda_c050cc6b1912262f7df70c79220945fc__0__std-_ea_10143F80.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z @ 0x10137BE7 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z.c)
 */

int *__thiscall std::_Callable_base__lambda_c050cc6b1912262f7df70c79220945fc__0_::_Callable_base__lambda_c050cc6b1912262f7df70c79220945fc__0___lambda_c050cc6b1912262f7df70c79220945fc___(
        int *this,
        int *a2)
{
  *this = *a2;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(this + 1, a2 + 1);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(this + 3, a2 + 3);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 5, a2 + 5);
  return this;
}
