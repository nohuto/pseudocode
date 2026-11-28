/*
 * XREFs of _lambda_d94d7421075f2a6d282f400e97231fd8_::_lambda_d94d7421075f2a6d282f400e97231fd8_ @ 0x1024642B
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10246FD0 (-OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@IAEKXZ @ 0x10246E04 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePick.c)
 */

int *__thiscall lambda_d94d7421075f2a6d282f400e97231fd8_::_lambda_d94d7421075f2a6d282f400e97231fd8_(
        int *this,
        int *a2,
        int *a3,
        int a4)
{
  int v5; // ecx
  int *result; // eax

  v5 = *a2;
  *this = *a2;
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification>::InternalAddRef();
  this[1] = *a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 1);
  this[2] = *(_DWORD *)a4;
  result = this;
  *(_DWORD *)a4 = 0;
  *((_BYTE *)this + 12) = 0;
  *(_BYTE *)(a4 + 4) = 1;
  return result;
}
