/*
 * XREFs of ?AddRef@CACLIShellFolder@@WBI@AGKXZ @ 0x699ADDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLIShellFolder::AddRef(int a1)
{
  return CTrackPopupBar::AddRef((CTrackPopupBar *)(a1 - 24));
}
