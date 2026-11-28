/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3516b999bf440bc1ddc6057a31bc3d0b___::_scalar_deleting_destructor_ @ 0x1012E060
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::__lambda_3516b999bf440bc1ddc6057a31bc3d0b_ @ 0x1012D1B3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--__lambda_3516b999bf440bc1ddc6057a31bc3d0b_.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3516b999bf440bc1ddc6057a31bc3d0b___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  lambda_3516b999bf440bc1ddc6057a31bc3d0b_::__lambda_3516b999bf440bc1ddc6057a31bc3d0b_(this + 4);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
