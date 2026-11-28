/*
 * XREFs of ?IsDirty@CImageData@@W3AGJXZ @ 0x699AC800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImageData::IsDirty(int a1)
{
  return CImageData::IsDirty((CImageData *)(a1 - 4));
}
