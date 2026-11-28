/*
 * XREFs of _SHGetKnownFolderPathStub@16 @ 0x69969CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetKnownFolderPathStub(
        const KNOWNFOLDERID *const rfid,
        DWORD dwFlags,
        HANDLE hToken,
        PWSTR *ppszPath)
{
  return SHGetKnownFolderPath(rfid, dwFlags, hToken, ppszPath);
}
