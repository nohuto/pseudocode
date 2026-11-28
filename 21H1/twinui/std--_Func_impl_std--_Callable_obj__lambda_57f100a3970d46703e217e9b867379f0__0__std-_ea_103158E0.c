/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_57f100a3970d46703e217e9b867379f0__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x103158E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__thiscall std::_Func_impl_std::_Callable_obj__lambda_57f100a3970d46703e217e9b867379f0__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax

  result = a2;
  if ( !a2 )
  {
    result = operator new(0xCu);
    if ( !result )
      std::_Xbad_alloc();
  }
  *result = off_1000EE6C;
  result[1] = this[1];
  return result;
}
