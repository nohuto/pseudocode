/*
 * XREFs of ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A3D90
 * Callers:
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x1800A5D28 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1800EA3C8 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013AAA4 (-OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013B188 (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x1802170BC (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004484 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18002F310 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002F5A0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A4050 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A4388 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x18013D7B4 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(
        Microsoft::Diagnostics::TraceManager *this)
{
  std::_Mutex_base *v2; // rsi
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v5; // r14d
  char v6; // r15
  wchar_t *i; // rbx
  __int64 v8; // r12
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // ebx
  unsigned int v14; // r14d
  Microsoft::Diagnostics::SystemStateManager *v15; // rbx
  std::_Mutex_base *v16; // r14
  __int64 Timer; // rax
  __m128i v18; // [rsp+50h] [rbp-68h] BYREF
  __int128 v19; // [rsp+60h] [rbp-58h]
  unsigned __int64 v20; // [rsp+70h] [rbp-48h]
  unsigned int v21; // [rsp+C0h] [rbp+8h] BYREF

  v2 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  v5 = -1;
  v6 = 0;
  for ( i = (wchar_t *)&unk_1802F6244; i != L"TimerConfig: "; i = (wchar_t *)((char *)i + 1) )
  {
    v8 = *(unsigned __int8 *)i;
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + v8 + 2) + 56LL))(*((_QWORD *)this + v8 + 2));
    if ( v9 != -1LL )
    {
      v10 = v9 / 0x2710;
      v11 = *((_QWORD *)this + v8 + 2);
      v12 = *(_QWORD *)(v11 + 8) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v12 )
        v12 = *(_QWORD *)(v11 + 16) - *(_QWORD *)GUID_NULL.Data4;
      if ( v12 )
      {
        if ( (unsigned int)v10 < v5 )
        {
          v5 = v10;
          v6 = 1;
        }
      }
    }
  }
  v13 = v5 + 5000;
  if ( !v6 )
    v13 = v5;
  v14 = 0;
  if ( v6 )
  {
    v14 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(v13);
    v13 += v14;
  }
  if ( *(_DWORD *)&CallbackContext > 4u && (qword_18038A278 & 0x40) != 0 && (qword_18038A280 & 0x40) == qword_18038A280 )
  {
    v21 = v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_18033B26C,
      v3,
      v4,
      (__int64)&v21);
  }
  LODWORD(v19) = v13;
  DWORD1(v19) = v13;
  DWORD2(v19) = v13;
  HIDWORD(v19) = v13;
  v20 = __PAIR64__(v14, v13);
  v15 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)&xmmword_180392D90 + 1);
  v16 = (std::_Mutex_base *)(*((_QWORD *)&xmmword_180392D90 + 1) + 8LL);
  std::_Mutex_base::lock((std::_Mutex_base *)(*((_QWORD *)&xmmword_180392D90 + 1) + 8LL));
  v18 = *(__m128i *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(v15, &v18);
  *(_OWORD *)(Timer + 40) = v19;
  *(_QWORD *)(Timer + 56) = v20;
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange((Microsoft::Diagnostics::ConditionalTimer *)Timer);
  std::_Mutex_base::unlock(v16);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v15);
  v18 = *(__m128i *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180392D90 + 1),
    &v18,
    1);
  std::_Mutex_base::unlock(v2);
}
