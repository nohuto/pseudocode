/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UAEPAXI@Z @ 0x101392C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UAE@XZ @ 0x101381B7 (--1-$_Func_impl@U-$_Callable_obj@V_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@$0A@@std@@V-$alloca.c)
 */

_DWORD *__thiscall std::_Func_impl<std::_Callable_obj<_lambda_02b3da295ad8ef8de54a770fe2a0bad6_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  std::_Func_impl<std::_Callable_obj<_lambda_02b3da295ad8ef8de54a770fe2a0bad6_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::~_Func_impl<std::_Callable_obj<_lambda_02b3da295ad8ef8de54a770fe2a0bad6_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
