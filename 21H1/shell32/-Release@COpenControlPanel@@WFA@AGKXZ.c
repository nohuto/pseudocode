/*
 * XREFs of ?Release@COpenControlPanel@@WFA@AGKXZ @ 0x699AC560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall COpenControlPanel::Release(int a1)
{
  return CDiscImageMountVerb::Release((CDiscImageMountVerb *)(a1 - 80));
}
