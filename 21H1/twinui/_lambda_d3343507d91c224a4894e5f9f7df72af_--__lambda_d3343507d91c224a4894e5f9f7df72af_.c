/*
 * XREFs of _lambda_d3343507d91c224a4894e5f9f7df72af_::__lambda_d3343507d91c224a4894e5f9f7df72af_ @ 0x10142DA2
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_d3343507d91c224a4894e5f9f7df72af__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_d3343507d91c224a4894e5f9f7df72af__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x10142E20 (std--_Func_impl_std--_Callable_obj__lambda_d3343507d91c224a4894e5f9f7df72af__0__std--allocator_s.c)
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@00U_GUID@@PAUIInspectable@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@9@PAUEventRegistrationToken@@@Z @ 0x102CF9D0 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@00U_GUID@@PAUIInspect.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QAE@XZ @ 0x101384D1 (--1-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IAEKXZ @ 0x102CD84A (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall lambda_d3343507d91c224a4894e5f9f7df72af_::__lambda_d3343507d91c224a4894e5f9f7df72af_(int this)
{
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(this + 40);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)(this + 36));
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>((_DWORD *)(this + 12));
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>((_DWORD *)(this + 4));
}
