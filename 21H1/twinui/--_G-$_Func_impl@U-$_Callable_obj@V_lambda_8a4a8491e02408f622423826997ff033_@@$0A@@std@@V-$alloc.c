/*
 * XREFs of ??_G?$_Func_impl@U?$_Callable_obj@V_lambda_8a4a8491e02408f622423826997ff033_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UAEPAXI@Z @ 0x101392F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::_Func_impl<std::_Callable_obj<_lambda_8a4a8491e02408f622423826997ff033_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  *this = &std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
