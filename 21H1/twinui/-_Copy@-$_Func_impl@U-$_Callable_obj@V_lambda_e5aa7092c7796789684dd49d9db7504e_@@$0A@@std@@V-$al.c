/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_e5aa7092c7796789684dd49d9db7504e_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UAEPAV?$_Func_base@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@2@PAX@Z @ 0x1013AE80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__thiscall std::_Func_impl<std::_Callable_obj<_lambda_e5aa7092c7796789684dd49d9db7504e_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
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
  *result = &std::_Func_impl<std::_Callable_obj<_lambda_e5aa7092c7796789684dd49d9db7504e_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  result[1] = this[1];
  return result;
}
