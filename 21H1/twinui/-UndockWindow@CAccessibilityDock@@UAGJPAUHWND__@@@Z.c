/*
 * XREFs of ?UndockWindow@CAccessibilityDock@@UAGJPAUHWND__@@@Z @ 0x101A0710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AAEXXZ @ 0x1012AFE4 (-_DoUndockWork@CAccessibilityDock@@AAEXXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1019EED7 (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1019F19F (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@UndockWindow@AccessibilityDockTelemetry@@QAEXXZ @ 0x1019FEEC (-StartActivity@UndockWindow@AccessibilityDockTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1019FF6E (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CGJPAUHWND__@@@Z @ 0x101A0B19 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CGJPAUHWND__@@@Z.c)
 *     ?get@?$static_lazy@VAccessibilityDockLogging@@@details@wil@@QAEPAVAccessibilityDockLogging@@P6AXXZ@Z @ 0x101A0B90 (-get@-$static_lazy@VAccessibilityDockLogging@@@details@wil@@QAEPAVAccessibilityDockLogging@@P6AX.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101A0BFE (-reset@-$shared_object@V-$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

int __thiscall CAccessibilityDock::UndockWindow(void *ecx0, CAccessibilityDock *this, HWND a3)
{
  int v3; // esi
  int v4; // ecx
  int v5; // eax
  HWND v7; // [esp+0h] [ebp-F0h]
  void **v8; // [esp+10h] [ebp-E0h] BYREF
  _BYTE v9[12]; // [esp+14h] [ebp-DCh] BYREF
  int v10; // [esp+20h] [ebp-D0h]
  int v11; // [esp+2Ch] [ebp-C4h]
  GUID v12; // [esp+34h] [ebp-BCh] BYREF
  _BYTE v13[104]; // [esp+54h] [ebp-9Ch] BYREF
  volatile signed __int32 *v14; // [esp+BCh] [ebp-34h] BYREF
  _BYTE v15[8]; // [esp+C8h] [ebp-28h] BYREF
  _BYTE v16[28]; // [esp+D0h] [ebp-20h] BYREF
  int v17; // [esp+ECh] [ebp-4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_UndockWindow_Start,
      ecx0,
      1,
      v16);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v8,
    (int)"UndockWindow",
    (int)ecx0);
  v8 = &AccessibilityDockTelemetry::UndockWindow::`vftable';
  AccessibilityDockTelemetry::UndockWindow::StartActivity((AccessibilityDockTelemetry::UndockWindow *)&v8);
  v3 = CAccessibilityDock::_s_WindowBelongsToCallingProcess(v7);
  if ( v3 >= 0 )
  {
    if ( *((HWND *)this + 7) == a3 )
    {
      v3 = 0;
      CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)((char *)this - 52));
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 9);
    }
    else
    {
      v3 = -2147023496;
    }
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (int)&v8,
    v3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_UndockWindow_Stop,
      v4,
      1,
      v16);
  v8 = &AccessibilityDockTelemetry::UndockWindow::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v8);
  wil::details::shared_object<wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AccessibilityDockLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v15);
  v17 = 0;
  wil::details::shared_buffer::reset(&v14);
  v17 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
  if ( v11 == 1 )
  {
    v11 = 2;
    v5 = wil::details::static_lazy<AccessibilityDockLogging>::get(_lambda_c435d250d17cac5f85b5a0dbb02268ed_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(*(_QWORD **)(v5 + 4), &v12);
  }
  v11 = 3;
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
  return v3;
}
