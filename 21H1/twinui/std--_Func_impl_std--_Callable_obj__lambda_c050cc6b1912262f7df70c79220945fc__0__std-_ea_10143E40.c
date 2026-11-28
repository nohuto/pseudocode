/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_c050cc6b1912262f7df70c79220945fc__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x10143E40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ @ 0x102CD823 (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ.c)
 */

_DWORD *__thiscall std::_Func_impl_std::_Callable_obj__lambda_c050cc6b1912262f7df70c79220945fc__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        int *this,
        _DWORD *a2)
{
  _DWORD *v2; // esi

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x20u);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_1000E434;
  v2[1] = this[1];
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    v2 + 2,
    this + 2);
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    v2 + 4,
    this + 4);
  v2[6] = this[6];
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef();
  return v2;
}
