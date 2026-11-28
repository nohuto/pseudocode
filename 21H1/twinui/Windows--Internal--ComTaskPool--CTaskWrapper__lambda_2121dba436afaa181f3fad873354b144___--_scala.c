/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2121dba436afaa181f3fad873354b144___::_scalar_deleting_destructor_ @ 0x1014FAB0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_2121dba436afaa181f3fad873354b144_::__lambda_2121dba436afaa181f3fad873354b144_ @ 0x1014F7E6 (_lambda_2121dba436afaa181f3fad873354b144_--__lambda_2121dba436afaa181f3fad873354b144_.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2121dba436afaa181f3fad873354b144___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  lambda_2121dba436afaa181f3fad873354b144_::__lambda_2121dba436afaa181f3fad873354b144_((int)(this + 3));
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
