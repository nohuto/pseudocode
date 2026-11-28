/*
 * XREFs of _SHStartNetConnectionDialogW@12 @ 0x69AD4B50
 * Callers:
 *     <none>
 * Callees:
 *     _StartNetConnectDisconnectDialog @ 0x69AE0E04 (_StartNetConnectDisconnectDialog.c)
 */

HRESULT __stdcall SHStartNetConnectionDialogW(HWND hwnd, LPCWSTR pszRemoteName, DWORD dwType)
{
  return StartNetConnectDisconnectDialog(1, hwnd, dwType, pszRemoteName);
}
