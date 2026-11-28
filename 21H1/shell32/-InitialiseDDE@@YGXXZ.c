/*
 * XREFs of ?InitialiseDDE@@YGXXZ @ 0x699656EB
 * Callers:
 *     _ShellDDEInit@4 @ 0x699656D0 (_ShellDDEInit@4.c)
 * Callees:
 *     ?DDE_AddShellServices@@YGHXZ @ 0x69965821 (-DDE_AddShellServices@@YGHXZ.c)
 */

void __stdcall InitialiseDDE()
{
  HSZ StringHandleW; // eax
  int v1; // esi

  if ( !dword_69D4468C )
  {
    g_aProgman = GlobalAddAtomW(L"PROGMAN");
    if ( DdeInitializeW(&g_dwDDEInst, DDECallback, 0x14000u, 0) )
      goto LABEL_14;
    g_hszTopic = DdeCreateStringHandleW(g_dwDDEInst, L"Progman", 1200);
    g_hszService = DdeCreateStringHandleW(g_dwDDEInst, L"Progman", 1200);
    g_hszStar = DdeCreateStringHandleW(g_dwDDEInst, L"*", 1200);
    g_hszShell = DdeCreateStringHandleW(g_dwDDEInst, L"Shell", 1200);
    g_hszAppProps = DdeCreateStringHandleW(g_dwDDEInst, L"AppProperties", 1200);
    StringHandleW = DdeCreateStringHandleW(g_dwDDEInst, L"Folders", 1200);
    g_hszFolders = StringHandleW;
    if ( !g_hszTopic )
      goto LABEL_14;
    if ( g_hszService
      && g_hszStar
      && g_hszShell
      && g_hszAppProps
      && StringHandleW
      && (v1 = 1, DdeNameService(g_dwDDEInst, StringHandleW, 0, 1u))
      && DDE_AddShellServices() )
    {
      dword_69D4468C = 1;
    }
    else
    {
LABEL_14:
      v1 = dword_69D4468C;
    }
    if ( !v1 )
      UnInitialiseDDE();
  }
}
