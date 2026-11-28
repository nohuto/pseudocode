/*
 * XREFs of ??$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@PAVWeakRef@01@@Z @ 0x101A3482
 * Callers:
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YGJPAPAVCHostedFlow@@$$QAK$$QAPAVCHostedFlyoutHandler@@@Z @ 0x101A36E0 (--$MakeAndInitialize@VCHostedFlow@@V1@KPAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YGJPAPAV.c)
 *     ?Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x102795FE (-Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV-$ComPtr@UIAudioSessionControl2@@@WRL@Mic.c)
 *     ?SetEMRef@AppList@GamingAudio@@QAEJPAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@Z @ 0x10279F03 (-SetEMRef@AppList@GamingAudio@@QAEJPAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Win.c)
 *     ?_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z @ 0x102C70A5 (-_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?SetCachedFileUpdaterEventSink@CAppInstanceView@@UAGJPAUICachedFileUpdaterEventSink@@@Z @ 0x1030F460 (-SetCachedFileUpdaterEventSink@CAppInstanceView@@UAGJPAUICachedFileUpdaterEventSink@@@Z.c)
 *     ?SetFileSavePickerEventSink@CAppInstanceView@@UAGJPAUIFileSavePickerEventSink@@@Z @ 0x1030F490 (-SetFileSavePickerEventSink@CAppInstanceView@@UAGJPAUIFileSavePickerEventSink@@@Z.c)
 *     ?SetHostedViewEventSink@CAppInstanceView@@UAGJPAUIHostedViewEventSink@@@Z @ 0x1030F4C0 (-SetHostedViewEventSink@CAppInstanceView@@UAGJPAUIHostedViewEventSink@@@Z.c)
 *     ?SetItemDeselectedSink@CAppInstanceView@@UAGJPAUIItemDeselectedSink@@@Z @ 0x1030F4F0 (-SetItemDeselectedSink@CAppInstanceView@@UAGJPAUIItemDeselectedSink@@@Z.c)
 *     ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IAEJPAPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x10316D83 (--$_GetDeferral@VCCurrentLocationRequestDeferral@@@-$CDeferrableRequest@UICurrentLocationRequest.c)
 *     ??$_GetDeferral@VCPickerClosingDeferral@@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@IAEJPAPAUIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x10316E54 (--$_GetDeferral@VCPickerClosingDeferral@@@-$CDeferrableRequest@UIPickerClosingDeferral@Provider@.c)
 *     ??$_GetDeferral@VCTargetFileRequestDeferral@@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@IAEJPAPAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1031B4E3 (--$_GetDeferral@VCTargetFileRequestDeferral@@@-$CDeferrableRequest@UITargetFileRequestDeferral@P.c)
 *     ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IAEJPAPAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x1031DDD7 (--$_GetDeferral@VCFileUpdateRequestDeferral@@@-$CDeferrableRequest@UIFileUpdateRequestDeferral@P.c)
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AAEJPAUIHostedApplicationFrameWindow@@PAUIPopupWindow@@@Z @ 0x10369A58 (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AAEJPAUIHostedApplicationFrameWindow@@PAUIP.c)
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UAGJXZ @ 0x103B0C40 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UAGJXZ.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QAEJW4AsyncStage@23@JABVCResultBase@23@@Z @ 0x103B1FAF (-ManageStage@AsyncWindowOperation@Internal@Windows@@QAEJW4AsyncStage@23@JABVCResultBase@23@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Microsoft::WRL::AsWeak<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>(
        _DWORD **a1,
        int *a2)
{
  int v3; // edi
  int v4; // esi
  int v5; // eax
  int v6; // edx
  int v8; // [esp+Ch] [ebp-10h] BYREF
  int v9; // [esp+10h] [ebp-Ch] BYREF
  int v10; // [esp+14h] [ebp-8h] BYREF
  int v11; // [esp+18h] [ebp-4h] BYREF

  v11 = 0;
  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
         **a1,
         a1,
         &_GUID_00000038_0000_0000_c000_000000000046,
         &v11);
  if ( v3 >= 0 )
  {
    v9 = 0;
    v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v11 + 12))(*(_DWORD *)(*(_DWORD *)v11 + 12), v11, &v9);
    if ( v3 >= 0 )
    {
      v4 = v9;
      v10 = v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v10);
      v5 = *a2;
      v10 = 0;
      v8 = v5;
      *a2 = v4;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v8);
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v10);
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v9);
  }
  v6 = v11;
  if ( v11 )
  {
    v11 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
