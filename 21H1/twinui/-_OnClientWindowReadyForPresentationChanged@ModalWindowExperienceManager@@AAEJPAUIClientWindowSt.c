/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x102D2800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ @ 0x10143A7D (-Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$TraceDebugMsg@AAY0CF@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0CF@$$CBG@Z @ 0x102C97C8 (--$TraceDebugMsg@AAY0CF@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0CF@$$CBG@Z.c)
 *     ??$TraceDebugMsg@AAY0EM@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0EM@$$CBG@Z @ 0x102C9957 (--$TraceDebugMsg@AAY0EM@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0EM@$$CBG@Z.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102CA085 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102CC677 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QAEXE@Z @ 0x102CEB4D (-ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QAEXE@Z.c)
 *     ?StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QAEXXZ @ 0x102CFF5E (-StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102D04B1 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?_FindViewInfoByView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D20EE (-_FindViewInfoByView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z @ 0x102D5C70 (-_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102D649A (-reset@-$shared_object@V-$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param.c)
 */

void *__thiscall ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  void *v4; // eax
  void *v5; // esi
  void *v6; // eax
  char *v7; // ebx
  void *ViewInfoByView; // eax
  struct ViewInfo *v9; // edi
  bool v10; // al
  char v11; // al
  ModalWindowExperienceManager *v12; // ecx
  void *v13; // eax
  struct ModalExperienceManagerTelemetry *v14; // eax
  unsigned int v16; // [esp+0h] [ebp-104h]
  const char *v17; // [esp+4h] [ebp-100h]
  int v18; // [esp+8h] [ebp-FCh]
  void (__stdcall *v19)(LPCRITICAL_SECTION); // [esp+14h] [ebp-F0h] BYREF
  char *v20; // [esp+18h] [ebp-ECh] BYREF
  struct ViewInfo *v21; // [esp+1Ch] [ebp-E8h] BYREF
  std::_Ref_count_base *v22; // [esp+20h] [ebp-E4h]
  void (__stdcall *v23)(LPCRITICAL_SECTION); // [esp+24h] [ebp-E0h] BYREF
  ModalWindowExperienceManager *v24; // [esp+28h] [ebp-DCh] BYREF
  unsigned __int8 v25[4]; // [esp+2Ch] [ebp-D8h] BYREF
  int v26; // [esp+30h] [ebp-D4h] BYREF
  bool v27; // [esp+37h] [ebp-CDh]
  void **v28; // [esp+38h] [ebp-CCh] BYREF
  char v29[12]; // [esp+3Ch] [ebp-C8h] BYREF
  int v30; // [esp+48h] [ebp-BCh]
  int v31; // [esp+54h] [ebp-B0h]
  GUID v32; // [esp+5Ch] [ebp-A8h] BYREF
  char v33[104]; // [esp+7Ch] [ebp-88h] BYREF
  volatile signed __int32 *v34; // [esp+E4h] [ebp-20h] BYREF
  char v35[16]; // [esp+F0h] [ebp-14h] BYREF
  int v36; // [esp+100h] [ebp-4h]
  int retaddr; // [esp+108h] [ebp+4h]

  v24 = this;
  v23 = (void (__stdcall *)(LPCRITICAL_SECTION))a2;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v28,
    (int)"PresentationChangeActivity",
    (int)this);
  v28 = &ModalExperienceManagerTelemetry::PresentationChangeActivity::`vftable';
  v36 = 0;
  ModalExperienceManagerTelemetry::PresentationChangeActivity::StartActivity((ModalExperienceManagerTelemetry::PresentationChangeActivity *)&v28);
  ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[37]>();
  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, unsigned __int8 *))(*(_DWORD *)a3 + 24))(
                 *(_DWORD *)(*(_DWORD *)a3 + 24),
                 a3,
                 v25);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1861,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v4,
      v16,
      v17,
      v18);
    goto LABEL_27;
  }
  ModalExperienceManagerTelemetry::PresentationChangeActivity::ReadyForPresentation(
    (ModalExperienceManagerTelemetry::PresentationChangeActivity *)&v28,
    v25[0]);
  v26 = 0;
  LOBYTE(v36) = 1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v26);
  v6 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, int *))a2)(
                 **(_DWORD **)a2,
                 a2,
                 &_GUID_f4a53d68_890b_4931_bdbf_71158377eece,
                 &v26);
  v5 = v6;
  if ( (int)v6 >= 0 )
  {
    v27 = 0;
    v21 = 0;
    v22 = 0;
    v7 = (char *)this + 184;
    LOBYTE(v36) = 2;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
    LOBYTE(v36) = 3;
    ViewInfoByView = (void *)ModalWindowExperienceManager::_FindViewInfoByView((const char **)this, v26, &v21);
    v5 = ViewInfoByView;
    if ( (int)ViewInfoByView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1872,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        ViewInfoByView,
        v16,
        v17,
        v18);
      LOBYTE(v36) = 2;
      if ( this != (ModalWindowExperienceManager *)-184 )
      {
        v24 = (ModalWindowExperienceManager *)((char *)this + 184);
        v23 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v24);
      }
LABEL_24:
      LOBYTE(v36) = 1;
      if ( v22 )
        std::_Ref_count_base::_Decref(v22);
      goto LABEL_26;
    }
    v9 = v21;
    if ( !*((_BYTE *)v21 + 52) )
    {
      if ( !v25[0] )
        goto LABEL_17;
      if ( *((int *)v21 + 14) < 3 )
      {
        v10 = *((_DWORD *)v21 + 14) == 1 || *((_BYTE *)v21 + 53) == 0;
        v27 = v10;
        *((_DWORD *)v21 + 14) = v10 + 2;
      }
    }
    if ( v25[0] )
    {
      v11 = 1;
LABEL_18:
      *((_BYTE *)v9 + 52) = v11;
      LOBYTE(v36) = 2;
      if ( v7 )
      {
        v20 = v7;
        v19 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
      }
      if ( v27
        && (ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[76]>(),
            (*(void (__thiscall **)(_DWORD, void (__stdcall *)(LPCRITICAL_SECTION), _DWORD, _DWORD))(*(_DWORD *)v23 + 44))(
              *(_DWORD *)(*(_DWORD *)v23 + 44),
              v23,
              *((_DWORD *)v9 + 4),
              *((_DWORD *)v9 + 5)),
            *((_DWORD *)v9 + 4) = 0,
            v12 = v24,
            *((_DWORD *)v9 + 5) = 0,
            v13 = (void *)ModalWindowExperienceManager::_ShowView(v12, v9),
            v5 = v13,
            (int)v13 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          1890,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v13,
          v16,
          v17,
          v18);
      }
      else
      {
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (int)&v28,
          0);
        v5 = 0;
      }
      goto LABEL_24;
    }
LABEL_17:
    v11 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    1865,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v6,
    v16,
    v17,
    v18);
LABEL_26:
  LOBYTE(v36) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v26);
LABEL_27:
  v36 = -1;
  v28 = &ModalExperienceManagerTelemetry::PresentationChangeActivity::`vftable';
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v28);
  v36 = 4;
  wil::details::shared_object<wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v35);
  LOBYTE(v36) = 6;
  wil::details::shared_buffer::reset(&v34);
  LOBYTE(v36) = 5;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v33);
  if ( v31 == 1 )
  {
    v31 = 2;
    v14 = ModalExperienceManagerTelemetry::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v14 + 1), &v32);
  }
  v31 = 3;
  LOBYTE(v36) = 4;
  if ( v30 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  return v5;
}
