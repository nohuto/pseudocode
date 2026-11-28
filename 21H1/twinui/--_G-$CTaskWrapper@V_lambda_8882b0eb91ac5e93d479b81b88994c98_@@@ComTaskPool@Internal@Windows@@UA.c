/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@ComTaskPool@Internal@Windows@@UAEPAXI@Z @ 0x10308AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8882b0eb91ac5e93d479b81b88994c98_>::`scalar deleting destructor'(
        int *this,
        char a2)
{
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 6);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 3);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
