/*
 * XREFs of ?Add@?$GitEventSource@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAU?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@3@PAUEventRegistrationToken@@@Z @ 0x10317DC0
 * Callers:
 *     ?add_CurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJPAU?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10319C20 (-add_CurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJPAU-$ITypedEventHandler@PAVFileOpen.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x101F76FE (-AddInternal@-$EventSource@U-$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@S.c)
 *     ??$CreateGitHelper@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@@Details@Internal@Windows@@YGJPAU?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@2@PAPAU342@@Z @ 0x1031600F (--$CreateGitHelper@U-$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Picker_ea_1031600F.c)
 */

int __thiscall Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
        RTL_SRWLOCK *this,
        int a2,
        _DWORD *a3)
{
  int v5; // esi
  struct IUnknown *v6[4]; // [esp+10h] [ebp-10h] BYREF

  if ( !a2 )
    return -2147024809;
  v6[0] = 0;
  v6[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v6);
  v5 = Windows::Internal::Details::CreateGitHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Windows::Internal::GitPtr>(
         a2,
         v6);
  if ( v5 >= 0 )
  {
    if ( v6[0] )
      v5 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             this,
             v6[0],
             *(void **)(*(_DWORD *)a2 + 12),
             a3);
    else
      v5 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v6);
  return v5;
}
