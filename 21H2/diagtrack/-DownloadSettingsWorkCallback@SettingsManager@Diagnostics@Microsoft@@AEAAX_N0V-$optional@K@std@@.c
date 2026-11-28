/*
 * XREFs of ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18018C850
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c2be5efd6503cb5a72f6783941bbcfd4_@@X$$V@std@@EEAAXXZ @ 0x1801AF460 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_c2be5efd6503cb5a72f6783941bbcfd4_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x180004B40 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18002F340 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078B64 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180078C74 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18009E3A8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A260C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A27D4 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800A3048 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180104720 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     _lambda_b1ce2253b58bd929a377e83dd36d1e19_::operator() @ 0x180104800 (_lambda_b1ce2253b58bd929a377e83dd36d1e19_--operator().c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180141ABC (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x1801442F8 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18018B8F0 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4)
{
  _CONTEXT *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // di
  bool updated; // bl
  Microsoft::Diagnostics::ScenarioManager *v13; // rcx
  char v14; // bl
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  void *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21[5]; // [rsp+30h] [rbp-50h] BYREF
  char v22; // [rsp+35h] [rbp-4Bh]
  __int16 v23; // [rsp+38h] [rbp-48h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v25[16]; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+58h] [rbp-28h] BYREF
  char v27; // [rsp+60h] [rbp-20h]
  __m128i v28; // [rsp+70h] [rbp-10h] BYREF
  bool v29; // [rsp+B0h] [rbp+30h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
  v27 = 1;
  v22 = 1;
  v8 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v8);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v25, *(_DWORD *)(a1 + 992), 0, v8);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18033424E);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394D20, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v25,
      v9,
      v10);
LABEL_20:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394DD0, 0LL, 0LL) )
      Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent((HANDLE *)xmmword_180394DD0);
    goto LABEL_22;
  }
  v11 = Microsoft::Diagnostics::SettingsManager::DownloadLatest(
          qword_180394D08,
          (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v25,
          a2,
          a4);
  updated = 0;
  if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180394DB0
                                                                   + 1))
    && Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180394DB0
                                                                        + 1)) )
  {
    updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(xmmword_180394D20);
  }
  if ( v11 || updated )
  {
    v23 = 3;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
    {
      v29 = updated;
      v21[0] = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v15,
        byte_18033428A,
        v16,
        v17,
        (__int64)v21,
        (__int64)&v29);
    }
    v14 = 0;
    v22 = 0;
    if ( a3 )
      v18 = (void *)*((_QWORD *)xmmword_180394D20 + 12);
    else
      v18 = (void *)*((_QWORD *)xmmword_180394D20 + 11);
    SetEvent(v18);
  }
  else
  {
    v14 = v22;
  }
  Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v13, 0);
  v28 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180394DB0 + 1),
    &v28,
    1);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v25,
    v19,
    v20);
  if ( v14 )
    goto LABEL_20;
LABEL_22:
  v27 = 0;
  lambda_b1ce2253b58bd929a377e83dd36d1e19_::operator()(&p_CurrentThreadCycleTime);
}
