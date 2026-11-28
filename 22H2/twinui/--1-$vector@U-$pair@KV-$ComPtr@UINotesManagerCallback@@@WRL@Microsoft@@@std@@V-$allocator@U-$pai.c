/*
 * XREFs of ??1?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1802C90FC
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$15 @ 0x1800F84A8 (_NotesManager--NotesManager_--_1_--dtor$15.c)
 *     _NotesManager::_NotifyNotesThumbnailChange_::_1_::dtor$0 @ 0x1802E5973 (_NotesManager--_NotifyNotesThumbnailChange_--_1_--dtor$0.c)
 *     _NotesManager::_NotifyRequestFocusChange_::_1_::dtor$1 @ 0x1802E5B4E (_NotesManager--_NotifyRequestFocusChange_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::~vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
        __int64 a1)
{
  return std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(a1);
}
