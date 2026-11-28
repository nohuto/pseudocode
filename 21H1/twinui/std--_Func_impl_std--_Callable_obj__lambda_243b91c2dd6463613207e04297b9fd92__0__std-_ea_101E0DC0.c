/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_243b91c2dd6463613207e04297b9fd92__0__std::allocator_std::_Func_class_long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x101E0DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__thiscall std::_Func_impl_std::_Callable_obj__lambda_243b91c2dd6463613207e04297b9fd92__0__std::allocator_std::_Func_class_long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax

  result = a2;
  if ( !a2 )
  {
    result = operator new(0x10u);
    if ( !result )
      std::_Xbad_alloc();
  }
  *result = off_1000BCE0;
  result[1] = this[1];
  result[2] = this[2];
  return result;
}
