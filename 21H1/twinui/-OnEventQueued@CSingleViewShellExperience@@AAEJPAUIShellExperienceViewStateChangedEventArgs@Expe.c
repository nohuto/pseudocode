/*
 * XREFs of ?OnEventQueued@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x1025D628
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D647F (-OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1025B0CA (--0-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Par_ea_1025B0CA.c)
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1025B248 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1025B7B4 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1025BA64 (-reset@-$shared_object@V-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorT_ea_1025BA64.c)
 *     ??$OnEventQueued_EventName@PBGPBGPBG@OnEventQueued@SingleViewExperienceTelemetry@@SGX$$QAPBG00@Z @ 0x1025BD47 (--$OnEventQueued_EventName@PBGPBGPBG@OnEventQueued@SingleViewExperienceTelemetry@@SGX$$QAPBG00@Z.c)
 *     ?StartActivity@OnEventQueued@SingleViewExperienceTelemetry@@QAEXPBG0@Z @ 0x1025DED0 (-StartActivity@OnEventQueued@SingleViewExperienceTelemetry@@QAEXPBG0@Z.c)
 */

void *__thiscall CSingleViewShellExperience::OnEventQueued(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *a2)
{
  const unsigned __int16 *StringRawBuffer; // edi
  const unsigned __int16 *v4; // esi
  int v5; // ecx
  void *v6; // eax
  void *v7; // esi
  PCWSTR v8; // eax
  PCWSTR v9; // eax
  int v10; // edx
  int v11; // ecx
  struct SingleViewExperienceLogging *v12; // eax
  HSTRING v14; // [esp-8h] [ebp-F8h]
  HSTRING v15; // [esp-8h] [ebp-F8h]
  HSTRING v16; // [esp-8h] [ebp-F8h]
  unsigned int v17; // [esp+0h] [ebp-F0h]
  const char *v18; // [esp+4h] [ebp-ECh]
  int v19; // [esp+8h] [ebp-E8h]
  PCWSTR v20; // [esp+10h] [ebp-E0h] BYREF
  PCWSTR v21; // [esp+14h] [ebp-DCh] BYREF
  struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *v22; // [esp+18h] [ebp-D8h] BYREF
  int v23; // [esp+1Ch] [ebp-D4h] BYREF
  HSTRING string; // [esp+20h] [ebp-D0h] BYREF
  void **v25; // [esp+24h] [ebp-CCh] BYREF
  _BYTE v26[12]; // [esp+28h] [ebp-C8h] BYREF
  int v27; // [esp+34h] [ebp-BCh]
  int v28; // [esp+40h] [ebp-B0h]
  GUID ActivityId; // [esp+48h] [ebp-A8h] BYREF
  _BYTE v30[104]; // [esp+68h] [ebp-88h] BYREF
  volatile signed __int32 *v31; // [esp+D0h] [ebp-20h] BYREF
  volatile signed __int32 *v32; // [esp+DCh] [ebp-14h] BYREF
  int v33; // [esp+ECh] [ebp-4h]
  int retaddr; // [esp+F4h] [ebp+4h]

  v14 = (HSTRING)*((_DWORD *)this + 2);
  v22 = a2;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v14, 0);
  v4 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v25,
    (int)"OnEventQueued",
    v5);
  v25 = &SingleViewExperienceTelemetry::OnEventQueued::`vftable';
  SingleViewExperienceTelemetry::OnEventQueued::StartActivity(
    (SingleViewExperienceTelemetry::OnEventQueued *)&v25,
    v4,
    StringRawBuffer);
  v33 = 1;
  WindowsDeleteString(0);
  string = 0;
  v6 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, HSTRING *))(*(_DWORD *)v22 + 32))(
                 *(_DWORD *)(*(_DWORD *)v22 + 32),
                 v22,
                 &string);
  v7 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      664,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v6,
      v17,
      v18,
      v19);
    goto LABEL_10;
  }
  v8 = WindowsGetStringRawBuffer(string, 0);
  v15 = (HSTRING)*((_DWORD *)this + 2);
  v22 = (struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *)v8;
  v9 = WindowsGetStringRawBuffer(v15, 0);
  v16 = (HSTRING)*((_DWORD *)this + 1);
  v21 = v9;
  v20 = WindowsGetStringRawBuffer(v16, 0);
  SingleViewExperienceTelemetry::OnEventQueued::OnEventQueued_EventName<unsigned short const *,unsigned short const *,unsigned short const *>(
    (int *)&v20,
    (int *)&v21,
    (int *)&v22);
  v23 = 0;
  LOBYTE(v33) = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  v7 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, int *))(*(_DWORD *)a2 + 36))(
                 *(_DWORD *)(*(_DWORD *)a2 + 36),
                 a2,
                 &v23);
  if ( (int)v7 >= 0 )
  {
    v7 = (void *)(*(int (__thiscall **)(_DWORD, CSingleViewShellExperience *, HSTRING, int))(**((_DWORD **)this + 16)
                                                                                           + 44))(
                   *((_DWORD *)this + 16),
                   this,
                   string,
                   v23);
    if ( (int)v7 >= 0 )
    {
      wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v25, v11);
      v7 = 0;
      goto LABEL_9;
    }
    v10 = 670;
  }
  else
  {
    v10 = 669;
  }
  wil::details::in1diag3::Return_Hr(
    v10,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v7,
    v17,
    v18,
    v19);
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
LABEL_10:
  WindowsDeleteString(string);
  string = 0;
  v25 = &SingleViewExperienceTelemetry::OnEventQueued::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v25);
  wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v32);
  wil::details::shared_buffer::reset(&v31);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v30);
  if ( v28 == 1 )
  {
    v28 = 2;
    v12 = SingleViewExperienceLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v12 + 1), &ActivityId);
  }
  v28 = 3;
  if ( v27 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  return v7;
}
