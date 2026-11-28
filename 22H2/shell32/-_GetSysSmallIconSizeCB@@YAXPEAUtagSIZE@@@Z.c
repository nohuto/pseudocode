/*
 * XREFs of ?_GetSysSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800D4BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _GetSysSmallIconSizeCB(struct tagSIZE *a1)
{
  a1->cx = GetSystemMetrics(49);
  a1->cy = GetSystemMetrics(50);
}
