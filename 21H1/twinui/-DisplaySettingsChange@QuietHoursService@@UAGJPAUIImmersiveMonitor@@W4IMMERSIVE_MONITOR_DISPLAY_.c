/*
 * XREFs of ?DisplaySettingsChange@QuietHoursService@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10346040
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100E3E40 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100E4661 (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100E4853 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z @ 0x100EF60B (-SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$MonitorConfigurationChanged@_N_N_NAAKAAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QAEX$$QA_N00AAKAAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10345B35 (--$MonitorConfigurationChanged@_N_N_NAAKAAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySett.c)
 *     ?StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QAEXXZ @ 0x103468D2 (-StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QAEXXZ.c)
 *     ?UnsubscribeFromOneMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z @ 0x10347173 (-UnsubscribeFromOneMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z.c)
 */

void *__thiscall QuietHoursService::DisplaySettingsChange(void *this, int a2, struct IImmersiveMonitor *a3, char a4)
{
  int v4; // ecx
  void *v5; // eax
  void *v6; // eax
  void *v7; // esi
  volatile signed __int32 *v8; // esi
  struct QuietHoursServiceTraceProvider *v9; // eax
  struct QuietHoursServiceTraceProvider *v10; // eax
  void *v12; // eax
  volatile signed __int32 *v13; // esi
  struct QuietHoursServiceTraceProvider *v14; // eax
  struct QuietHoursServiceTraceProvider *v15; // eax
  void *v16; // eax
  void *v17; // ecx
  volatile signed __int32 *v18; // esi
  struct QuietHoursServiceTraceProvider *v19; // eax
  struct QuietHoursServiceTraceProvider *v20; // eax
  unsigned int v21; // [esp+0h] [ebp-F4h]
  const char *v22; // [esp+4h] [ebp-F0h]
  int v23; // [esp+8h] [ebp-ECh]
  int v24; // [esp+10h] [ebp-E4h] BYREF
  int v25; // [esp+14h] [ebp-E0h] BYREF
  int v26; // [esp+18h] [ebp-DCh] BYREF
  int v27; // [esp+1Ch] [ebp-D8h] BYREF
  void *v28; // [esp+20h] [ebp-D4h]
  bool v29; // [esp+25h] [ebp-CFh] BYREF
  bool v30; // [esp+26h] [ebp-CEh] BYREF
  bool v31; // [esp+27h] [ebp-CDh] BYREF
  void **v32; // [esp+28h] [ebp-CCh] BYREF
  _BYTE v33[12]; // [esp+2Ch] [ebp-C8h] BYREF
  int v34; // [esp+38h] [ebp-BCh]
  int v35; // [esp+44h] [ebp-B0h]
  GUID v36[2]; // [esp+4Ch] [ebp-A8h] BYREF
  _BYTE v37[104]; // [esp+6Ch] [ebp-88h] BYREF
  volatile signed __int32 *v38[3]; // [esp+D4h] [ebp-20h] BYREF
  volatile signed __int32 **v39; // [esp+E0h] [ebp-14h]
  int v40; // [esp+F0h] [ebp-4h]
  void *retaddr; // [esp+F8h] [ebp+4h]

  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v32,
    (int)"DisplaySettingsChange",
    (int)this);
  v32 = &QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
  QuietHoursServiceTraceProvider::DisplaySettingsChange::StartActivity((QuietHoursServiceTraceProvider::DisplaySettingsChange *)&v32);
  if ( (a4 & 0x28) == 0 )
  {
LABEL_37:
    wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &v32,
      v4);
    v32 = &QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
    wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v32);
    v40 = 12;
    if ( v39 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v39, 0xFFFFFFFF) )
      {
        v18 = (volatile signed __int32 *)v39;
        if ( v39 )
        {
          LOBYTE(v40) = 15;
          wil::details::shared_buffer::reset(v39 + 37);
          LOBYTE(v40) = 14;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v18 + 11));
          if ( *((_DWORD *)v18 + 1) == 1 )
          {
            *((_DWORD *)v18 + 1) = 2;
            v19 = QuietHoursServiceTraceProvider::Instance();
            _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v19 + 1), (const GUID *)(v18 + 3));
          }
          *((_DWORD *)v18 + 1) = 3;
          LOBYTE(v40) = 12;
          operator delete((void *)v18);
        }
      }
      v39 = 0;
    }
    LOBYTE(v40) = 17;
    wil::details::shared_buffer::reset(v38);
    LOBYTE(v40) = 16;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v37);
    if ( v35 == 1 )
    {
      v35 = 2;
      v20 = QuietHoursServiceTraceProvider::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v20 + 1), v36);
    }
    v35 = 3;
    LOBYTE(v40) = 12;
    if ( v34 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
    return 0;
  }
  v5 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *))(*(_DWORD *)a3 + 24))(
                 *(_DWORD *)(*(_DWORD *)a3 + 24),
                 a3,
                 &v27);
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v5,
      v21,
      v22,
      v23);
    goto LABEL_32;
  }
  v6 = (void *)QuietHoursService::UnsubscribeFromOneMonitorEvents((QuietHoursService *)(a2 - 52), a3);
  v7 = v6;
  v28 = v6;
  if ( (int)v6 >= 0 )
  {
    if ( !v27
      || (v12 = QuietHoursService::SubscribeToMonitorEvents((QuietHoursService *)(a2 - 52), (IUnknown *)a3),
          v7 = v12,
          v28 = v12,
          (int)v12 >= 0) )
    {
LABEL_32:
      v16 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *))(*(_DWORD *)a3 + 32))(
                      *(_DWORD *)(*(_DWORD *)a3 + 32),
                      a3,
                      &v26);
      v17 = retaddr;
      if ( (int)v16 < 0
        || (v16 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *))(*(_DWORD *)a3 + 28))(
                            *(_DWORD *)(*(_DWORD *)a3 + 28),
                            a3,
                            &v25),
            v17 = retaddr,
            (int)v16 < 0)
        || (v16 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *))(*(_DWORD *)a3 + 12))(
                            *(_DWORD *)(*(_DWORD *)a3 + 12),
                            a3,
                            &v24),
            v17 = retaddr,
            (int)v16 < 0) )
      {
        wil::details::in1diag3::_Log_Hr(
          v17,
          (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
          v16,
          v21,
          v22,
          v23);
      }
      else
      {
        v31 = v26 != 0;
        v30 = v25 != 0;
        v29 = v27 != 0;
        QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
          &v32,
          &v29,
          &v30,
          &v31,
          &v24,
          &a4);
      }
      goto LABEL_37;
    }
    wil::details::in1diag3::Return_Hr(
      249,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v12,
      v21,
      v22,
      v23);
    v32 = &QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
    wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v32);
    v40 = 6;
    if ( v39 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v39, 0xFFFFFFFF) )
      {
        v13 = (volatile signed __int32 *)v39;
        if ( v39 )
        {
          LOBYTE(v40) = 9;
          wil::details::shared_buffer::reset(v39 + 37);
          LOBYTE(v40) = 8;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v13 + 11));
          if ( *((_DWORD *)v13 + 1) == 1 )
          {
            *((_DWORD *)v13 + 1) = 2;
            v14 = QuietHoursServiceTraceProvider::Instance();
            _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v14 + 1), (const GUID *)(v13 + 3));
          }
          *((_DWORD *)v13 + 1) = 3;
          LOBYTE(v40) = 6;
          operator delete((void *)v13);
        }
        v7 = v28;
      }
      v39 = 0;
    }
    LOBYTE(v40) = 11;
    wil::details::shared_buffer::reset(v38);
    LOBYTE(v40) = 10;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v37);
    if ( v35 == 1 )
    {
      v35 = 2;
      v15 = QuietHoursServiceTraceProvider::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v15 + 1), v36);
    }
    v35 = 3;
    LOBYTE(v40) = 6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      245,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v6,
      v21,
      v22,
      v23);
    v32 = &QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
    wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v32);
    v40 = 0;
    if ( v39 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v39, 0xFFFFFFFF) )
      {
        v8 = (volatile signed __int32 *)v39;
        if ( v39 )
        {
          LOBYTE(v40) = 3;
          wil::details::shared_buffer::reset(v39 + 37);
          LOBYTE(v40) = 2;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v8 + 11));
          if ( *((_DWORD *)v8 + 1) == 1 )
          {
            *((_DWORD *)v8 + 1) = 2;
            v9 = QuietHoursServiceTraceProvider::Instance();
            _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v9 + 1), (const GUID *)(v8 + 3));
          }
          *((_DWORD *)v8 + 1) = 3;
          LOBYTE(v40) = 0;
          operator delete((void *)v8);
        }
        v7 = v28;
      }
      v39 = 0;
    }
    LOBYTE(v40) = 5;
    wil::details::shared_buffer::reset(v38);
    LOBYTE(v40) = 4;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v37);
    if ( v35 == 1 )
    {
      v35 = 2;
      v10 = QuietHoursServiceTraceProvider::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v10 + 1), v36);
    }
    v35 = 3;
    LOBYTE(v40) = 0;
  }
  if ( v34 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  v40 = -1;
  return v7;
}
