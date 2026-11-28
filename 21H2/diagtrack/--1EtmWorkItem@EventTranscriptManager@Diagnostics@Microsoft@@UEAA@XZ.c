/*
 * XREFs of ??1EtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180131B00
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::InsertTagInfoWorkItem_::_1_::dtor$0 @ 0x1802D4338 (_Microsoft--Diagnostics--EventTranscriptManager--InsertTagInfoWorkItem--InsertTagInfoWorkItem_--.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::dtor$0 @ 0x1802D4AD6 (_Microsoft--Diagnostics--EventTranscriptManager--InsertEventRecordWorkItem--InsertEventRecordWor.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_1_::dtor$42 @ 0x1802D591D (_Microsoft--Diagnostics--EventTranscriptManager--NotifySettingUpdate_--_1_--dtor$42.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::~EtmWorkItem(
        Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::`vftable';
}
