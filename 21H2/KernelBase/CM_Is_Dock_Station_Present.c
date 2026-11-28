/*
 * XREFs of CM_Is_Dock_Station_Present @ 0x1800838C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CONFIGRET __stdcall CM_Is_Dock_Station_Present(PBOOL pbPresent)
{
  *pbPresent = 0;
  return 19;
}
