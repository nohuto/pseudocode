/*
 * XREFs of RegCreateKeyTransactedW @ 0x18012F040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __stdcall RegCreateKeyTransactedW(
        HKEY hKey,
        LPCWSTR lpSubKey,
        DWORD Reserved,
        LPWSTR lpClass,
        DWORD dwOptions,
        REGSAM samDesired,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        PHKEY phkResult,
        LPDWORD lpdwDisposition,
        HANDLE hTransaction,
        PVOID pExtendedParemeter)
{
  if ( lpdwDisposition )
    *lpdwDisposition = 0;
  return 127;
}
