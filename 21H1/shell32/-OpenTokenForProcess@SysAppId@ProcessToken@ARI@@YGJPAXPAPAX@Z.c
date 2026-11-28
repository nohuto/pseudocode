/*
 * XREFs of ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YGJPAXPAPAX@Z @ 0x69CEB054
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x69CEB3AD (-GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z @ 0x69CEB523 (-IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall ARI::ProcessToken::SysAppId::OpenTokenForProcess(HANDLE a1, HANDLE *a2)
{
  if ( a1 == GetCurrentProcess() )
  {
    *a2 = (HANDLE)-4;
  }
  else if ( !OpenProcessToken(a1, 8u, a2) )
  {
    return GetLastError();
  }
  return 0;
}
