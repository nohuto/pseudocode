/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b5dd3fd4cd927e7b452d24e45db4f9e___::_scalar_deleting_destructor_ @ 0x1031C110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102CEC10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationR.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b5dd3fd4cd927e7b452d24e45db4f9e___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  int v3; // eax

  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 7);
  v3 = this[6];
  if ( v3 )
  {
    this[6] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>::Release(v3);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 3);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
