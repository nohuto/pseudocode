/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe___::_scalar_deleting_destructor_ @ 0x101F7250
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_ @ 0x101F5048 (_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_--__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_.c)
 */

unsigned int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe___::_scalar_deleting_destructor_(
        unsigned int *this,
        char a2)
{
  lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_(this + 4);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
