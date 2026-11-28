/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d4406fb6b065839b3af750f14e33e38___::_scalar_deleting_destructor_ @ 0x101F70B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_2d4406fb6b065839b3af750f14e33e38_::__lambda_2d4406fb6b065839b3af750f14e33e38_ @ 0x101F4FD4 (_lambda_2d4406fb6b065839b3af750f14e33e38_--__lambda_2d4406fb6b065839b3af750f14e33e38_.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d4406fb6b065839b3af750f14e33e38___::_scalar_deleting_destructor_(
        int this,
        char a2)
{
  lambda_2d4406fb6b065839b3af750f14e33e38_::__lambda_2d4406fb6b065839b3af750f14e33e38_((CEnumerableObjectCollection **)(this + 12));
  *(_DWORD *)(this + 8) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)this);
  return this;
}
