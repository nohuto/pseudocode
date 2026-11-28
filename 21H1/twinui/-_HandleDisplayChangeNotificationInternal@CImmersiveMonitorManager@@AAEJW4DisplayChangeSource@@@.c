/*
 * XREFs of ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@_N@Z @ 0x100CB8C8 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@_N@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z @ 0x10104ED0 (-SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ??$_Add@$$QAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QAEJ$$QAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PAI@Z @ 0x100AA760 (--$_Add@$$QAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIF.c)
 *     _DPA_Sort@12 @ 0x100AB220 (_DPA_Sort@12.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QAEXI@Z @ 0x100CBE23 (-Stop@ReconcileMonitors@MonitorManagerTelemetry@@QAEXI@Z.c)
 *     ?StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QAEXXZ @ 0x100CD3F9 (-StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QAEXXZ.c)
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100CD464 (--0-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100CE19E (-Destroy@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_ScheduleReconciliationRetryIfNecessary@CImmersiveMonitorManager@@AAEXXZ @ 0x100CE26B (-_ScheduleReconciliationRetryIfNecessary@CImmersiveMonitorManager@@AAEXXZ.c)
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AAEX_N@Z @ 0x100CE29F (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AAEX_N@Z.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@XZ @ 0x100CE358 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@XZ.c)
 *     ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@PAUIEdgeUiDeviceManager@@@Z @ 0x100CE37D (--0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@PAUIEdgeUiDeviceManager@@@Z.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x100CE3C1 (s_IsSafeToMakeSyncCallouts.c)
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CE3D2 (-_UpdateProxyHost@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AAEXXZ @ 0x100CE433 (-_ReconcileMonitors@CImmersiveMonitorManager@@AAEXXZ.c)
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@MonitorManagerLogging@@KGPAV1@XZ @ 0x1014414E (-Instance@MonitorManagerLogging@@KGPAV1@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1019CEFA (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UIUn.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7974c144e02ecc93ced00bdd7a70f692___ @ 0x102D6B1A (Windows--Internal--ComTaskPool--QueueTask__lambda_7974c144e02ecc93ced00bdd7a70f692___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cb05f4fdfc73e191f04d7e8c35c8ee9b___ @ 0x102D6BEB (Windows--Internal--ComTaskPool--QueueTask__lambda_cb05f4fdfc73e191f04d7e8c35c8ee9b___.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x102D7342 (--_GRefAndObject@-$shared_object@V-$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param.c)
 */

