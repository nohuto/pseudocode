/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b12c310262cee12a868fabcbe9a1c0d1___::_scalar_deleting_destructor_ @ 0x101F6F60
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_b12c310262cee12a868fabcbe9a1c0d1_::__lambda_b12c310262cee12a868fabcbe9a1c0d1_ @ 0x101F4EF7 (_lambda_b12c310262cee12a868fabcbe9a1c0d1_--__lambda_b12c310262cee12a868fabcbe9a1c0d1_.c)
 */

unsigned int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b12c310262cee12a868fabcbe9a1c0d1___::_scalar_deleting_destructor_(
        unsigned int *this,
        char a2)
{
  lambda_b12c310262cee12a868fabcbe9a1c0d1_::__lambda_b12c310262cee12a868fabcbe9a1c0d1_(this + 4);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
