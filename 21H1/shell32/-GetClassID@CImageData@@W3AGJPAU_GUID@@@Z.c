/*
 * XREFs of ?GetClassID@CImageData@@W3AGJPAU_GUID@@@Z @ 0x699AC7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImageData::GetClassID(int a1, struct _GUID *a2)
{
  return CImageData::GetClassID((CImageData *)(a1 - 4), a2);
}
