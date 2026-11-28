/*
 * XREFs of SHStartNetConnectionDialogW @ 0x1802CAF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHStartNetConnectionDialogW(HWND hwnd, LPCWSTR pszRemoteName, DWORD dwType)
{
  HWND v4; // rdx

  v4 = hwnd;
  LOBYTE(hwnd) = 1;
  return StartNetConnectDisconnectDialog(hwnd, v4, dwType, pszRemoteName);
}