int __thiscall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(void *this, int a2)
{
  void *v2; // ebx
  struct _DPA *v3; // eax
  int v4; // esi
  int v5; // eax
  HRESULT v6; // eax
  bool v7; // bl
  struct IEdgeUiDeviceManager *v8; // edx
  PENDING_DISPLAY_CHANGE_NOTIFICATION *v9; // eax
  int v10; // ecx
  void *v11; // eax
  int v12; // ecx
  struct MonitorManagerLogging *v13; // eax
  struct _DPA *v15; // [esp-Ch] [ebp-12Ch]
  _BYTE v16[12]; // [esp-4h] [ebp-124h]
  _BYTE v17[36]; // [esp+10h] [ebp-110h] BYREF
  int v18; // [esp+34h] [ebp-ECh] BYREF
  void *v19; // [esp+38h] [ebp-E8h] BYREF
  void *ppvOut; // [esp+3Ch] [ebp-E4h] BYREF
  IUnknown *punk; // [esp+40h] [ebp-E0h] BYREF
  void **v22; // [esp+44h] [ebp-DCh] BYREF
  char v23[12]; // [esp+48h] [ebp-D8h] BYREF
  int v24; // [esp+54h] [ebp-CCh]
  int v25; // [esp+60h] [ebp-C0h]
  GUID ActivityId; // [esp+68h] [ebp-B8h] BYREF
  char v27[104]; // [esp+88h] [ebp-98h] BYREF
  volatile signed __int32 *v28; // [esp+F0h] [ebp-30h] BYREF
  volatile signed __int32 *v29; // [esp+FCh] [ebp-24h]
  char v30[4]; // [esp+100h] [ebp-20h] BYREF
  _DWORD pData[2]; // [esp+104h] [ebp-1Ch] BYREF
  int v32; // [esp+10Ch] [ebp-14h]
  int v33; // [esp+11Ch] [ebp-4h]

  v2 = this;
  v19 = this;
  v18 = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ReconcileMonitors_Start,
      this,
      1,
      v30);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v22,
    (int)"ReconcileMonitors",
    (int)this);
  v22 = &MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  MonitorManagerTelemetry::ReconcileMonitors::StartActivity((MonitorManagerTelemetry::ReconcileMonitors *)&v22);
  v33 = 0;
  CImmersiveMonitorManager::_ReconcileMonitors((CImmersiveMonitorManager *)v2);
  g_pfn_DPA_EnumCallback(*((HDPA *)v2 + 32), CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors, v2);
  *(_DWORD *)v16 = v2;
  EnumDisplayMonitors(0, 0, (MONITORENUMPROC)CImmersiveMonitorManager::s_EnumMonitorsProc, *(LPARAM *)v16);
  v3 = (struct _DPA *)*((_DWORD *)v2 + 32);
  if ( v3 )
  {
    *(_DWORD *)v16 = 0;
    DPA_Sort(v3, CImmersiveMonitorManager::s_SortMonitorCallback, *(LPARAM *)v16);
  }
  if ( *((_BYTE *)v2 + 208) )
  {
    v32 = 0;
    pData[1] = a2;
    v15 = (struct _DPA *)*((_DWORD *)v2 + 32);
    pData[0] = v2;
    g_pfn_DPA_EnumCallback(v15, CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects, pData);
    g_pfn_DPA_EnumCallback(*((HDPA *)v2 + 32), CImmersiveMonitorManager::s_SendEventsToExternalListeners, pData);
    if ( (_BYTE)v32 )
    {
      PostMessageW(*((HWND *)v2 + 30), 0x5C4u, 0LL, *(LPARAM *)&v16[4]);
      ppvOut = 0;
      LOBYTE(v33) = 2;
      punk = 0;
      v4 = *((_DWORD *)v2 + 4);
      v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUnknown>>(&punk);
      (*(void (__thiscall **)(_DWORD, int, GUID *, int))(v4 + 16))(
        *(_DWORD *)(v4 + 16),
        (int)v2 + 16,
        &_GUID_00000000_0000_0000_c000_000000000046,
        v5);
      v18 = 0;
      v33 = 3;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
      v6 = IUnknown_QueryService(
             punk,
             &IID_IImmersiveApplicationManager,
             &_GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut);
      LOBYTE(v33) = 1;
      v7 = v6 >= 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
      if ( v7 )
      {
        punk = (IUnknown *)ppvOut;
        if ( ppvOut )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 4))(*(_DWORD *)(*(_DWORD *)ppvOut + 4), ppvOut);
        LOBYTE(v33) = 4;
        v2 = v19;
        Windows::Internal::ComTaskPool::QueueTask__lambda_7974c144e02ecc93ced00bdd7a70f692___(
          *((_DWORD *)v19 + 41),
          &punk);
        LOBYTE(v33) = 5;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
        LOBYTE(v33) = 1;
      }
      else
      {
        v2 = v19;
      }
      LOBYTE(v33) = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    }
  }
  g_pfn_DPA_EnumCallback(*((HDPA *)v2 + 32), CImmersiveMonitorManager::s_SetupMonitorsForReconciliation, v2);
  CImmersiveMonitorManager::_UpdateProxyHost(v2, a2);
  if ( *((_DWORD *)v2 + 38) )
  {
    if ( (unsigned __int8)s_IsSafeToMakeSyncCallouts(a2) )
    {
      v9 = PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(
             (PENDING_DISPLAY_CHANGE_NOTIFICATION *)v17,
             v8);
      LOBYTE(v33) = 6;
      CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        (_DWORD *)v2 + 48,
        (int)v9,
        v10);
      LOBYTE(v33) = 0;
      PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)v17);
    }
    else
    {
      ppvOut = 0;
      LOBYTE(v33) = 8;
      v11 = (void *)*((_DWORD *)v2 + 38);
      v18 = 2;
      v19 = v11;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)&ppvOut);
      if ( Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &ppvOut,
             (int)&_GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
             &v19,
             &v18) >= 0 )
      {
        LOBYTE(v33) = 9;
        punk = (IUnknown *)ppvOut;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&punk);
        LOBYTE(v33) = 10;
        Windows::Internal::ComTaskPool::QueueTask__lambda_cb05f4fdfc73e191f04d7e8c35c8ee9b___(
          *((_DWORD *)v2 + 41),
          &punk);
        LOBYTE(v33) = 12;
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)&punk);
        LOBYTE(v33) = 8;
      }
      LOBYTE(v33) = 13;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)&ppvOut);
      LOBYTE(v33) = 0;
    }
  }
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)v2, 1);
  CImmersiveMonitorManager::_ScheduleReconciliationRetryIfNecessary((CImmersiveMonitorManager *)v2);
  MonitorManagerTelemetry::ReconcileMonitors::Stop(
    (MonitorManagerTelemetry::ReconcileMonitors *)&v22,
    *((_DWORD *)v2 + 53));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ReconcileMonitors_Stop,
      v12,
      1,
      v30);
  v33 = -1;
  v22 = &MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v22);
  v33 = 14;
  if ( v29 )
  {
    if ( !_InterlockedExchangeAdd(v29, 0xFFFFFFFF) && v29 )
      wil::details::shared_object<wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MonitorManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(v29);
    v29 = 0;
  }
  LOBYTE(v33) = 16;
  wil::details::shared_buffer::reset(&v28);
  LOBYTE(v33) = 15;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
  if ( v25 == 1 )
  {
    v25 = 2;
    v13 = MonitorManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v13 + 1), &ActivityId);
  }
  v25 = 3;
  LOBYTE(v33) = 14;
  if ( v24 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  return 0;
}
