/*
 * XREFs of _SHELL32_GetDiskCleanupPath@8 @ 0x69AD47F0
 * Callers:
 *     <none>
 * Callees:
 *     _GetDiskCleanupPath@8 @ 0x69A7D229 (_GetDiskCleanupPath@8.c)
 */

BOOL __stdcall SHELL32_GetDiskCleanupPath(_WORD *a1, int a2)
{
  return GetDiskCleanupPath(a1, a2);
}
