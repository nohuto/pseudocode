/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_11e6c978b369cb44707d5550a92f480c___::_scalar_deleting_destructor_ @ 0x1013C450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_11e6c978b369cb44707d5550a92f480c___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 3);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
