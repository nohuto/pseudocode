/*
 * XREFs of InstallPrinterDriverFromPackageW @ 0x180131BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InstallPrinterDriverFromPackageW(
        LPCWSTR pszServer,
        LPCWSTR pszInfPath,
        LPCWSTR pszDriverName,
        LPCWSTR pszEnvironment,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1;
}
