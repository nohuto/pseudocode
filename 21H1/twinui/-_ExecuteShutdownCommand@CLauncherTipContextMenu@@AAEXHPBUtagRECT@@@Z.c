/*
 * XREFs of ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AAEXHPBUtagRECT@@@Z @ 0x102C1702
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z @ 0x102BA210 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102B90BD (--0-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_102B90BD.c)
 *     AdjustShutdownChoiceBasedOnModifierKeys @ 0x102B96E3 (AdjustShutdownChoiceBasedOnModifierKeys.c)
 *     ?Destroy@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102B985C (-Destroy@-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@QAEXXZ @ 0x102BA673 (-StartActivity@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@QAE.c)
 *     ?Stop@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@QAEXI@Z @ 0x102BA932 (-Stop@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@QAEXI@Z.c)
 *     ?get@?$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QAEPAVLauncherTelemetryLogging@@P6AXXZ@Z @ 0x102C1B79 (-get@-$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QAEPAVLauncherTelemetryLogging@@P6AX.c)
 *     ?get@?$static_lazy@VTwinUISwitcherLogging@@@details@wil@@QAEPAVTwinUISwitcherLogging@@P6AXXZ@Z @ 0x102C1BE7 (-get@-$static_lazy@VTwinUISwitcherLogging@@@details@wil@@QAEPAVTwinUISwitcherLogging@@P6AXXZ@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102C1CCD (-reset@-$shared_object@V-$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag__ea_102C1CCD.c)
 */

void __thiscall CLauncherTipContextMenu::_ExecuteShutdownCommand(
        CLauncherTipContextMenu *this,
        int a2,
        const struct tagRECT *a3)
{
  _DWORD *v4; // esi
  unsigned int v5; // edi
  _QWORD *v6; // ecx
  int v7; // ecx
  int v8; // eax
  int v10; // [esp+18h] [ebp-100h] BYREF
  unsigned int v11; // [esp+1Ch] [ebp-FCh] BYREF
  LPVOID ppv; // [esp+20h] [ebp-F8h] BYREF
  void **v13; // [esp+24h] [ebp-F4h] BYREF
  _BYTE v14[12]; // [esp+28h] [ebp-F0h] BYREF
  int v15; // [esp+34h] [ebp-E4h]
  int v16; // [esp+40h] [ebp-D8h]
  GUID v17; // [esp+48h] [ebp-D0h] BYREF
  _BYTE v18[104]; // [esp+68h] [ebp-B0h] BYREF
  volatile signed __int32 *v19; // [esp+D0h] [ebp-48h] BYREF
  _BYTE v20[8]; // [esp+DCh] [ebp-3Ch] BYREF
  _BYTE v21[48]; // [esp+E4h] [ebp-34h] BYREF
  int v22; // [esp+114h] [ebp-4h]

  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v13,
    (int)"LauncherTipContextMenuExecuteShutdownCommand",
    (int)this);
  v13 = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand::`vftable';
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand::StartActivity((LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand *)&v13);
  v11 = *(_DWORD *)(*((_DWORD *)this + 26) + 4 * a2);
  v4 = (_DWORD *)v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v11);
  v5 = v4[1];
  v11 = v5;
  if ( v5 == 1 )
  {
    v6 = *(_QWORD **)(wil::details::static_lazy<TwinUISwitcherLogging>::get(_lambda_f5b15522eebab6685c845c6a7772b5d9_::_lambda_invoker_cdecl_)
                    + 4);
    if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x200000000000LL) )
      _tlgWriteTransfer_EventWriteTransfer(v7, (unsigned __int8 *)byte_1005BED5, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v21);
    LogoffWindowsDialog(0);
  }
  else
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    if ( CoCreateInstance(&CLSID_AuthUIShutdownFlyout, 0, 1u, &_GUID_36b1143f_d1db_4590_a855_b637d07e5d6b, &ppv) >= 0 )
    {
      v10 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      if ( (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_a8e1f9a8_d7f2_452d_a107_753fa8a4eab8,
             &v10) >= 0 )
        (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v10 + 12))(*(_DWORD *)(*(_DWORD *)v10 + 12), v10, 6);
      v11 = AdjustShutdownChoiceBasedOnModifierKeys(v11);
      (*(void (__thiscall **)(_DWORD, LPVOID, unsigned int, _DWORD, const struct tagRECT *))(*(_DWORD *)ppv + 20))(
        *(_DWORD *)(*(_DWORD *)ppv + 20),
        ppv,
        v11,
        *((_DWORD *)this + 16),
        a3);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      v5 = v11;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand::Stop(
    (LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand *)&v13,
    v5);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v4 + 8))(*(_DWORD *)(*v4 + 8), v4);
  v13 = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand::`vftable';
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v13);
  wil::details::shared_object<wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v20);
  v22 = 0;
  wil::details::shared_buffer::reset(&v19);
  v22 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v18);
  if ( v16 == 1 )
  {
    v16 = 2;
    v8 = wil::details::static_lazy<LauncherTelemetryLogging>::get(_lambda_84431179398caa0fad050c3257fa0ef7_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<70368744177664,5>(*(_QWORD **)(v8 + 4), &v17);
  }
  v16 = 3;
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
}
