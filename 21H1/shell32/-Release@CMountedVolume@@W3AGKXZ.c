/*
 * XREFs of ?Release@CMountedVolume@@W3AGKXZ @ 0x699AD960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CMountedVolume::Release(int a1)
{
  return CMountedVolume::Release((CMountedVolume *)(a1 - 4));
}
