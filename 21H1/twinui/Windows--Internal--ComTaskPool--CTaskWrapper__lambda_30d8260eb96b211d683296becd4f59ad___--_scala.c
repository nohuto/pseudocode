/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_30d8260eb96b211d683296becd4f59ad___::_scalar_deleting_destructor_ @ 0x101F70F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_30d8260eb96b211d683296becd4f59ad_::__lambda_30d8260eb96b211d683296becd4f59ad_ @ 0x101F500A (_lambda_30d8260eb96b211d683296becd4f59ad_--__lambda_30d8260eb96b211d683296becd4f59ad_.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_30d8260eb96b211d683296becd4f59ad___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  lambda_30d8260eb96b211d683296becd4f59ad_::__lambda_30d8260eb96b211d683296becd4f59ad_(this + 4);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
