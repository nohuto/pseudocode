/*
 * XREFs of ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180079AF0
 * Callers:
 *     ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x180041020 (-GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180077E94 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x180105974 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18011DC40 (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18011E224 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ??_G?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z @ 0x180174A6C (--_G-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017889C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??R_lambda_71b4b48568c8f1fb1d2f17f9aca964f7_@@QEBAXXZ @ 0x1801F4B90 (--R_lambda_71b4b48568c8f1fb1d2f17f9aca964f7_@@QEBAXXZ.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x180265864 (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802666CC (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026AE34 (-PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026B0DC (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x18026B690 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x18026C2B8 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18026F42C (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180276954 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$8 @ 0x1802B3FDA (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::dtor$35 @ 0x1802B6DC9 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadAnalyticsStatements_--_1_--dt.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$2 @ 0x1802B7DA0 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$15 @ 0x1802BE7E8 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$0 @ 0x1802BF622 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$5 @ 0x1802BF658 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$11 @ 0x1802C3818 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$11.c)
 *     __lambda_71b4b48568c8f1fb1d2f17f9aca964f7_::operator()_::_1_::dtor$0 @ 0x1802CB6FE (__lambda_71b4b48568c8f1fb1d2f17f9aca964f7_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$5 @ 0x1802D3227 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$2 @ 0x1802D3AE1 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups_::_1_::dtor$0 @ 0x1802D3B32 (_Microsoft--Diagnostics--EventTranscriptManager--PrePopulateProviderGroups_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::dtor$0 @ 0x1802D3BA7 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadAnalyticsStateme_ea_1802D3BA7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::dtor$3 @ 0x1802D3BCB (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadAnalyticsStateme_ea_1802D3BCB.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$9 @ 0x1802D3C8B (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$12 @ 0x1802D3C9D (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$24 @ 0x1802D3CAF (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$0 @ 0x1802D45D9 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$1 @ 0x1802D45EB (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(
        __int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 i; // rax
  const struct std::nothrow_t *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v9; // rcx

  v1 = a1 + 152;
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + v1 - 152) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + v1 - 156) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 152;
  *(_QWORD *)(a1 + 24) = &std::stringbuf::`vftable';
  if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
  {
    v2 = std::streambuf::pptr(a1 + 24);
    v3 = v1 - 128;
    if ( !v2 )
      goto LABEL_10;
    for ( i = std::streambuf::epptr(v3); ; i = std::streambuf::egptr(v3) )
    {
      v5 = (const struct std::nothrow_t *)(i - std::streambuf::eback(v1 - 128));
      v6 = (_QWORD *)std::streambuf::eback(v1 - 128);
      if ( (unsigned __int64)v5 < 0x1000 )
        break;
      v5 = (const struct std::nothrow_t *)((char *)v5 + 39);
      v9 = *(v6 - 1);
      if ( (unsigned __int64)v6 - v9 - 8 <= 0x1F )
      {
        v6 = (_QWORD *)*(v6 - 1);
        break;
      }
      _o__invalid_parameter_noinfo_noreturn(v9, v7);
LABEL_10:
      ;
    }
    operator delete(v6, v5);
  }
  std::streambuf::setg(v1 - 128, 0LL, 0LL, 0LL);
  std::streambuf::setp(v1 - 128, 0LL, 0LL);
  *(_QWORD *)(v1 - 24) = 0LL;
  *(_DWORD *)(v1 - 16) &= ~1u;
  std::streambuf::~streambuf<char,std::char_traits<char>>(v1 - 128);
  std::iostream::~basic_iostream<char,std::char_traits<char>>(v1 - 120);
  return std::ios::~ios<char,std::char_traits<char>>(v1);
}
