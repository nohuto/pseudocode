/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_3e58b79986bfa1d168ad0ab9da079442_@@$0A@@std@@V?$allocator@V?$_Func_class@EEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@EEU_Nil@2@U42@U42@U42@U42@U42@@std@@UAEPAXI@Z @ 0x10139320
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_3e58b79986bfa1d168ad0ab9da079442_@@$0A@@std@@V?$allocator@V?$_Func_class@EEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@EEU_Nil@2@U42@U42@U42@U42@U42@@std@@UAE@XZ @ 0x101381D2 (--1-$_Func_impl@U-$_Callable_obj@V_lambda_3e58b79986bfa1d168ad0ab9da079442_@@$0A@@std@@V-$alloca.c)
 */

_DWORD *__thiscall std::_Func_impl<std::_Callable_obj<_lambda_3e58b79986bfa1d168ad0ab9da079442_,0>,std::allocator<std::_Func_class<unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  std::_Func_impl<std::_Callable_obj<_lambda_3e58b79986bfa1d168ad0ab9da079442_,0>,std::allocator<std::_Func_class<unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::~_Func_impl<std::_Callable_obj<_lambda_3e58b79986bfa1d168ad0ab9da079442_,0>,std::allocator<std::_Func_class<unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
