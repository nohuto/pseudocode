/*
 * XREFs of _SHStartNetDisconnectionDialog@8 @ 0x69AE0EF0
 * Callers:
 *     <none>
 * Callees:
 *     _StartNetConnectDisconnectDialog @ 0x69AE0E04 (_StartNetConnectDisconnectDialog.c)
 */

HRESULT __stdcall SHStartNetDisconnectionDialog(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  unsigned int v3; // esi

  return StartNetConnectDisconnectDialog((int)rclsid, 0, v3, (int)riid, 0);
}
