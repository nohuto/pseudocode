/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1802BD950
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B9544 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B9678 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0_::_lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0__0 @ 0x1802B1BF0 (_lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0_--_lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0__0.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x58uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_180461B20;
  lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0_::_lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0__0((__int64)(v2 + 1), a1 + 8);
  return v2;
}
