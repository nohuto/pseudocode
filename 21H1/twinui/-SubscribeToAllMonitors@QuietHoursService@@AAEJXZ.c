/*
 * XREFs of ?SubscribeToAllMonitors@QuietHoursService@@AAEJXZ @ 0x100EF3DA
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UAGJPAUIServiceProvider@@@Z @ 0x100EFA40 (-SubscribeToServices@QuietHoursService@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsConnected@CImmersiveMonitor@@EAGJPAH@Z @ 0x100A70F0 (-IsConnected@CImmersiveMonitor@@EAGJPAH@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?GetCount@CImmersiveMonitorManager@@EAGJPAI@Z @ 0x100AD280 (-GetCount@CImmersiveMonitorManager@@EAGJPAI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100E3E40 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100E4661 (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100E4853 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?GetAt@CImmersiveMonitorManager@@EAGJIPAPAUIImmersiveMonitor@@@Z @ 0x100EEA30 (-GetAt@CImmersiveMonitorManager@@EAGJIPAPAUIImmersiveMonitor@@@Z.c)
 *     ?StartActivity@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QAEXXZ @ 0x100EF5C1 (-StartActivity@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QAEXXZ.c)
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z @ 0x100EF60B (-SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$MonitorCouldNotRegister@AAK_N@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QAEXAAK$$QA_N@Z @ 0x10345BBF (--$MonitorCouldNotRegister@AAK_N@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QAEXAAK$.c)
 */

void *__thiscall QuietHoursService::SubscribeToAllMonitors(QuietHoursService *this)
{
  int (__stdcall *v2)(CImmersiveMonitorManager *, unsigned int *); // esi
  void *Count; // eax
  int v4; // ecx
  void *v5; // edi
  unsigned int v6; // edi
  CImmersiveMonitorManager *v7; // esi
  int (__stdcall *v8)(CImmersiveMonitorManager *, unsigned int, struct IImmersiveMonitor **); // eax
  void *v9; // eax
  int (__stdcall *v10)(CImmersiveMonitor *, int *); // esi
  void *v11; // eax
  void *v12; // eax
  volatile signed __int32 *v14; // esi
  struct QuietHoursServiceTraceProvider *v15; // eax
  struct QuietHoursServiceTraceProvider *v16; // eax
  void *v17; // eax
  volatile signed __int32 *v18; // esi
  struct QuietHoursServiceTraceProvider *v19; // eax
  struct QuietHoursServiceTraceProvider *v20; // eax
  CImmersiveMonitorManager *v21; // [esp-8h] [ebp-FCh]
  unsigned int v22; // [esp+0h] [ebp-F4h]
  const char *v23; // [esp+4h] [ebp-F0h]
  int v24; // [esp+8h] [ebp-ECh]
  unsigned int v26; // [esp+14h] [ebp-E0h] BYREF
  int v27; // [esp+18h] [ebp-DCh] BYREF
  int (__stdcall *v28)(CImmersiveMonitorManager *, unsigned int, struct IImmersiveMonitor **); // [esp+1Ch] [ebp-D8h] BYREF
  CImmersiveMonitor *v29; // [esp+20h] [ebp-D4h] BYREF
  bool v30; // [esp+27h] [ebp-CDh] BYREF
  void **v31; // [esp+28h] [ebp-CCh] BYREF
  _BYTE v32[12]; // [esp+2Ch] [ebp-C8h] BYREF
  int v33; // [esp+38h] [ebp-BCh]
  int v34; // [esp+44h] [ebp-B0h]
  _BYTE v35[32]; // [esp+4Ch] [ebp-A8h] BYREF
  _BYTE v36[104]; // [esp+6Ch] [ebp-88h] BYREF
  volatile signed __int32 *v37[3]; // [esp+D4h] [ebp-20h] BYREF
  volatile signed __int32 **v38; // [esp+E0h] [ebp-14h]
  int v39; // [esp+F0h] [ebp-4h]
  int retaddr; // [esp+F8h] [ebp+4h]

  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v31,
    (int)"SubscribeToAllMonitors",
    (int)this);
  v31 = &QuietHoursServiceTraceProvider::SubscribeToAllMonitors::`vftable';
  QuietHoursServiceTraceProvider::SubscribeToAllMonitors::StartActivity((QuietHoursServiceTraceProvider::SubscribeToAllMonitors *)&v31);
  v2 = *(int (__stdcall **)(CImmersiveMonitorManager *, unsigned int *))(**((_DWORD **)this + 18) + 12);
  v21 = (CImmersiveMonitorManager *)*((_DWORD *)this + 18);
  if ( v2 == CImmersiveMonitorManager::GetCount )
    Count = (void *)CImmersiveMonitorManager::GetCount(v21, &v26);
  else
    Count = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitorManager *, unsigned int *), CImmersiveMonitorManager *, unsigned int *))v2)(
                      v2,
                      v21,
                      &v26);
  v5 = Count;
  if ( (int)Count < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      273,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      Count,
      v22,
      v23,
      v24);
    v31 = &QuietHoursServiceTraceProvider::SubscribeToAllMonitors::`vftable';
    wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v31);
    v39 = 0;
    if ( v38 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v38, 0xFFFFFFFF) )
      {
        v14 = (volatile signed __int32 *)v38;
        if ( v38 )
        {
          LOBYTE(v39) = 3;
          wil::details::shared_buffer::reset(v38 + 37);
          LOBYTE(v39) = 2;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v14 + 11));
          if ( *((_DWORD *)v14 + 1) == 1 )
          {
            *((_DWORD *)v14 + 1) = 2;
            v15 = QuietHoursServiceTraceProvider::Instance();
            _tlgWriteActivityAutoStop<35184372088832,5>(*((_DWORD *)v15 + 1), v14 + 3);
          }
          *((_DWORD *)v14 + 1) = 3;
          LOBYTE(v39) = 0;
          operator delete((void *)v14);
        }
      }
      v38 = 0;
    }
    LOBYTE(v39) = 5;
    wil::details::shared_buffer::reset(v37);
    LOBYTE(v39) = 4;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v36);
    if ( v34 == 1 )
    {
      v34 = 2;
      v16 = QuietHoursServiceTraceProvider::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_DWORD *)v16 + 1), v35);
    }
    v34 = 3;
    LOBYTE(v39) = 0;
    if ( v33 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
    v39 = -1;
    return v5;
  }
  else
  {
    v6 = 0;
    if ( v26 )
    {
      while ( 1 )
      {
        v29 = 0;
        v7 = (CImmersiveMonitorManager *)*((_DWORD *)this + 18);
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v29);
        v8 = *(int (__stdcall **)(CImmersiveMonitorManager *, unsigned int, struct IImmersiveMonitor **))(*(_DWORD *)v7 + 20);
        v28 = v8;
        if ( v8 == CImmersiveMonitorManager::GetAt )
          v9 = (void *)CImmersiveMonitorManager::GetAt(v7, v6, &v29);
        else
          v9 = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitorManager *, unsigned int, struct IImmersiveMonitor **), CImmersiveMonitorManager *, unsigned int, CImmersiveMonitor **))v28)(
                         v8,
                         v7,
                         v6,
                         &v29);
        if ( (int)v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
            v9,
            v22,
            v23,
            v24);
        v10 = *(int (__stdcall **)(CImmersiveMonitor *, int *))(*(_DWORD *)v29 + 24);
        v11 = (void *)(v10 == CImmersiveMonitor::IsConnected
                     ? CImmersiveMonitor::IsConnected(v29, &v27)
                     : ((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, int *), CImmersiveMonitor *, int *))v10)(
                         v10,
                         v29,
                         &v27));
        if ( (int)v11 < 0 )
          break;
        if ( !v27 )
          goto LABEL_38;
        v12 = (void *)QuietHoursService::SubscribeToMonitorEvents(this, v29);
        if ( (int)v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
            v12,
            v22,
            v23,
            v24);
