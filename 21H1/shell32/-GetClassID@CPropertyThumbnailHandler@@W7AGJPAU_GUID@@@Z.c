/*
 * XREFs of ?GetClassID@CPropertyThumbnailHandler@@W7AGJPAU_GUID@@@Z @ 0x699B14E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPropertyThumbnailHandler::GetClassID(int a1, struct _GUID *a2)
{
  return CPropertyThumbnailHandler::GetClassID((CPropertyThumbnailHandler *)(a1 - 8), a2);
}
