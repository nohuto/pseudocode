/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@IAEKXZ @ 0x10246E04
 * Callers:
 *     _lambda_d94d7421075f2a6d282f400e97231fd8_::_lambda_d94d7421075f2a6d282f400e97231fd8_ @ 0x1024642B (_lambda_d94d7421075f2a6d282f400e97231fd8_--_lambda_d94d7421075f2a6d282f400e97231fd8_.c)
 *     ?AddRef@CDevicePickerExperienceManager@@UAGKXZ @ 0x10246820 (-AddRef@CDevicePickerExperienceManager@@UAGKXZ.c)
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10246FD0 (-OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification>::InternalAddRef(
        volatile signed __int32 *this)
{
  volatile signed __int32 *v1; // edi
  signed __int32 i; // ecx
  signed __int32 v3; // eax

  v1 = this + 5;
  for ( i = *((_DWORD *)this + 5); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = _InterlockedCompareExchange(v1, i + 1, i);
    if ( v3 == i )
      return i + 1;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((volatile signed __int32 *)(2 * i + 12));
}
