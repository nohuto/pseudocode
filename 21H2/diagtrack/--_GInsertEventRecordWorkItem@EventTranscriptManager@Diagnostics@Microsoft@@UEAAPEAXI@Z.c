/*
 * XREFs of ??_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180120B00
 * Callers:
 *     <none>
 * Callees:
 *     ??1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180120B3C (--1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *__fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *this,
        char a2)
{
  Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::~InsertEventRecordWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x210);
  return this;
}
