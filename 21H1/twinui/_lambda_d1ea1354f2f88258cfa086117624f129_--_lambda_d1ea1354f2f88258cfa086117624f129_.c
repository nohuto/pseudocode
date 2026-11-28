/*
 * XREFs of _lambda_d1ea1354f2f88258cfa086117624f129_::_lambda_d1ea1354f2f88258cfa086117624f129_ @ 0x10316F1B
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_7807b2ba2dfc811682c966e756d5bc4f___ @ 0x103169C3 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerClosingEventArgs.c)
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z @ 0x1031A2E0 (-v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_d1ea1354f2f88258cfa086117624f129___ @ 0x1031B209 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ITargetFileRequestedEve.c)
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UAGJXZ @ 0x1031C7D0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UAGJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AC815 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLink.c)
 */

int *__thiscall lambda_d1ea1354f2f88258cfa086117624f129_::_lambda_d1ea1354f2f88258cfa086117624f129_(int *this, int *a2)
{
  volatile signed __int32 *v3; // ecx

  *this = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  this[1] = a2[1];
  this[2] = a2[2];
  v3 = (volatile signed __int32 *)a2[3];
  this[3] = (int)v3;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::InternalAddRef(v3);
  return this;
}
