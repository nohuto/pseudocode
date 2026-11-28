/*
 * XREFs of ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YGJPAXPAPAX@Z @ 0x100AD9D8
 * Callers:
 *     ?IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z @ 0x103E2C63 (-IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z.c)
 *     ?GetPackageSidFromProcessHandle@CallerIdentity@@YGJPAXPAPAX@Z @ 0x103E324F (-GetPackageSidFromProcessHandle@CallerIdentity@@YGJPAXPAPAX@Z.c)
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E4D86 (-GetPsmKeyFromProcessHandle@CallerIdentity@@YGJPAXPAPAG@Z.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall ARI::ProcessToken::SysAppId::OpenTokenForProcess(HANDLE a1, HANDLE *a2)
{
  if ( a1 == GetCurrentProcess() )
  {
    *a2 = (HANDLE)-4;
    return 0;
  }
  if ( OpenProcessToken(a1, 8u, a2) )
    return 0;
  return GetLastError();
}
