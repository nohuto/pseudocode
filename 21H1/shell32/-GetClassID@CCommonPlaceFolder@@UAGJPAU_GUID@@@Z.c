/*
 * XREFs of ?GetClassID@CCommonPlaceFolder@@UAGJPAU_GUID@@@Z @ 0x699718D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonPlaceFolder::GetClassID(CCommonPlaceFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_CommonPlacesFolder;
  return result;
}
