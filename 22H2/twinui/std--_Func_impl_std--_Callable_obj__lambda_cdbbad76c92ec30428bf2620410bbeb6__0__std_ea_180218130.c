/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_cdbbad76c92ec30428bf2620410bbeb6__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180218130
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B9264 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B9398 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_cdbbad76c92ec30428bf2620410bbeb6_::_lambda_cdbbad76c92ec30428bf2620410bbeb6_ @ 0x18020BF34 (_lambda_cdbbad76c92ec30428bf2620410bbeb6_--_lambda_cdbbad76c92ec30428bf2620410bbeb6_.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_cdbbad76c92ec30428bf2620410bbeb6__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x20uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_18045F230;
  lambda_cdbbad76c92ec30428bf2620410bbeb6_::_lambda_cdbbad76c92ec30428bf2620410bbeb6_(v2 + 1, (_QWORD *)(a1 + 8));
  return v2;
}
