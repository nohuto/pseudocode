/*
 * XREFs of ?_OnHotkeyModeEnd@HotkeyHandler@@AAEXPAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1038AD5C
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10384604 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10385213 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_P_ea_10385213.c)
 *     ?Stop@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QAEXI@Z @ 0x1038A76F (-Stop@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QAEXI@Z.c)
 *     ?TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QAE?AV12@XZ @ 0x1038ABF5 (-TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QAE-AV12@XZ.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C852 (-IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 */

void __thiscall HotkeyHandler::_OnHotkeyModeEnd(int this, int a2, unsigned int a3)
{
  int v4; // eax
  int v5; // edi
  _DWORD *v6; // eax
  void *v7; // eax
  struct WindowManagementLogging *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-E8h]
  const char *v10; // [esp+4h] [ebp-E4h]
  int v11; // [esp+8h] [ebp-E0h]
  int v12; // [esp+14h] [ebp-D4h] BYREF
  void **v13; // [esp+18h] [ebp-D0h] BYREF
  _BYTE v14[12]; // [esp+1Ch] [ebp-CCh] BYREF
  int v15; // [esp+28h] [ebp-C0h]
  int v16; // [esp+34h] [ebp-B4h]
  GUID v17; // [esp+3Ch] [ebp-ACh] BYREF
  _BYTE v18[104]; // [esp+5Ch] [ebp-8Ch] BYREF
  volatile signed __int32 *v19; // [esp+C4h] [ebp-24h] BYREF
  volatile signed __int32 *v20; // [esp+D0h] [ebp-18h] BYREF
  int v21; // [esp+E4h] [ebp-4h]
  void *retaddr; // [esp+ECh] [ebp+4h]

  v12 = a2;
  CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToCurrentThread(
    this + 52,
    (struct wil::details::IFailureCallback *)&v13);
  v4 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 36))(*(_DWORD *)(*(_DWORD *)a2 + 36), a2);
  if ( (unsigned __int8)SnapLayoutHelpers::IsValidSnapRegion(v4) && a3 == 2 )
  {
    v5 = *(_DWORD *)(this + 16);
    v6 = (_DWORD *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 56))(
                     *(_DWORD *)(*(_DWORD *)v12 + 56),
                     v12,
                     &v12);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 16))(
                   *(_DWORD *)(*(_DWORD *)v5 + 16),
                   v5,
                   *v6);
    if ( (int)v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        v7,
        v9,
        v10,
        v11);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 24));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 20));
  *(_BYTE *)(this + 48) = 0;
  CSnapComponentTelemetry::WindowArrangementHotkeyMode::Stop(
    (CSnapComponentTelemetry::WindowArrangementHotkeyMode *)&v13,
    a3);
  v13 = &CSnapComponentTelemetry::WindowArrangementHotkeyMode::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v13);
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v20);
  v21 = 0;
  wil::details::shared_buffer::reset(&v19);
  v21 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v18);
  if ( v16 == 1 )
  {
    v16 = 2;
    v8 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v8 + 1), &v17);
  }
  v16 = 3;
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
}
