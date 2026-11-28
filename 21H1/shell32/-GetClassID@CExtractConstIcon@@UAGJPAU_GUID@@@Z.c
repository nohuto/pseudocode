/*
 * XREFs of ?GetClassID@CExtractConstIcon@@UAGJPAU_GUID@@@Z @ 0x69973F20
 * Callers:
 *     ?GetClassID@CExtractConstIcon@@W3AGJPAU_GUID@@@Z @ 0x699B3FB0 (-GetClassID@CExtractConstIcon@@W3AGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CExtractConstIcon::GetClassID(CExtractConstIcon *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ExtractConstIcon;
  return result;
}
