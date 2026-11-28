/*
 * XREFs of ??1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180120B3C
 * Callers:
 *     ??_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180120B00 (--_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180115908 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x180129C84 (-_Tidy@-$vector@KV-$allocator@K@std@@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::~InsertEventRecordWorkItem(
        char **this)
{
  std::vector<unsigned long>::_Tidy(this + 63);
  std::string::_Tidy_deallocate(this + 58);
  std::wstring::_Tidy_deallocate(this + 54);
  Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata(this + 26);
  std::string::_Tidy_deallocate(this + 21);
  std::string::_Tidy_deallocate(this + 17);
  std::string::_Tidy_deallocate(this + 10);
  std::string::_Tidy_deallocate(this + 6);
  std::wstring::_Tidy_deallocate(this + 2);
  *this = (char *)&Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::`vftable';
}
