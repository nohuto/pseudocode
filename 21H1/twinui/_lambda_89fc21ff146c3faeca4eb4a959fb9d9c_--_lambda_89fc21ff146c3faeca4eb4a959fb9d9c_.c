/*
 * XREFs of _lambda_89fc21ff146c3faeca4eb4a959fb9d9c_::_lambda_89fc21ff146c3faeca4eb4a959fb9d9c_ @ 0x10316F53
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_89fc21ff146c3faeca4eb4a959fb9d9c___ @ 0x10316856 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationRequest.c)
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJXZ @ 0x10318C90 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int *__thiscall lambda_89fc21ff146c3faeca4eb4a959fb9d9c_::_lambda_89fc21ff146c3faeca4eb4a959fb9d9c_(int *this, int *a2)
{
  int v3; // ecx

  *this = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  this[1] = a2[1];
  this[2] = a2[2];
  v3 = a2[3];
  this[3] = v3;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return this;
}
