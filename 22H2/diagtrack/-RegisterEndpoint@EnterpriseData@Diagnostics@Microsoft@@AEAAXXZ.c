/*
 * XREFs of ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AF85C
 * Callers:
 *     _lambda_be0e07bd9a3e1a155ecd1b5f0574def8_::operator() @ 0x1801AD898 (_lambda_be0e07bd9a3e1a155ecd1b5f0574def8_--operator().c)
 *     ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AE668 (-Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AEB0C (-OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800A5048 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18016C0CC (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18019650C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     _lambda_5fecb776d836960228e8a987d2b070a9_::operator() @ 0x1801AD6D4 (_lambda_5fecb776d836960228e8a987d2b070a9_--operator().c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x1801ADD8C (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint(Microsoft::Diagnostics::EnterpriseData *this)
{
  __int64 v2; // [rsp+58h] [rbp-39h]
  __int128 v3; // [rsp+88h] [rbp-9h]
  __m128i v4; // [rsp+98h] [rbp+7h]
  __int128 v5; // [rsp+A8h] [rbp+17h] BYREF
  __int128 v6; // [rsp+B8h] [rbp+27h] BYREF
  __int128 v7; // [rsp+C8h] [rbp+37h] BYREF
  __m128i v8; // [rsp+D8h] [rbp+47h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+F8h] [rbp+67h] BYREF

  if ( *((_BYTE *)this + 856) && *((_BYTE *)this + 864) )
  {
    *(_QWORD *)&v3 = L"dbcsv1";
    *((_QWORD *)&v3 + 1) = 6LL;
    v5 = v3;
    v6 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModeFeature;
    v7 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModePartner;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)qword_180392CE8,
      (__int64)&v7,
      (__int64)&v6,
      1u,
      1,
      0,
      0,
      0,
      0,
      &v5,
      v2);
    if ( !*((_BYTE *)this + 1024) )
    {
      v4.m128i_i64[0] = (__int64)L"EnterpriseData";
      v4.m128i_i64[1] = 14LL;
      v8 = v4;
      Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)qword_180392CE8, &v8, (__int64)this);
      *((_BYTE *)this + 1024) = 1;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( !*((_QWORD *)this + 109)
      || *((_QWORD *)this + 109) < (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - 864000000000LL)
      || !Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(this) )
    {
      Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork((__int64)qword_180392CE8, 1, 0, 0LL);
    }
  }
  lambda_5fecb776d836960228e8a987d2b070a9_::operator()();
}
