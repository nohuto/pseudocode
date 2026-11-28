/*
 * XREFs of ?GetHasMonitors@CompactOverlayPositioner@@UAGJPAH@Z @ 0x101EBBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CompactOverlayPositioner::GetHasMonitors(CompactOverlayPositioner *this, int *a2)
{
  *a2 = *((_BYTE *)this + 52) == 0;
  return 0;
}
