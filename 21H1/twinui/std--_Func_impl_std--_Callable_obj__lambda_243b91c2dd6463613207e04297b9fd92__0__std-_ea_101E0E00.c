/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_243b91c2dd6463613207e04297b9fd92__0__std::allocator_std::_Func_class_long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x101E0E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall std::_Func_impl_std::_Callable_obj__lambda_243b91c2dd6463613207e04297b9fd92__0__std::allocator_std::_Func_class_long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        int this,
        const wchar_t **a2,
        _DWORD *a3)
{
  int v3; // esi
  const wchar_t *v5; // ecx

  v3 = 0;
  v5 = *a2;
  if ( *a3 )
  {
    if ( *a3 == 1 )
      **(_WORD **)(this + 8) = _wcstoul(v5, 0, 10);
    else
      return -2147024809;
  }
  else
  {
    **(_DWORD **)(this + 4) = v5;
  }
  return v3;
}
