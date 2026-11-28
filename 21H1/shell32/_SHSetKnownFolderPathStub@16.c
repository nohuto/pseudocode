/*
 * XREFs of _SHSetKnownFolderPathStub@16 @ 0x69A962A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHSetKnownFolderPathStub(
        const KNOWNFOLDERID *const rfid,
        DWORD dwFlags,
        HANDLE hToken,
        PCWSTR pszPath)
{
  return SHSetKnownFolderPath(rfid, dwFlags, hToken, pszPath);
}
