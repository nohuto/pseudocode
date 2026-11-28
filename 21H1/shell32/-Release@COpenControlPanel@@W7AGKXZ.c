/*
 * XREFs of ?Release@COpenControlPanel@@W7AGKXZ @ 0x699AA930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall COpenControlPanel::Release(int a1)
{
  return CDiscImageMountVerb::Release((CDiscImageMountVerb *)(a1 - 8));
}
