/*
 * XREFs of ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180146BF8
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801437C0 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??_GScenariosSqliteTable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801F4F70 (--_GScenariosSqliteTable@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801F5B9C (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180262A88 (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026A0B0 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x180274500 (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$3 @ 0x1802B9CEA (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$2 @ 0x1802CB4FA (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$21 @ 0x1802D2536 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$47 @ 0x1802D27C0 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$47.c)
 * Callees:
 *     ??R?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801F4EF8 (--R-$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnosti.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::SqlConnection>::operator()(a1, *a1);
  return result;
}
