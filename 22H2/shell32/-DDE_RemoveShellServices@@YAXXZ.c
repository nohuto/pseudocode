/*
 * XREFs of ?DDE_RemoveShellServices@@YAXXZ @ 0x1804DB60C
 * Callers:
 *     ?UnInitialiseDDE@@YAXXZ @ 0x1804DD580 (-UnInitialiseDDE@@YAXXZ.c)
 * Callees:
 *     <none>
 */

void DDE_RemoveShellServices(void)
{
  DdeNameService(g_dwDDEInst, g_hszService, 0LL, 2u);
  DdeNameService(g_dwDDEInst, g_hszShell, 0LL, 2u);
}
