/*
 * XREFs of WSCInstallProvider64_32 @ 0x180083F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSCInstallProvider64_32(
        LPGUID lpProviderId,
        const WCHAR *lpszProviderDllPath,
        const LPWSAPROTOCOL_INFOW lpProtocolInfoList,
        DWORD dwNumberOfEntries,
        LPINT lpErrno)
{
  *lpErrno = 10014;
  return -1;
}
