/*
 * XREFs of ?DockWindow@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@IPAUIAccessibilityDockingServiceCallback@@@Z @ 0x1019F310
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1019EED7 (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1019F19F (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QAEXXZ @ 0x1019FD66 (-StartActivity@DockWindow@AccessibilityDockTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1019FF6E (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?get@?$static_lazy@VAccessibilityDockLogging@@@details@wil@@QAEPAVAccessibilityDockLogging@@P6AXXZ@Z @ 0x101A0B90 (-get@-$static_lazy@VAccessibilityDockLogging@@@details@wil@@QAEPAVAccessibilityDockLogging@@P6AX.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101A0BFE (-reset@-$shared_object@V-$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

int __thiscall CAccessibilityDock::DockWindow(
        void *ecx0,
        CAccessibilityDock *this,
        HWND a3,
        HMONITOR a4,
        unsigned int a5,
        struct IAccessibilityDockingServiceCallback *a6)
{
  int v6; // eax
  int v7; // esi
  char *v8; // ebx
  int (__thiscall *v9)(_DWORD, _DWORD, int, char *, char *); // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  void **v14; // [esp+14h] [ebp-E0h] BYREF
  _BYTE v15[12]; // [esp+18h] [ebp-DCh] BYREF
  int v16; // [esp+24h] [ebp-D0h]
  int v17; // [esp+30h] [ebp-C4h]
  GUID v18; // [esp+38h] [ebp-BCh] BYREF
  _BYTE v19[104]; // [esp+58h] [ebp-9Ch] BYREF
  volatile signed __int32 *v20; // [esp+C0h] [ebp-34h] BYREF
  _BYTE v21[8]; // [esp+CCh] [ebp-28h] BYREF
  _BYTE v22[28]; // [esp+D4h] [ebp-20h] BYREF
  int v23; // [esp+F0h] [ebp-4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_DockWindow_Start,
      ecx0,
      1,
      v22);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v14,
    (int)"DockWindow",
    (int)ecx0);
  v14 = &AccessibilityDockTelemetry::DockWindow::`vftable';
  AccessibilityDockTelemetry::DockWindow::StartActivity((AccessibilityDockTelemetry::DockWindow *)&v14);
  if ( *((HWND *)this + 7) != a3 )
  {
    v7 = -2147467259;
    goto LABEL_18;
  }
  v6 = *((_DWORD *)this + 8);
  v7 = 0;
  *((_DWORD *)this + 8) = a5;
  if ( v6 == a5 )
  {
LABEL_16:
    Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 9, (int)a6);
    goto LABEL_18;
  }
  if ( *((_DWORD *)this + 11) )
  {
    v8 = (char *)this - 52;
  }
  else
  {
    v7 = (*(int (__thiscall **)(_DWORD, _DWORD, int, char *))(**((_DWORD **)this + 10) + 28))(
           *(_DWORD *)(**((_DWORD **)this + 10) + 28),
           *((_DWORD *)this + 10),
           2,
           (char *)this + 56);
    if ( v7 < 0 )
      goto LABEL_18;
    v8 = (char *)this - 52;
    v9 = *(int (__thiscall **)(_DWORD, _DWORD, int, char *, char *))(**((_DWORD **)this + 10) + 12);
    v7 = v9(v9, *((_DWORD *)this + 10), 2, this != (CAccessibilityDock *)52 ? (char *)this - 8 : 0, (char *)this + 44);
    if ( v7 < 0 )
      goto LABEL_18;
  }
  if ( !*((_DWORD *)this + 13) )
  {
    v10 = *((_DWORD *)this + 12);
    if ( v10 )
      v7 = (*(int (__thiscall **)(_DWORD, int, int, char *, char *))(*(_DWORD *)v10 + 12))(
             *(_DWORD *)(*(_DWORD *)v10 + 12),
             v10,
             2,
             v8 != 0 ? (char *)this - 8 : 0,
             (char *)this + 52);
  }
  if ( v7 >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(4);
    goto LABEL_16;
  }
LABEL_18:
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_DockWindow_Stop,
      v11,
      1,
      v22);
  v14 = &AccessibilityDockTelemetry::DockWindow::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v14);
  wil::details::shared_object<wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AccessibilityDockLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v21);
  v23 = 0;
  wil::details::shared_buffer::reset(&v20);
  v23 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v19);
  if ( v17 == 1 )
  {
    v17 = 2;
    v12 = wil::details::static_lazy<AccessibilityDockLogging>::get(_lambda_c435d250d17cac5f85b5a0dbb02268ed_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(*(_QWORD **)(v12 + 4), &v18);
  }
  v17 = 3;
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  return v7;
}
