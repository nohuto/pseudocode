/*
 * XREFs of _lambda_d3343507d91c224a4894e5f9f7df72af_::_lambda_d3343507d91c224a4894e5f9f7df72af_ @ 0x10142BA5
 * Callers:
 *     std::function_long___stdcall(Windows::Foundation::Collections::IPropertySet__)_::function_long___stdcall(Windows::Foundation::Collections::IPropertySet__)___lambda_d3343507d91c224a4894e5f9f7df72af___ @ 0x1014265C (std--function_long___stdcall(Windows--Foundation--Collections--IPropertySet__)_--fun_ea_1014265C.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_d3343507d91c224a4894e5f9f7df72af__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x10143FC0 (std--_Func_impl_std--_Callable_obj__lambda_d3343507d91c224a4894e5f9f7df72af__0__std-_ea_10143FC0.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z @ 0x10137BE7 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z.c)
 */

_DWORD *__thiscall lambda_d3343507d91c224a4894e5f9f7df72af_::_lambda_d3343507d91c224a4894e5f9f7df72af_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // edi

  v2 = this;
  *this = *a2;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(this + 1, a2 + 1);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v2 + 3, a2 + 3);
  v2 += 5;
  *v2++ = a2[5];
  *v2++ = a2[6];
  *v2 = a2[7];
  v2[1] = a2[8];
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 9, a2 + 9);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 10, a2 + 10);
  return this;
}
