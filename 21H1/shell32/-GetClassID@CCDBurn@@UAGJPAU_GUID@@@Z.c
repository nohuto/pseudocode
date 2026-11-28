/*
 * XREFs of ?GetClassID@CCDBurn@@UAGJPAU_GUID@@@Z @ 0x6996EF90
 * Callers:
 *     ?GetClassID@CCDBurn@@WM@AGJPAU_GUID@@@Z @ 0x699A8B00 (-GetClassID@CCDBurn@@WM@AGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CCDBurn::GetClassID(CCDBurn *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_CDBurn;
  return result;
}
