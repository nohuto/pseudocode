/*
 * XREFs of ?GetAvailableSize@CAccessibilityDock@@UAGJPAUHMONITOR__@@PAI1@Z @ 0x1019F500
 * Callers:
 *     ?ReserveDockingSpace@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@I@Z @ 0x1019FB40 (-ReserveDockingSpace@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1019EED7 (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1019F19F (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?IUnknown_GetScaleFactor@@YGJPAUIUnknown@@PAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1019F74C (-IUnknown_GetScaleFactor@@YGJPAUIUnknown@@PAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QAEXXZ @ 0x1019FDE8 (-StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1019FF6E (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?_EnsureLayoutManager@CAccessibilityDock@@AAEJXZ @ 0x101A092C (-_EnsureLayoutManager@CAccessibilityDock@@AAEJXZ.c)
 *     ?get@?$static_lazy@VAccessibilityDockLogging@@@details@wil@@QAEPAVAccessibilityDockLogging@@P6AXXZ@Z @ 0x101A0B90 (-get@-$static_lazy@VAccessibilityDockLogging@@@details@wil@@QAEPAVAccessibilityDockLogging@@P6AX.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101A0BFE (-reset@-$shared_object@V-$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

HRESULT __thiscall CAccessibilityDock::GetAvailableSize(
        void *ecx0,
        IUnknown **this,
        HMONITOR a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v5; // ecx
  HRESULT ScaleFactor; // esi
  unsigned int v7; // eax
  int v8; // eax
  struct IUnknown *v10; // [esp+0h] [ebp-100h]
  enum DEVICE_SCALE_FACTOR *v11; // [esp+4h] [ebp-FCh]
  unsigned int v12; // [esp+10h] [ebp-F0h]
  int v13; // [esp+14h] [ebp-ECh] BYREF
  IUnknown **v14; // [esp+18h] [ebp-E8h]
  void *ppvOut; // [esp+1Ch] [ebp-E4h] BYREF
  void **v16; // [esp+20h] [ebp-E0h] BYREF
  char v17[12]; // [esp+24h] [ebp-DCh] BYREF
  int v18; // [esp+30h] [ebp-D0h]
  int v19; // [esp+3Ch] [ebp-C4h]
  GUID v20; // [esp+44h] [ebp-BCh] BYREF
  char v21[104]; // [esp+64h] [ebp-9Ch] BYREF
  volatile signed __int32 *v22; // [esp+CCh] [ebp-34h] BYREF
  char v23[8]; // [esp+D8h] [ebp-28h] BYREF
  int v24; // [esp+E0h] [ebp-20h] BYREF
  int v25; // [esp+E4h] [ebp-1Ch]
  int v26; // [esp+E8h] [ebp-18h]
  int v27; // [esp+ECh] [ebp-14h]
  int v28; // [esp+FCh] [ebp-4h]

  v14 = this;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_GetAvailableSize_Start,
      ecx0,
      1,
      &v24);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v16,
    (int)"GetAvailableSize",
    (int)ecx0);
  v16 = &AccessibilityDockTelemetry::GetAvailableSize::`vftable';
  AccessibilityDockTelemetry::GetAvailableSize::StartActivity((AccessibilityDockTelemetry::GetAvailableSize *)&v16);
  if ( a5 && a4 )
  {
    *a5 = 0;
    *a4 = 0;
    ScaleFactor = CAccessibilityDock::_EnsureLayoutManager((CAccessibilityDock *)(this - 13));
    if ( ScaleFactor < 0 )
      goto LABEL_16;
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    ScaleFactor = IUnknown_QueryService(
                    v14[10],
                    &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &ppvOut);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    ScaleFactor = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvOut + 20))(
                    *(_DWORD *)(*(_DWORD *)ppvOut + 20),
                    ppvOut,
                    &v13);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    if ( (HMONITOR)v13 != a3 )
      goto LABEL_13;
    ScaleFactor = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, int *))v14[10]->__vftable[2].AddRef)(
                    v14[10]->__vftable[2].AddRef,
                    v14[10],
                    2,
                    &v24);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    ScaleFactor = IUnknown_GetScaleFactor(v10, v11);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    v12 = v26 - v24;
    v13 = 100;
    v7 = (int)v14 * (v26 - v24 < (unsigned int)(v27 - v25) ? 1024 : 768) / 100;
    if ( v27 - v25 > v7 )
    {
      *a5 = v27 - v25 - v7;
      *a4 = v12;
    }
    else
    {
LABEL_13:
      ScaleFactor = -2144927184;
    }
LABEL_14:
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    goto LABEL_16;
  }
  ScaleFactor = -2147024809;
LABEL_16:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_GetAvailableSize_Stop,
      v5,
      1,
      &v24);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(ScaleFactor);
  v16 = &AccessibilityDockTelemetry::GetAvailableSize::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v16);
  wil::details::shared_object<wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AccessibilityDockLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v23);
  v28 = 0;
  wil::details::shared_buffer::reset(&v22);
  v28 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v21);
  if ( v19 == 1 )
  {
    v19 = 2;
    v8 = wil::details::static_lazy<AccessibilityDockLogging>::get(_lambda_c435d250d17cac5f85b5a0dbb02268ed_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(*(_QWORD **)(v8 + 4), &v20);
  }
  v19 = 3;
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return ScaleFactor;
}
