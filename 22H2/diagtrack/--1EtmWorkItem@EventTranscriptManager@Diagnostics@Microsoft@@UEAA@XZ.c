/*
 * XREFs of ??1EtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180132440
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::InsertTagInfoWorkItem_::_1_::dtor$0 @ 0x1802D22F7 (_Microsoft--Diagnostics--EventTranscriptManager--InsertTagInfoWorkItem--InsertTagInfoWorkItem_--.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::dtor$0 @ 0x1802D2A95 (_Microsoft--Diagnostics--EventTranscriptManager--InsertEventRecordWorkItem--InsertEventRecordWor.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_1_::dtor$42 @ 0x1802D38EE (_Microsoft--Diagnostics--EventTranscriptManager--NotifySettingUpdate_--_1_--dtor$42.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::~EtmWorkItem(
        Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::`vftable';
}
