/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_71bd5d3302ef031a8aa61eecda552bad__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1013AD30
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__thiscall std::_Func_impl_std::_Callable_obj__lambda_71bd5d3302ef031a8aa61eecda552bad__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // ebx
  const struct CMarshaledInterface *v4; // edi
  _DWORD *result; // eax

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x10u);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  v4 = (const struct CMarshaledInterface *)(this + 1);
  *v2 = off_1000D060;
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(v2 + 1), v4);
  result = v2;
  v2[2] = *((_DWORD *)v4 + 1);
  return result;
}
