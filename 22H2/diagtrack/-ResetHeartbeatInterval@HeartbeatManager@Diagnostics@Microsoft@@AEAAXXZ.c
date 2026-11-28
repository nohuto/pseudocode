/*
 * XREFs of ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A2DE8
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A2C6C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004484 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800054E4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18002E240 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18002F310 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002F5A0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061840 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800623D0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800623D0.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2A30 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800A3508 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A4050 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A4388 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800A4AB0 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x180127400 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval(
        Microsoft::Diagnostics::HeartbeatManager *this)
{
  __int16 v1; // cx
  __int16 v2; // dx
  __int16 v3; // ax
  unsigned __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  Microsoft::Diagnostics::SystemStateManager *v8; // rdi
  std::_Mutex_base *v9; // rbx
  __int64 Timer; // rax
  ULONGLONG UbiTime; // r14
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // [rsp+40h] [rbp-C8h]
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v19; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v20; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h]
  __m128i v22; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v23[8]; // [rsp+98h] [rbp-70h] BYREF
  char *v24[28]; // [rsp+D8h] [rbp-30h] BYREF

  v19.m128i_i64[0] = (__int64)L"HeartBeatIntervalMS";
  v19.m128i_i64[1] = 19LL;
  v1 = 0;
  v2 = 1;
  v3 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v1 = 3;
    v2 = 0;
    v3 = 1;
  }
  v20 = *(_OWORD *)&off_1802DAB78;
  v22 = *(__m128i *)&off_1802DAB88;
  LOWORD(v18) = v3;
  WORD1(v18) = v2;
  WORD2(v18) = v1;
  v17 = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (unsigned int)v24,
    1800000,
    (unsigned int)&v18,
    (unsigned int)&v22,
    (__int64)&v20,
    0,
    (__int64)&v19,
    v17,
    v18);
  v4 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v24);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v24, v5, v6, v7);
  if ( (unsigned __int16)(dword_180392E5E - 3) > 1u )
  {
    UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    *(_QWORD *)&v20 = UbiTime + 10000 * v4;
    v23[0] = off_1802DEAD8;
    v23[1] = &v20;
    v23[7] = v23;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_180392DC0, v23);
    if ( (unsigned __int64)v20 <= UbiTime )
    {
      LODWORD(v4) = 60000;
      if ( *(_DWORD *)&CallbackContext > 1u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180332CED);
    }
    else
    {
      v4 = ((unsigned __int64)v20 - UbiTime) / 0x2710;
      LODWORD(v12) = *(_DWORD *)&CallbackContext;
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
      {
        v19.m128i_i64[0] = UbiTime;
        LODWORD(v18) = v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v13,
          byte_180332C93,
          v12,
          v14,
          (__int64)&v18,
          (__int64)&v19);
        LODWORD(v12) = *(_DWORD *)&CallbackContext;
      }
      if ( (unsigned int)v4 > 0x1B7740 && (unsigned int)v12 > 1 && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
      {
        LODWORD(v18) = v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&CallbackContext,
          byte_180332C37,
          v15,
          v16,
          (__int64)&v18);
      }
    }
  }
  LODWORD(v20) = v4;
  DWORD1(v20) = v4;
  DWORD2(v20) = v4;
  HIDWORD(v20) = v4;
  v21 = (unsigned int)v4 | 0xEA6000000000LL;
  v19.m128i_i64[0] = (__int64)L"HeartBeatIntervalMS";
  v19.m128i_i64[1] = 19LL;
  v22 = v19;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_180392CE8, (__int128 *)v22.m128i_i8, (__int64)&v20);
  v19.m128i_i64[0] = (__int64)L"HeartBeatTimer";
  v19.m128i_i64[1] = 14LL;
  v22 = v19;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v22, &v20);
  v8 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)&xmmword_180392D90 + 1);
  v9 = (std::_Mutex_base *)(*((_QWORD *)&xmmword_180392D90 + 1) + 8LL);
  v22.m128i_i64[0] = *((_QWORD *)&xmmword_180392D90 + 1) + 8LL;
  std::_Mutex_base::lock((std::_Mutex_base *)(*((_QWORD *)&xmmword_180392D90 + 1) + 8LL));
  v22.m128i_i8[8] = 1;
  v19 = *(__m128i *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(v8, &v19);
  *(_OWORD *)(Timer + 40) = v20;
  *(_QWORD *)(Timer + 56) = v21;
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange((Microsoft::Diagnostics::ConditionalTimer *)Timer);
  std::_Mutex_base::unlock(v9);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v8);
  v22 = *(__m128i *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180392D90 + 1),
    &v22,
    1);
}
