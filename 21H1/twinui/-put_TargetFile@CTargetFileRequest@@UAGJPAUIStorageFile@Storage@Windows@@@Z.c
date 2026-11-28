/*
 * XREFs of ?put_TargetFile@CTargetFileRequest@@UAGJPAUIStorageFile@Storage@Windows@@@Z @ 0x1031D0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     ?GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEXJ@Z @ 0x1031C4B9 (-GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEXJ@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2D92 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z.c)
 */

int __stdcall CTargetFileRequest::put_TargetFile(CTargetFileRequest *this, struct Windows::Storage::IStorageFile *a2)
{
  int CallingProcessPackageFamilyName; // ebx
  CallerIdentity *v4; // [esp+0h] [ebp-40h]
  unsigned __int16 **v5; // [esp+4h] [ebp-3Ch]
  _BYTE v6[16]; // [esp+10h] [ebp-30h] BYREF
  _BYTE v7[12]; // [esp+20h] [ebp-20h] BYREF
  int v8; // [esp+2Ch] [ebp-14h]
  int v9; // [esp+3Ch] [ebp-4h]

  if ( *((_BYTE *)this + 16) )
  {
    CallingProcessPackageFamilyName = -2147483634;
  }
  else
  {
    CoTaskMemFree(*((LPVOID *)this + 56));
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(v4, v5);
    if ( CallingProcessPackageFamilyName >= 0 )
      Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 57, (int)a2);
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (CTargetFileRequest *)((char *)this + 36),
    (wil::details::StoredCallContextInfo *)v6);
  v9 = 0;
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::GetDeferral(
    (CTargetFileRequest *)((char *)this + 36),
    CallingProcessPackageFamilyName);
  v9 = 1;
  if ( v8 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v7);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v6);
  return CallingProcessPackageFamilyName;
}
