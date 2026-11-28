/*
 * XREFs of ?GetClassID@CINIPropSetStg@@UAGJPAU_GUID@@@Z @ 0x699727B0
 * Callers:
 *     ?GetClassID@CINIPropSetStg@@WM@AGJPAU_GUID@@@Z @ 0x699AF5D0 (-GetClassID@CINIPropSetStg@@WM@AGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CINIPropSetStg::GetClassID(CINIPropSetStg *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_INIPropertySetStorage;
  return result;
}
