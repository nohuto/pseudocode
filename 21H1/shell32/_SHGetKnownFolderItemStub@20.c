/*
 * XREFs of _SHGetKnownFolderItemStub@20 @ 0x698F3910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetKnownFolderItemStub(
        const KNOWNFOLDERID *const rfid,
        KNOWN_FOLDER_FLAG flags,
        HANDLE hToken,
        const IID *const riid,
        void **ppv)
{
  return SHGetKnownFolderItem(rfid, flags, hToken, riid, ppv);
}
