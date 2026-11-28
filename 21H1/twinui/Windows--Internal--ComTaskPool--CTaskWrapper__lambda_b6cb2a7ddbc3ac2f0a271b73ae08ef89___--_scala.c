/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89___::_scalar_deleting_destructor_ @ 0x103ECAC0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Tidy@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IAEXXZ @ 0x1013BF06 (-_Tidy@-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IAEXXZ.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(this + 4);
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(this + 4);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
