/*
 * XREFs of ??1?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QAE@XZ @ 0x102DDA25
 * Callers:
 *     ??0NotesManager@@QAE@XZ @ 0x10107ED9 (--0NotesManager@@QAE@XZ.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AAEJIPAE@Z @ 0x102F6325 (-_NotifyNotesThumbnailChange@NotesManager@@AAEJIPAE@Z.c)
 *     ?_NotifyRequestFocusChange@NotesManager@@AAEJPAH@Z @ 0x102F63F3 (-_NotifyRequestFocusChange@NotesManager@@AAEJPAH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::~vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>()
{
  return std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy();
}
