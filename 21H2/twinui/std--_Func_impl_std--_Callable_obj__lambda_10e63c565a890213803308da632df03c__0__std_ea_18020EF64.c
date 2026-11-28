/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_10e63c565a890213803308da632df03c__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_10e63c565a890213803308da632df03c__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x18020EF64
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_10e63c565a890213803308da632df03c__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_scalar_deleting_destructor_ @ 0x180211230 (std--_Func_impl_std--_Callable_obj__lambda_10e63c565a890213803308da632df03c__0__std_ea_180211230.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall std::_Func_impl_std::_Callable_obj__lambda_10e63c565a890213803308da632df03c__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_10e63c565a890213803308da632df03c__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_(
        _QWORD *a1)
{
  void **result; // rax

  *a1 = off_180461230;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 1);
  result = &std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *a1 = &std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  return result;
}
