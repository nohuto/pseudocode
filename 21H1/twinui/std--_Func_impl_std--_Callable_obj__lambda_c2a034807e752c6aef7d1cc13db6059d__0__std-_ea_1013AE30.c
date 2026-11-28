/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_c2a034807e752c6aef7d1cc13db6059d__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1013AE30
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__thiscall std::_Func_impl_std::_Callable_obj__lambda_c2a034807e752c6aef7d1cc13db6059d__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // esi

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x10u);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_1000D0D0;
  v2[1] = this[1];
  CMarshaledInterface::CMarshaledInterface(
    (CMarshaledInterface *)(v2 + 2),
    (const struct CMarshaledInterface *)(this + 2));
  return v2;
}
