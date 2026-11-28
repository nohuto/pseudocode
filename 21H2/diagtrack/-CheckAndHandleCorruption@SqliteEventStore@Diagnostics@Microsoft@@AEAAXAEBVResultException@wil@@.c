/*
 * XREFs of ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18004D208
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18004C2B0 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize_::_1_::catch$0 @ 0x1802BD8D4 (_Microsoft--Diagnostics--SqliteEventStore--EnforceEventStoreMaxSize_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::HasRemainingData_::_1_::catch$4 @ 0x1802BDBAC (_Microsoft--Diagnostics--SqliteEventStore--HasRemainingData_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch$2 @ 0x1802BDDC3 (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch$21 @ 0x1802BDE55 (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--catch$21.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearAllEvents_::_1_::catch$2 @ 0x1802D643A (_Microsoft--Diagnostics--SqliteEventStore--ClearAllEvents_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents_::_1_::catch$2 @ 0x1802D646C (_Microsoft--Diagnostics--SqliteEventStore--ClearNormalEvents_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::catch$5 @ 0x1802D64EF (_Microsoft--Diagnostics--SqliteEventStore--IncrementUploadFailCount_--_1_--catch$5.c)
 * Callees:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x18011D280 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct wil::ResultException *a2)
{
  if ( *((_DWORD *)a2 + 7) == -2018574325 )
    Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(this, -2018574325, 0);
}
