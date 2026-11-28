/*
 * XREFs of ?GetClassID@CImageData@@UAGJPAU_GUID@@@Z @ 0x69971610
 * Callers:
 *     ?GetClassID@CImageData@@W3AGJPAU_GUID@@@Z @ 0x699AC7F0 (-GetClassID@CImageData@@W3AGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImageData::GetClassID(CImageData *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ShellImageDataFactory;
  return result;
}
