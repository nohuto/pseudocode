/*
 * XREFs of ??1?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1802CB30C
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$15 @ 0x1800FA6B8 (_NotesManager--NotesManager_--_1_--dtor$15.c)
 *     _NotesManager::_NotifyNotesThumbnailChange_::_1_::dtor$0 @ 0x1802E7B83 (_NotesManager--_NotifyNotesThumbnailChange_--_1_--dtor$0.c)
 *     _NotesManager::_NotifyRequestFocusChange_::_1_::dtor$1 @ 0x1802E7D5E (_NotesManager--_NotifyRequestFocusChange_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::~vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
        __int64 a1)
{
  return std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(a1);
}
