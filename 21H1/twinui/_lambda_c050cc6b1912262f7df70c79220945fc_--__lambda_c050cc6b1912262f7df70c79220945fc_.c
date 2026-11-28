/*
 * XREFs of _lambda_c050cc6b1912262f7df70c79220945fc_::__lambda_c050cc6b1912262f7df70c79220945fc_ @ 0x10142D84
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_c050cc6b1912262f7df70c79220945fc__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_c050cc6b1912262f7df70c79220945fc__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x10142E05 (std--_Func_impl_std--_Callable_obj__lambda_c050cc6b1912262f7df70c79220945fc__0__std--allocator_s.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x102CFC90 (-ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOption.c)
 * Callees:
 *     ??1?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QAE@XZ @ 0x101384D1 (--1-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IAEKXZ @ 0x102CD84A (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall lambda_c050cc6b1912262f7df70c79220945fc_::__lambda_c050cc6b1912262f7df70c79220945fc_(_DWORD *this)
{
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(this + 5);
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(this + 3);
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(this + 1);
}
