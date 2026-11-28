/*
 * XREFs of ?Release@CIDLDropTarget@@W3AGKXZ @ 0x699AC360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CIDLDropTarget::Release(int a1)
{
  return CAdvancedDlgEventListener::Release((CAdvancedDlgEventListener *)(a1 - 4));
}
