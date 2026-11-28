/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_ef12f9fb3a6251fc19354e0dfca8a582__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1013AEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__stdcall std::_Func_impl_std::_Callable_obj__lambda_ef12f9fb3a6251fc19354e0dfca8a582__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        _DWORD *a1)
{
  _DWORD *result; // eax

  result = a1;
  if ( !a1 )
  {
    result = operator new(8u);
    if ( !result )
      std::_Xbad_alloc();
  }
  *result = off_1000D0EC;
  return result;
}
