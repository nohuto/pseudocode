/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_12defbf266a79c170a0014c5616a0180___::_scalar_deleting_destructor_ @ 0x101F6FE0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_12defbf266a79c170a0014c5616a0180_::__lambda_12defbf266a79c170a0014c5616a0180_ @ 0x101F4F70 (_lambda_12defbf266a79c170a0014c5616a0180_--__lambda_12defbf266a79c170a0014c5616a0180_.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_12defbf266a79c170a0014c5616a0180___::_scalar_deleting_destructor_(
        int this,
        char a2)
{
  lambda_12defbf266a79c170a0014c5616a0180_::__lambda_12defbf266a79c170a0014c5616a0180_((CEnumerableObjectCollection **)(this + 16));
  *(_DWORD *)(this + 8) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)this);
  return this;
}
