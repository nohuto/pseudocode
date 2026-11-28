/*
 * XREFs of SHGetKnownFolderIDList @ 0x18006A980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetKnownFolderIDList(
        const KNOWNFOLDERID *const rfid,
        DWORD dwFlags,
        HANDLE hToken,
        LPITEMIDLIST *ppidl)
{
  return SHGetKnownFolderIDList_0(rfid, dwFlags, hToken, ppidl);
}
