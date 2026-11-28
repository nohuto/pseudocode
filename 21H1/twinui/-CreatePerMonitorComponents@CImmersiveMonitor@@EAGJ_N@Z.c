/*
 * XREFs of ?CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z @ 0x101003B0
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z @ 0x100CE620 (-_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100CD464 (--0-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100CE19E (-Destroy@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z @ 0x101005E3 (-_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EAGJXZ @ 0x101027A0 (-SubscribeToServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ @ 0x101029C0 (-PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ.c)
 *     ?StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QAEXIPAUHMONITOR__@@ABUtagRECT@@_N@Z @ 0x101034F3 (-StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QAEXIPAUHMONITOR__@@ABUtagREC.c)
 *     ?Stop@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A769 (-Stop@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@MonitorManagerLogging@@KGPAV1@XZ @ 0x1014414E (-Instance@MonitorManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ @ 0x102D7470 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ.c)
 *     _McTemplateU0qpqq_EventWriteTransfer@24 @ 0x102D8C25 (_McTemplateU0qpqq_EventWriteTransfer@24.c)
 */

int __thiscall CImmersiveMonitor::CreatePerMonitorComponents(void *ecx0, CImmersiveMonitor *this, bool a3)
{
  int v3; // edi
  int (__stdcall *v4)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  HRESULT v5; // eax
  int v6; // esi
  unsigned int i; // eax
  void *v8; // edi
  volatile signed __int32 *v10; // edi
  struct MonitorManagerLogging *v11; // eax
  struct MonitorManagerLogging *v12; // eax
  RTL_SRWLOCK *v13; // [esp-Ch] [ebp-F8h]
  unsigned int v14; // [esp+10h] [ebp-DCh] BYREF
  unsigned int v15; // [esp+14h] [ebp-D8h]
  void *ppvOut; // [esp+18h] [ebp-D4h] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-D0h] BYREF
  void **v18; // [esp+20h] [ebp-CCh] BYREF
  _BYTE v19[12]; // [esp+24h] [ebp-C8h] BYREF
  int v20; // [esp+30h] [ebp-BCh]
  int v21; // [esp+3Ch] [ebp-B0h]
  GUID ActivityId; // [esp+44h] [ebp-A8h] BYREF
  _BYTE v23[104]; // [esp+64h] [ebp-88h] BYREF
  volatile signed __int32 *v24; // [esp+CCh] [ebp-20h] BYREF
  volatile signed __int32 **v25; // [esp+D8h] [ebp-14h]
  int v26; // [esp+E8h] [ebp-4h]

  v15 = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qpqq_EventWriteTransfer(
      *(_DWORD *)(*((_DWORD *)this + 10) + 4),
      **((_DWORD **)this + 10),
      *(_DWORD *)(*((_DWORD *)this + 10) + 32),
      *(_DWORD *)(*((_DWORD *)this + 10) + 36));
  v3 = *((_DWORD *)this + 10);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v18,
    (int)"CreatePerMonitorComponents",
    (int)ecx0);
  v18 = &MonitorManagerTelemetry::CreatePerMonitorComponents::`vftable';
  MonitorManagerTelemetry::CreatePerMonitorComponents::StartActivity(
    (MonitorManagerTelemetry::CreatePerMonitorComponents *)&v18,
    *(_DWORD *)(v3 + 4),
    *(HMONITOR *)v3,
    (const struct tagRECT *)(v3 + 32),
    a3);
  v26 = 2;
  ppvOut = 0;
  punk = 0;
  v4 = *(int (__stdcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))(*((_DWORD *)this - 5) + 16);
  v13 = (RTL_SRWLOCK *)((char *)this - 20);
  if ( v4 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(v13, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
  else
    ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v4)(
      v4,
      v13,
      &_GUID_00000000_0000_0000_c000_000000000046,
      &punk);
  v15 = 0;
  v26 = 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v5 = IUnknown_QueryService(
         punk,
         &IID_IImmersiveShellCreationBehavior,
         &_GUID_ac46f07f_3544_48d9_b2d3_f57b388ae361,
         &ppvOut);
  LOBYTE(v26) = 1;
  v6 = v5;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)ppvOut + 36))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 36),
           ppvOut,
           1,
           &v14);
    for ( i = 0; ; i = v15 + 1 )
    {
      v15 = i;
      if ( v6 < 0 || i >= v14 )
        break;
      punk = 0;
      LOBYTE(v26) = 4;
      v8 = ppvOut;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
      v6 = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int, GUID *, IUnknown **))(*(_DWORD *)v8 + 40))(
             *(_DWORD *)(*(_DWORD *)v8 + 40),
             v8,
             1,
             v15,
             &_GUID_00000000_0000_0000_c000_000000000046,
             &punk);
      if ( v6 >= 0 )
        v6 = CImmersiveMonitor::_ConnectObjectNoLock((CImmersiveMonitor *)((char *)this - 36), punk);
      LOBYTE(v26) = 1;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
    }
  }
  if ( !a3 )
  {
LABEL_13:
    if ( v6 >= 0 )
      goto LABEL_14;
    goto LABEL_24;
  }
  if ( v6 >= 0 )
  {
    v6 = CImmersiveMonitor::SubscribeToServices(this);
    if ( v6 >= 0 )
    {
      v6 = CImmersiveMonitor::PerformDelayedInitialization(this);
      goto LABEL_13;
    }
  }
LABEL_24:
  CImmersiveMonitor::DestroyPerMonitorComponents(this);
LABEL_14:
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
  LOBYTE(v26) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v26 = -1;
  v18 = &MonitorManagerTelemetry::CreatePerMonitorComponents::`vftable';
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v18);
  v26 = 5;
  if ( v25 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v25, 0xFFFFFFFF) )
    {
      v10 = (volatile signed __int32 *)v25;
      if ( v25 )
      {
        LOBYTE(v26) = 8;
        wil::details::shared_buffer::reset(v25 + 37);
        LOBYTE(v26) = 7;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v10 + 11));
        if ( *((_DWORD *)v10 + 1) == 1 )
        {
          *((_DWORD *)v10 + 1) = 2;
          v11 = MonitorManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v11 + 1), (LPCGUID)(v10 + 3));
        }
        *((_DWORD *)v10 + 1) = 3;
        LOBYTE(v26) = 5;
        operator delete((void *)v10);
      }
    }
    v25 = 0;
  }
  LOBYTE(v26) = 10;
  wil::details::shared_buffer::reset(&v24);
  LOBYTE(v26) = 9;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v23);
  if ( v21 == 1 )
  {
    v21 = 2;
    v12 = MonitorManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v12 + 1), &ActivityId);
  }
  v21 = 3;
  LOBYTE(v26) = 5;
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  v26 = -1;
  return v6;
}
