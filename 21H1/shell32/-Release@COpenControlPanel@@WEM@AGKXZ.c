/*
 * XREFs of ?Release@COpenControlPanel@@WEM@AGKXZ @ 0x699AC550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall COpenControlPanel::Release(int a1)
{
  return CDiscImageMountVerb::Release((CDiscImageMountVerb *)(a1 - 76));
}
