/*
 * XREFs of _lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__0 @ 0x10142ADA
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x10143E00 (std--_Func_impl_std--_Callable_obj__lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__0__std-_ea_10143E00.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ @ 0x102CD823 (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ.c)
 */

void *__thiscall lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__0(
        void *this,
        _DWORD *a2)
{
  *(_DWORD *)this = *a2;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    (_DWORD *)this + 1,
    a2 + 1);
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    (_DWORD *)this + 3,
    a2 + 3);
  *((_DWORD *)this + 5) = a2[5];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((CFileExtensionVector **)this + 5);
  *((_DWORD *)this + 6) = a2[6];
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef();
  return this;
}
