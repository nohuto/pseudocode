/*
 * XREFs of ?Launch@CSingleViewShellExperience@@QAEJXZ @ 0x1025CFE5
 * Callers:
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?UnboostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z @ 0x1009ECED (-UnboostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100AD112 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x100AE227 (-reset@-$shared_object@V-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsP.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100CB665 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     __Init_thread_abort @ 0x10127A1F (__Init_thread_abort.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8097ef03e22521a7ecf4635632ee8b07___ @ 0x1013CD35 (Windows--Internal--ComTaskPool--QueueTask__lambda_8097ef03e22521a7ecf4635632ee8b07___.c)
 *     _lambda_8097ef03e22521a7ecf4635632ee8b07_::__lambda_8097ef03e22521a7ecf4635632ee8b07_ @ 0x1013CE91 (_lambda_8097ef03e22521a7ecf4635632ee8b07_--__lambda_8097ef03e22521a7ecf4635632ee8b07_.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0CopyableHString@ExperienceManagerUtils@@QAE@ABV01@@Z @ 0x1025B105 (--0CopyableHString@ExperienceManagerUtils@@QAE@ABV01@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x1025C6A3 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec_ea_1025C6A3.c)
 *     ?BoostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z @ 0x1025CD35 (-BoostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z.c)
 *     ?StartActivity@Launch@SingleViewExperienceTelemetry@@QAEXPBG0PAX@Z @ 0x1025DD88 (-StartActivity@Launch@SingleViewExperienceTelemetry@@QAEXPBG0PAX@Z.c)
 */

HSTRING __thiscall CSingleViewShellExperience::Launch(CSingleViewShellExperience *this)
{
  _DWORD **v2; // ecx
  const unsigned __int16 *StringRawBuffer; // edi
  const unsigned __int16 *v4; // esi
  int v5; // ecx
  HSTRING v6; // eax
  HSTRING v7; // esi
  void *v8; // esi
  int v9; // ecx
  int v10; // eax
  struct SingleViewExperienceLogging *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-1C0h]
  const char *v14; // [esp+4h] [ebp-1BCh]
  int v15; // [esp+8h] [ebp-1B8h]
  HSTRING v16; // [esp+10h] [ebp-1B0h] BYREF
  HSTRING string[2]; // [esp+14h] [ebp-1ACh] BYREF
  void *v18; // [esp+1Ch] [ebp-1A4h] BYREF
  int v19[2]; // [esp+20h] [ebp-1A0h] BYREF
  HSTRING newString; // [esp+28h] [ebp-198h] BYREF
  void **v21; // [esp+30h] [ebp-190h] BYREF
  int v22; // [esp+F0h] [ebp-D0h] BYREF
  _BYTE v23[12]; // [esp+F4h] [ebp-CCh] BYREF
  int v24; // [esp+100h] [ebp-C0h]
  int v25; // [esp+10Ch] [ebp-B4h]
  GUID v26; // [esp+114h] [ebp-ACh] BYREF
  _BYTE v27[104]; // [esp+134h] [ebp-8Ch] BYREF
  volatile signed __int32 *v28; // [esp+19Ch] [ebp-24h] BYREF
  volatile signed __int32 *v29; // [esp+1A8h] [ebp-18h] BYREF
  int v30; // [esp+1BCh] [ebp-4h]
  int retaddr; // [esp+1C4h] [ebp+4h]

  if ( dword_104419F8 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&dword_104419F8);
    if ( dword_104419F8 == -1 )
    {
      v30 = -1;
      dword_10440B0C = SHTaskPoolGetUniqueContext();
      _Init_thread_footer(&dword_104419F8);
    }
  }
  v2 = (_DWORD **)*((_DWORD *)this + 3);
  if ( v2 )
    v18 = (void *)ExperienceManagerUtils::WindowFromViewWrapper(v2);
  else
    v18 = 0;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0);
  v4 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v22,
    (int)"Launch",
    v5);
  v22 = (int)&SingleViewExperienceTelemetry::Launch::`vftable';
  SingleViewExperienceTelemetry::Launch::StartActivity(
    (SingleViewExperienceTelemetry::Launch *)&v22,
    v4,
    StringRawBuffer,
    v18);
  v30 = 1;
  v16 = *(HSTRING *)this;
  string[0] = 0;
  v6 = (HSTRING)Microsoft::WRL::Wrappers::HString::Set(string, &v16);
  string[1] = v6;
  LOBYTE(v30) = 2;
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    CSingleViewShellExperience::BoostPriority((int)this, 0);
    v18 = (void *)*((_DWORD *)this + 17);
    v8 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v18);
    LOBYTE(v30) = 4;
    v19[0] = (int)v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v19);
    v19[1] = (int)this;
    ExperienceManagerUtils::CopyableHString::CopyableHString(
      &newString,
      (const struct ExperienceManagerUtils::CopyableHString *)string);
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v21,
      (int)&v22);
    v21 = &SingleViewExperienceTelemetry::Launch::`vftable';
    LOBYTE(v30) = 5;
    v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_8097ef03e22521a7ecf4635632ee8b07___(v9, v19);
    LOBYTE(v30) = 4;
    v7 = (HSTRING)v10;
    lambda_8097ef03e22521a7ecf4635632ee8b07_::__lambda_8097ef03e22521a7ecf4635632ee8b07_((int)v19);
    if ( (int)v7 < 0 )
    {
      CSingleViewShellExperience::UnboostPriority((int)this, 0);
      wil::details::in1diag3::Return_Hr(
        331,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v7,
        v13,
        v14,
        v15);
    }
    LOBYTE(v30) = 2;
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      275,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v6,
      v13,
      v14,
      v15);
  }
  LOBYTE(v30) = 6;
  WindowsDeleteString(string[0]);
  v30 = -1;
  string[0] = 0;
  v22 = (int)&SingleViewExperienceTelemetry::Launch::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v22);
  v30 = 7;
  wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v29);
  LOBYTE(v30) = 9;
  wil::details::shared_buffer::reset(&v28);
  LOBYTE(v30) = 8;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
  if ( v25 == 1 )
  {
    v25 = 2;
    v11 = SingleViewExperienceLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v11 + 1), &v26);
  }
  v25 = 3;
  LOBYTE(v30) = 7;
  if ( v24 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  v30 = -1;
  return v7;
}
