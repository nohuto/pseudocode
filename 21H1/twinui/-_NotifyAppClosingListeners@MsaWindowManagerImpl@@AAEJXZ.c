/*
 * XREFs of ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AAEJXZ @ 0x102DA278
 * Callers:
 *     ?AppClosing@MsaWindowManagerImpl@@UAGJPAUIImmersiveApplication@@@Z @ 0x1009F570 (-AppClosing@MsaWindowManagerImpl@@UAGJPAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatiblityNotification@@UIOverrideScaling@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100A7710.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_09ab2fe8862362093f7a8ad6766aab6f___ @ 0x102D9467 (Windows--Internal--ComTaskPool--QueueTask__lambda_09ab2fe8862362093f7a8ad6766aab6f___.c)
 */

int __thiscall MsaWindowManagerImpl::_NotifyAppClosingListeners(MsaWindowManagerImpl *this)
{
  int v2; // ebx
  unsigned int (__stdcall *v3)(int); // edi
  unsigned int (__stdcall *v4)(int); // edi
  MsaWindowManagerImpl *v6; // [esp+Ch] [ebp-4h] BYREF

  v6 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v6);
  v6 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v6);
  v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_09ab2fe8862362093f7a8ad6766aab6f___(
         *((_DWORD *)this + 30),
         &v6);
  if ( v6 )
  {
    v3 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v6 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>::Release((int)v6);
    else
      ((void (__thiscall *)(_DWORD, MsaWindowManagerImpl *))v3)(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  v4 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)this + 8);
  if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>::Release((int)this);
  else
    ((void (__thiscall *)(_DWORD, MsaWindowManagerImpl *))v4)(*(_DWORD *)(*(_DWORD *)this + 8), this);
  return v2;
}
