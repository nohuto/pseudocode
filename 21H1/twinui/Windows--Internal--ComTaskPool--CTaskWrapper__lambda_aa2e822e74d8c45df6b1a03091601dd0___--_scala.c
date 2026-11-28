/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa2e822e74d8c45df6b1a03091601dd0___::_scalar_deleting_destructor_ @ 0x1031E450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequest@Provider@Storage@Windows@@U?$CloakedIid@UIFileUpdateRequestInternal@@@23@V?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1031EE80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFile_ea_1031EE80.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa2e822e74d8c45df6b1a03091601dd0___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  int v3; // eax

  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 7);
  v3 = this[6];
  if ( v3 )
  {
    this[6] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>>::Release(v3);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 3);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
