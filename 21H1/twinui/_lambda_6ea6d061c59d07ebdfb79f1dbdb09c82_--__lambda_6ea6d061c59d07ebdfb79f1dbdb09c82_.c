/*
 * XREFs of _lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::__lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_ @ 0x10142D56
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x10142DEA (std--_Func_impl_std--_Callable_obj__lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__0__std--allocator_s.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@8@PAUEventRegistrationToken@@@Z @ 0x102CF760 (-ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QAE@XZ @ 0x101384D1 (--1-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IAEKXZ @ 0x102CD84A (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::__lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_(int this)
{
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(this + 24);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)(this + 20));
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>((_DWORD *)(this + 12));
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>((_DWORD *)(this + 4));
}