LABEL_15:
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v29);
        if ( ++v6 >= v26 )
          goto LABEL_16;
      }
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
        v11,
        v22,
        v23,
        v24);
LABEL_38:
      v28 = 0;
      v17 = (void *)(*(int (__thiscall **)(_DWORD, CImmersiveMonitor *, int (__stdcall **)(CImmersiveMonitorManager *, unsigned int, struct IImmersiveMonitor **)))(*(_DWORD *)v29 + 12))(
                      *(_DWORD *)(*(_DWORD *)v29 + 12),
                      v29,
                      &v28);
      if ( (int)v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
          v17,
          v22,
          v23,
          v24);
      v30 = v27 != 0;
      QuietHoursServiceTraceProvider::SubscribeToAllMonitors::MonitorCouldNotRegister<unsigned long &,bool>(&v28, &v30);
      goto LABEL_15;
    }
LABEL_16:
    wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &v31,
      v4);
    v31 = &QuietHoursServiceTraceProvider::SubscribeToAllMonitors::`vftable';
    wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v31);
    v39 = 6;
    if ( v38 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v38, 0xFFFFFFFF) )
      {
        v18 = (volatile signed __int32 *)v38;
        if ( v38 )
        {
          LOBYTE(v39) = 9;
          wil::details::shared_buffer::reset(v38 + 37);
          LOBYTE(v39) = 8;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v18 + 11));
          if ( *((_DWORD *)v18 + 1) == 1 )
          {
            *((_DWORD *)v18 + 1) = 2;
            v19 = QuietHoursServiceTraceProvider::Instance();
            _tlgWriteActivityAutoStop<35184372088832,5>(*((_DWORD *)v19 + 1), v18 + 3);
          }
          *((_DWORD *)v18 + 1) = 3;
          LOBYTE(v39) = 6;
          operator delete((void *)v18);
        }
      }
      v38 = 0;
    }
    LOBYTE(v39) = 11;
    wil::details::shared_buffer::reset(v37);
    LOBYTE(v39) = 10;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v36);
    if ( v34 == 1 )
    {
      v34 = 2;
      v20 = QuietHoursServiceTraceProvider::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_DWORD *)v20 + 1), v35);
    }
    v34 = 3;
    LOBYTE(v39) = 6;
    if ( v33 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
    v39 = -1;
    return 0;
  }
}
