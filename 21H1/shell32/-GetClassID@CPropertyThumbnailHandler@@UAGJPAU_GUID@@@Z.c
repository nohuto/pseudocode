/*
 * XREFs of ?GetClassID@CPropertyThumbnailHandler@@UAGJPAU_GUID@@@Z @ 0x69972E50
 * Callers:
 *     ?GetClassID@CPropertyThumbnailHandler@@W3AGJPAU_GUID@@@Z @ 0x699B14D0 (-GetClassID@CPropertyThumbnailHandler@@W3AGJPAU_GUID@@@Z.c)
 *     ?GetClassID@CPropertyThumbnailHandler@@W7AGJPAU_GUID@@@Z @ 0x699B14E0 (-GetClassID@CPropertyThumbnailHandler@@W7AGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CPropertyThumbnailHandler::GetClassID(CPropertyThumbnailHandler *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_PropertyThumbnailHandler;
  return result;
}
