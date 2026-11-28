/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_c2a034807e752c6aef7d1cc13db6059d__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_c2a034807e752c6aef7d1cc13db6059d__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x10138256
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_c2a034807e752c6aef7d1cc13db6059d__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_scalar_deleting_destructor_ @ 0x101393E0 (std--_Func_impl_std--_Callable_obj__lambda_c2a034807e752c6aef7d1cc13db6059d__0__std-_ea_101393E0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

unsigned int __thiscall std::_Func_impl_std::_Callable_obj__lambda_c2a034807e752c6aef7d1cc13db6059d__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_c2a034807e752c6aef7d1cc13db6059d__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_(
        int *this)
{
  unsigned int result; // eax

  *this = (int)off_1000D0D0;
  result = Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(this + 2);
  *this = (int)&std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  return result;
}
