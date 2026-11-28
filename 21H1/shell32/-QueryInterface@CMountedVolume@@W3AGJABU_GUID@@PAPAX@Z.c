/*
 * XREFs of ?QueryInterface@CMountedVolume@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMountedVolume::QueryInterface(int a1, IID *a2, void **a3)
{
  return CMountedVolume::QueryInterface((CMountedVolume *)(a1 - 4), a2, a3);
}
