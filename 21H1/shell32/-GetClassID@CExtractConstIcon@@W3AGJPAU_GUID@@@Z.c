/*
 * XREFs of ?GetClassID@CExtractConstIcon@@W3AGJPAU_GUID@@@Z @ 0x699B3FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExtractConstIcon::GetClassID(int a1, struct _GUID *a2)
{
  return CExtractConstIcon::GetClassID((CExtractConstIcon *)(a1 - 4), a2);
}
