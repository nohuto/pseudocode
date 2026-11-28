/*
 * XREFs of ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ @ 0x102CD823
 * Callers:
 *     _lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__0 @ 0x10142ADA (_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_--_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__0.c)
 *     _lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__1 @ 0x10142B24 (_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_--_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__1.c)
 *     _lambda_c050cc6b1912262f7df70c79220945fc_::_lambda_c050cc6b1912262f7df70c79220945fc_ @ 0x10142B6C (_lambda_c050cc6b1912262f7df70c79220945fc_--_lambda_c050cc6b1912262f7df70c79220945fc_.c)
 *     _lambda_d3343507d91c224a4894e5f9f7df72af_::_lambda_d3343507d91c224a4894e5f9f7df72af__0 @ 0x10142C00 (_lambda_d3343507d91c224a4894e5f9f7df72af_--_lambda_d3343507d91c224a4894e5f9f7df72af__0.c)
 *     _lambda_d3343507d91c224a4894e5f9f7df72af_::_lambda_d3343507d91c224a4894e5f9f7df72af__1 @ 0x10142C5D (_lambda_d3343507d91c224a4894e5f9f7df72af_--_lambda_d3343507d91c224a4894e5f9f7df72af__1.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_c050cc6b1912262f7df70c79220945fc__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x10143E40 (std--_Func_impl_std--_Callable_obj__lambda_c050cc6b1912262f7df70c79220945fc__0__std-_ea_10143E40.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(
        volatile signed __int32 **this)
{
  volatile signed __int32 *v1; // ecx
  unsigned int result; // eax

  v1 = *this;
  if ( v1 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::InternalAddRef(v1);
  return result;
}
