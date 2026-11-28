/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20ede56c8ca434fd883d08d51ce4d8f5___::_scalar_deleting_destructor_ @ 0x101F7020
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_20ede56c8ca434fd883d08d51ce4d8f5_::__lambda_20ede56c8ca434fd883d08d51ce4d8f5_ @ 0x101F4FA6 (_lambda_20ede56c8ca434fd883d08d51ce4d8f5_--__lambda_20ede56c8ca434fd883d08d51ce4d8f5_.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20ede56c8ca434fd883d08d51ce4d8f5___::_scalar_deleting_destructor_(
        int this,
        char a2)
{
  lambda_20ede56c8ca434fd883d08d51ce4d8f5_::__lambda_20ede56c8ca434fd883d08d51ce4d8f5_((CEnumerableObjectCollection **)(this + 16));
  *(_DWORD *)(this + 8) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)this);
  return this;
}
