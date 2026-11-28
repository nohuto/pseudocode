/*
 * XREFs of _lambda_d3343507d91c224a4894e5f9f7df72af_::_lambda_d3343507d91c224a4894e5f9f7df72af__0 @ 0x10142C00
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_d3343507d91c224a4894e5f9f7df72af__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x10143EA0 (std--_Func_impl_std--_Callable_obj__lambda_d3343507d91c224a4894e5f9f7df72af__0__std-_ea_10143EA0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ @ 0x102CD823 (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ.c)
 */

void *__thiscall lambda_d3343507d91c224a4894e5f9f7df72af_::_lambda_d3343507d91c224a4894e5f9f7df72af__0(
        void *this,
        _DWORD *a2)
{
  _DWORD *v2; // edi

  v2 = this;
  *(_DWORD *)this = *a2;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    (_DWORD *)this + 1,
    a2 + 1);
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    v2 + 3,
    a2 + 3);
  v2 += 5;
  *v2++ = a2[5];
  *v2++ = a2[6];
  *v2 = a2[7];
  v2[1] = a2[8];
  *((_DWORD *)this + 9) = a2[9];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((CFileExtensionVector **)this + 9);
  *((_DWORD *)this + 10) = a2[10];
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef();
  return this;
}
