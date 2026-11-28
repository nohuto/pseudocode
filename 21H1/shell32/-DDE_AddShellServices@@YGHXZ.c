/*
 * XREFs of ?DDE_AddShellServices@@YGHXZ @ 0x69965821
 * Callers:
 *     ?InitialiseDDE@@YGXXZ @ 0x699656EB (-InitialiseDDE@@YGXXZ.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall DDE_AddShellServices()
{
  return DdeNameService(g_dwDDEInst, g_hszService, 0, 1u) && DdeNameService(g_dwDDEInst, g_hszShell, 0, 1u);
}
