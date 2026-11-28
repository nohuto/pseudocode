/*
 * XREFs of ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UAGJPAUIApplicationView@@@Z @ 0x102D12F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ @ 0x10143A7D (-Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YGJPAUIApplicationView@@PAPAUIImmersiveApplication@@@Z @ 0x101BC080 (-GetApplicationFromView@ApplicationViewHelpers@@YGJPAUIApplicationView@@PAPAUIImmersiveApplicati.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102CA085 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102CC677 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?StartActivity@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QAEXPBG@Z @ 0x102D0067 (-StartActivity@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QAEXPBG@Z.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102D04B1 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?reset@?$shared_object@V?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102D649A (-reset@-$shared_object@V-$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param.c)
 */

int __stdcall ModalWindowExperienceManager::ViewTransitionedToHolographic(
        ModalWindowExperienceManager *this,
        struct IApplicationView *a2)
{
  int ApplicationFromView; // esi
  int v3; // edx
  int WindowForView; // esi
  int v5; // ecx
  signed int LastError; // eax
  struct ModalExperienceManagerTelemetry *v7; // eax
  LPARAM v9; // [esp-4h] [ebp-E8h]
  const char *v10; // [esp+4h] [ebp-E0h]
  int v11; // [esp+8h] [ebp-DCh]
  unsigned __int16 *v12; // [esp+10h] [ebp-D4h] BYREF
  int v13; // [esp+14h] [ebp-D0h] BYREF
  void **v14; // [esp+18h] [ebp-CCh] BYREF
  _BYTE v15[12]; // [esp+1Ch] [ebp-C8h] BYREF
  int v16; // [esp+28h] [ebp-BCh]
  int v17; // [esp+34h] [ebp-B0h]
  GUID v18; // [esp+3Ch] [ebp-A8h] BYREF
  _BYTE v19[104]; // [esp+5Ch] [ebp-88h] BYREF
  volatile signed __int32 *v20; // [esp+C4h] [ebp-20h] BYREF
  _BYTE v21[16]; // [esp+D0h] [ebp-14h] BYREF
  int v22; // [esp+E0h] [ebp-4h]
  int retaddr; // [esp+E8h] [ebp+4h]

  if ( a2 )
  {
    v13 = 0;
    v22 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView((_DWORD **)a2, &v13);
    if ( ApplicationFromView >= 0 )
    {
      v12 = 0;
      ApplicationFromView = (*(int (__thiscall **)(_DWORD, int, unsigned __int16 **))(*(_DWORD *)v13 + 16))(
                              *(_DWORD *)(*(_DWORD *)v13 + 16),
                              v13,
                              &v12);
      if ( ApplicationFromView >= 0 )
      {
        WindowForView = ApplicationViewHelpers::GetWindowForView((_DWORD **)a2);
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)&v14,
          (int)"TransitionToHolographicActivity",
          v5);
        v14 = &ModalExperienceManagerTelemetry::TransitionToHolographicActivity::`vftable';
        ModalExperienceManagerTelemetry::TransitionToHolographicActivity::StartActivity(
          (ModalExperienceManagerTelemetry::TransitionToHolographicActivity *)&v14,
          v12);
        LODWORD(v9) = WindowForView;
        LOBYTE(v22) = 1;
        if ( EnumWindows(ModalWindowExperienceManager::_CloseWindowIfOwned, v9) )
        {
          LastError = 0;
        }
        else
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
        }
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (int)&v14,
          LastError);
        LOBYTE(v22) = 0;
        ApplicationFromView = 0;
        v14 = &ModalExperienceManagerTelemetry::TransitionToHolographicActivity::`vftable';
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v14);
        LOBYTE(v22) = 2;
        wil::details::shared_object<wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v21);
        LOBYTE(v22) = 4;
        wil::details::shared_buffer::reset(&v20);
        LOBYTE(v22) = 3;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v19);
        if ( v17 == 1 )
        {
          v17 = 2;
          v7 = ModalExperienceManagerTelemetry::Instance();
          _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v7 + 1), &v18);
        }
        v17 = 3;
        LOBYTE(v22) = 2;
        if ( v16 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
        LOBYTE(v22) = 0;
        goto LABEL_17;
      }
      v3 = 1320;
    }
    else
    {
      v3 = 1317;
    }
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)ApplicationFromView,
      HIDWORD(v9),
      v10,
      v11);
LABEL_17:
    v22 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    return ApplicationFromView;
  }
  ApplicationFromView = -2147023728;
  wil::details::in1diag3::Return_Hr(
    1314,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (void *)0x80070490,
    HIDWORD(v9),
    v10,
    v11);
  return ApplicationFromView;
}
