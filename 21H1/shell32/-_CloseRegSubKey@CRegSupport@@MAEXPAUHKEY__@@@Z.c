/*
 * XREFs of ?_CloseRegSubKey@CRegSupport@@MAEXPAUHKEY__@@@Z @ 0x69976730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __stdcall CRegSupport::_CloseRegSubKey(HKEY hKey)
{
  return RegCloseKey(hKey);
}
