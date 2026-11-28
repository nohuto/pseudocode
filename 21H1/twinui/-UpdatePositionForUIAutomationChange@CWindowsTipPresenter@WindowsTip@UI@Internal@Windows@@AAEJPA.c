/*
 * XREFs of ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x1039CD1E
 * Callers:
 *     ?HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x10398800 (-HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIUIAutom.c)
 *     ?HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIUIAutomationElement@@W4StructureChangeType@@PAUtagSAFEARRAY@@@Z @ 0x10398830 (-HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIUIAuto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102484FA (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10248C69 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1024ABFB (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1024B65C (-reset@-$shared_object@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAE_NXZ @ 0x10398D24 (-IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAE_NXZ.c)
 *     ?IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAE_NXZ @ 0x10398E03 (-IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAE_NXZ.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x10398E78 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomati.c)
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAE_NABUtagRECT@@@Z @ 0x1039B059 (-SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAE_NABUtagRECT@@@Z.c)
 *     ?StartActivity@UpdateCreative@SoftLandingTelemetry@@QAEXPBG@Z @ 0x1039BF84 (-StartActivity@UpdateCreative@SoftLandingTelemetry@@QAEXPBG@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ @ 0x1039D43A (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange(
        HSTRING *this,
        struct IUIAutomation *a2)
{
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v2; // edi
  const unsigned __int16 *StringRawBuffer; // esi
  int v4; // ecx
  char v5; // bl
  PCWSTR v6; // eax
  int v7; // ebx
  const BYTE *v8; // esi
  BOOL v9; // eax
  struct IUIAutomation *v10; // ebx
  void *v11; // eax
  void *v12; // esi
  bool v13; // al
  int v14; // ecx
  void *v15; // eax
  struct SoftLandingLogging *v16; // eax
  HSTRING v18; // [esp-8h] [ebp-110h]
  unsigned int v19; // [esp+0h] [ebp-108h]
  char *v20; // [esp+4h] [ebp-104h]
  HWND *v21; // [esp+8h] [ebp-100h]
  HWND v22; // [esp+10h] [ebp-F8h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v23; // [esp+14h] [ebp-F4h]
  int v24; // [esp+18h] [ebp-F0h] BYREF
  struct IUIAutomation *v25; // [esp+1Ch] [ebp-ECh]
  struct IUIAutomation v26; // [esp+20h] [ebp-E8h] BYREF
  char v27; // [esp+27h] [ebp-E1h]
  void **v28; // [esp+28h] [ebp-E0h] BYREF
  char v29[12]; // [esp+2Ch] [ebp-DCh] BYREF
  int v30; // [esp+38h] [ebp-D0h]
  int v31; // [esp+44h] [ebp-C4h]
  GUID ActivityId; // [esp+4Ch] [ebp-BCh] BYREF
  char v33[104]; // [esp+6Ch] [ebp-9Ch] BYREF
  volatile signed __int32 *v34; // [esp+D4h] [ebp-34h] BYREF
  volatile signed __int32 *v35; // [esp+E0h] [ebp-28h] BYREF
  struct tagRECT v36; // [esp+E8h] [ebp-20h] BYREF
  int v37; // [esp+104h] [ebp-4h]
  int retaddr; // [esp+10Ch] [ebp+4h]

  v2 = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)this;
  v23 = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)this;
  v18 = this[9];
  v25 = a2;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v18, 0);
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v28,
    (int)"UpdateCreative",
    v4);
  v28 = &SoftLandingTelemetry::UpdateCreative::`vftable';
  SoftLandingTelemetry::UpdateCreative::StartActivity((SoftLandingTelemetry::UpdateCreative *)&v28, StringRawBuffer);
  v5 = 1;
  v27 = 1;
  if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible((RTL_SRWLOCK *)v2)
    && !Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn((RTL_SRWLOCK *)v2) )
  {
    v6 = WindowsGetStringRawBuffer(*((HSTRING *)v2 + 10), 0);
    v26.lpVtbl = 0;
    v7 = *((_DWORD *)v2 + 35);
    v8 = (const BYTE *)v6;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
    v9 = (v7 & 0x200) != 0;
    v10 = v25;
    if ( (int)Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
                v8,
                (int)v25,
                (Windows::Internal::UI::WindowsTip *)v9,
                &v26,
                &v22,
                v19,
                (struct IUIAutomationElement **)v20,
                v21) >= 0
      && ((int (__thiscall *)(HRESULT (__stdcall *)(IUIAutomation *, IUIAutomationElement *, IUIAutomationElement *, BOOL *), struct IUIAutomation *, _DWORD, struct IUIAutomationVtbl *, int *))v10->lpVtbl->CompareElements)(
           v10->lpVtbl->CompareElements,
           v10,
           *((_DWORD *)v2 + 47),
           v26.lpVtbl,
           &v24) >= 0
      && v24 )
    {
      memset(&v36, 0, sizeof(v36));
      v2 = v23;
      v11 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, struct tagRECT *))(**((_DWORD **)v23 + 47) + 172))(
                      *(_DWORD *)(**((_DWORD **)v23 + 47) + 172),
                      *((_DWORD *)v23 + 47),
                      &v36);
      v12 = v11;
      if ( (int)v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          1140,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v11,
          v19,
          v20,
          (int)v21);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
        goto LABEL_17;
      }
      v13 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect((RTL_SRWLOCK *)v2, &v36);
      v5 = v13 ? v27 : 0;
    }
    else
    {
      v5 = v27;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
  }
  if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible((RTL_SRWLOCK *)v2)
    && v5
    && !Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn((RTL_SRWLOCK *)v2)
    && (v15 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(v2), v12 = v15, (int)v15 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      1153,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v15,
      v19,
      v20,
      (int)v21);
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v28, v14);
    v12 = 0;
  }
LABEL_17:
  v28 = &SoftLandingTelemetry::UpdateCreative::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v28);
  v37 = 0;
  wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v35);
  LOBYTE(v37) = 2;
  wil::details::shared_buffer::reset(&v34);
  LOBYTE(v37) = 1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v33);
  if ( v31 == 1 )
  {
    v31 = 2;
    v16 = SoftLandingLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v16 + 1), &ActivityId);
  }
  v31 = 3;
  LOBYTE(v37) = 0;
  if ( v30 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  return v12;
}
