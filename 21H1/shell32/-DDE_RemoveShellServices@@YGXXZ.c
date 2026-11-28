/*
 * XREFs of ?DDE_RemoveShellServices@@YGXXZ @ 0x69C6E8F3
 * Callers:
 *     ?UnInitialiseDDE@@YGXXZ @ 0x69C70008 (-UnInitialiseDDE@@YGXXZ.c)
 * Callees:
 *     <none>
 */

void __stdcall DDE_RemoveShellServices()
{
  DdeNameService(g_dwDDEInst, g_hszService, 0, 2u);
  DdeNameService(g_dwDDEInst, g_hszShell, 0, 2u);
}
