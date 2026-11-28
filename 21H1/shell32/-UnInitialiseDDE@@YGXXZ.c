/*
 * XREFs of ?UnInitialiseDDE@@YGXXZ @ 0x69C70008
 * Callers:
 *     _ShellDDEInit@4 @ 0x699656D0 (_ShellDDEInit@4.c)
 *     ?InitialiseDDE@@YGXXZ @ 0x699656EB (-InitialiseDDE@@YGXXZ.c)
 * Callees:
 *     ?DDE_RemoveShellServices@@YGXXZ @ 0x69C6E8F3 (-DDE_RemoveShellServices@@YGXXZ.c)
 */

void __stdcall UnInitialiseDDE()
{
  if ( g_dwDDEInst )
  {
    DDE_RemoveShellServices();
    DdeNameService(g_dwDDEInst, g_hszFolders, 0, 2u);
    if ( g_hszTopic )
      DdeFreeStringHandle(g_dwDDEInst, g_hszTopic);
    if ( g_hszService )
      DdeFreeStringHandle(g_dwDDEInst, g_hszService);
    if ( g_hszStar )
      DdeFreeStringHandle(g_dwDDEInst, g_hszStar);
    if ( g_hszShell )
      DdeFreeStringHandle(g_dwDDEInst, g_hszShell);
    if ( g_hszAppProps )
      DdeFreeStringHandle(g_dwDDEInst, g_hszAppProps);
    if ( g_hszFolders )
      DdeFreeStringHandle(g_dwDDEInst, g_hszFolders);
    DdeUninitialize(g_dwDDEInst);
    g_dwDDEInst = 0;
  }
  if ( g_aProgman )
    g_aProgman = GlobalDeleteAtom(g_aProgman);
  dword_69D4468C = 0;
}
