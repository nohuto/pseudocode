/*
 * XREFs of ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B3560
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017889C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18002E240 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061840 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2A30 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800A48D8 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A49A0 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800A4FAC (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800A5048 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180143570 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180145238 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UBufferControlGroupCounte.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A832C (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@@std@@QEAA@XZ @ 0x1801B33E0 (--0-$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U-$less@W4Aggregator.c)
 *     ?_Reallocate_exactly@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801B8238 (-_Reallocate_exactly@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$a.c)
 */

// Hidden C++ exception states: #wind=31
Microsoft::Diagnostics::RemoteAggregatorManager *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  char *v2; // r14
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rax
  unsigned __int64 v12; // rcx
  __int128 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v16; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::Diagnostics::RemoteAggregatorManager *v18; // [rsp+80h] [rbp-80h]
  char *v19[28]; // [rsp+90h] [rbp-70h] BYREF

  v18 = this;
  v2 = (char *)this + 8;
  *(_QWORD *)this = &Microsoft::Diagnostics::RemoteAggregatorManager::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::RemoteAggregatorManager::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  *(_QWORD *)&v14 = L"RemoteAggregatorManager_FlushTimerMillis";
  *((_QWORD *)&v14 + 1) = 40LL;
  v15 = v14;
  LODWORD(v14) = 120000;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 16,
    (int *)&v14,
    &v15,
    0);
  *(_QWORD *)&v14 = L"RemoteAggregatorManager_FlushTimerDelayMillis";
  *((_QWORD *)&v14 + 1) = 45LL;
  v15 = v14;
  LODWORD(v14) = 480000;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 240,
    (int *)&v14,
    &v15,
    0);
  *(_QWORD *)&v14 = L"RemoteAggregatorManager_StartupDelay";
  *((_QWORD *)&v14 + 1) = 36LL;
  v15 = v14;
  LODWORD(v14) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 464,
    (int *)&v14,
    &v15,
    0);
  *(_QWORD *)&v14 = L"RemoteAggregatorManager_RecoverDelay";
  *((_QWORD *)&v14 + 1) = 36LL;
  v15 = v14;
  v17 = *(_OWORD *)&off_1802E5F98;
  v16 = *(_OWORD *)&off_1802E5F88;
  LODWORD(v14) = 60000;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 688,
    (int *)&v14,
    &v16,
    &v17,
    &v15,
    0,
    0);
  *(_QWORD *)&v14 = L"RemoteAggregatorManager_FlushBufferThreshold";
  *((_QWORD *)&v14 + 1) = 44LL;
  v16 = v14;
  v17 = *(_OWORD *)&off_1802E5F78;
  v15 = *(_OWORD *)&off_1802E5F88;
  LODWORD(v14) = 16;
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
         (__int64)v19,
         (int *)&v14,
         &v15,
         &v17,
         &v16,
         0,
         0);
  *((_DWORD *)this + 228) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v3);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v19, v4, v5, v6);
  *(_QWORD *)&v14 = L"RemoteAggregatorManager_EventBufferMaxCap";
  *((_QWORD *)&v14 + 1) = 41LL;
  v16 = v14;
  LODWORD(v14) = 5000;
  v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v19, (int *)&v14, &v16, 0);
  *((_DWORD *)this + 229) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v7);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v19, v8, v9, v10);
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  *((_QWORD *)this + 117) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 944));
  *((_QWORD *)this + 128) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1032));
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1144));
  *((_QWORD *)this + 158) = 0LL;
  *((_QWORD *)this + 157) = &Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1272));
  *((_QWORD *)this + 169) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1360));
  *((_BYTE *)this + 1440) = 0;
  *((_QWORD *)this + 181) = 0LL;
  *((_DWORD *)this + 364) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1464));
  *((_BYTE *)this + 1544) = 0;
  *((_QWORD *)this + 194) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  *((_BYTE *)this + 1640) = 0;
  *((_QWORD *)this + 206) = 0LL;
  *((_QWORD *)this + 207) = 0LL;
  *((_QWORD *)this + 208) = 0LL;
  std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>((_QWORD *)this + 209);
  *((_BYTE *)this + 1688) = 0;
  *((_DWORD *)this + 423) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
  *((_QWORD *)this + 222) = 0LL;
  *((_QWORD *)this + 223) = 0LL;
  *((_QWORD *)this + 224) = 0LL;
  *((_QWORD *)this + 225) = 0LL;
  *((_QWORD *)this + 226) = 0LL;
  *((_DWORD *)this + 454) = 0;
  *((_QWORD *)this + 228) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832));
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1912));
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1928));
  std::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>((_QWORD *)this + 243);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1960));
  *(_QWORD *)&v14 = (char *)this + 1976;
  *((_QWORD *)this + 247) = 0LL;
  *((_QWORD *)this + 248) = 0LL;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x98uLL);
  *v11 = v11;
  v11[1] = v11;
  v11[2] = v11;
  *((_WORD *)v11 + 12) = 257;
  *((_QWORD *)this + 247) = v11;
  v12 = *((unsigned int *)this + 228);
  if ( v12 > (*((_QWORD *)this + 208) - *((_QWORD *)this + 206)) / 40LL )
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Reallocate_exactly(
      (char *)this + 1648,
      (unsigned int)v12);
  *(_QWORD *)&v14 = L"Aggregator";
  *((_QWORD *)&v14 + 1) = 10LL;
  v16 = v14;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)qword_180392CE8,
    (__m128i *)&v16,
    (__int64)v2);
  return this;
}
