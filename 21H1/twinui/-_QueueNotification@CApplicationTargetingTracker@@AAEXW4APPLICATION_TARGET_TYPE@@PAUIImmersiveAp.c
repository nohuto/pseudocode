/*
 * XREFs of ?_QueueNotification@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveApplication@@@Z @ 0x100AC021
 * Callers:
 *     ?HandleActivation@CApplicationTargetingTracker@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationManagerSafeForSyncCallouts@@PAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x100BEF90 (-HandleActivation@CApplicationTargetingTracker@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationMan.c)
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AAEXXZ @ 0x100F7A61 (-_HandleCrashRecovery@CApplicationTargetingTracker@@AAEXXZ.c)
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveApplication@@@Z @ 0x101C79C7 (-_OnTargetChanged@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveAppl.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatiblityNotification@@UIOverrideScaling@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100A7710.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3effed890731eea9c54ccd9b213a9b63___ @ 0x100AC0BB (Windows--Internal--ComTaskPool--QueueTask__lambda_3effed890731eea9c54ccd9b213a9b63___.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

unsigned int __thiscall CApplicationTargetingTracker::_QueueNotification(_DWORD *this, int a2, int a3)
{
  unsigned int (__stdcall *v4)(int); // esi
  unsigned int (__stdcall *v5)(int); // esi
  _DWORD *v7; // [esp+Ch] [ebp-14h] BYREF
  _DWORD *v8; // [esp+10h] [ebp-10h] BYREF
  int v9[2]; // [esp+14h] [ebp-Ch] BYREF
  _DWORD *v10; // [esp+1Ch] [ebp-4h] BYREF

  v10 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v10);
  v10 = (_DWORD *)a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v10);
  v7 = this;
  v8 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
  v9[0] = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v9);
  v9[1] = a2;
  Windows::Internal::ComTaskPool::QueueTask__lambda_3effed890731eea9c54ccd9b213a9b63___(this[21], &v7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
  if ( v8 )
  {
    v4 = *(unsigned int (__stdcall **)(int))(*v8 + 8);
    if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>::Release((int)v8);
    else
      ((void (__thiscall *)(_DWORD, _DWORD *))v4)(*(_DWORD *)(*v8 + 8), v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  v5 = *(unsigned int (__stdcall **)(int))(*this + 8);
  if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>::Release )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>::Release((int)this);
  else
    return ((int (__thiscall *)(_DWORD, _DWORD *))v5)(*(_DWORD *)(*this + 8), this);
}
