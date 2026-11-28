/*
 * XREFs of ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803163F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A8F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18003E99C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x180147B78 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18022F9F4 (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z @ 0x180314EDC (-GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804150DC (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTargetFileRequest::put_TargetFile(
        CTargetFileRequest *this,
        struct Windows::Storage::IStorageFile *a2)
{
  int CallingProcessPackageFamilyName; // edi
  CallerIdentity *v5; // rbx
  unsigned __int16 **v6; // rdx
  LPVOID v8[4]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[24]; // [rsp+50h] [rbp-38h] BYREF
  int v10; // [rsp+68h] [rbp-20h]

  if ( *((_BYTE *)this + 32) )
  {
    CallingProcessPackageFamilyName = -2147483634;
  }
  else
  {
    v5 = (CTargetFileRequest *)((char *)this + 384);
    CoTaskMemFree(*((LPVOID *)this + 48));
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(v5, v6);
    if ( CallingProcessPackageFamilyName >= 0 )
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 49, (__int64)a2);
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (CTargetFileRequest *)((char *)this + 72),
    (wil::ActivityThreadWatcher *)v8);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::GetDeferral(
    (CTargetFileRequest *)((char *)this + 72),
    CallingProcessPackageFamilyName);
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
  wil::details::StoredCallContextInfo::ClearMessage(v8);
  return (unsigned int)CallingProcessPackageFamilyName;
}
