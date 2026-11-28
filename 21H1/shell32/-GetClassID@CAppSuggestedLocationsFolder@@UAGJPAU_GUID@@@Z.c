/*
 * XREFs of ?GetClassID@CAppSuggestedLocationsFolder@@UAGJPAU_GUID@@@Z @ 0x69972700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppSuggestedLocationsFolder::GetClassID(CAppSuggestedLocationsFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AppSuggestedLocationsFolder;
  return result;
}
