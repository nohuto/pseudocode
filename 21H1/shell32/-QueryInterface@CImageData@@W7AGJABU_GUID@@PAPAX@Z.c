/*
 * XREFs of ?QueryInterface@CImageData@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImageData::QueryInterface(int a1, IID *a2, void **a3)
{
  return CImageData::QueryInterface((CImageData *)(a1 - 8), a2, a3);
}
