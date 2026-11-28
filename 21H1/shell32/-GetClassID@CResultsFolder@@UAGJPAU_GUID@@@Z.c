/*
 * XREFs of ?GetClassID@CResultsFolder@@UAGJPAU_GUID@@@Z @ 0x69972840
 * Callers:
 *     ?GetClassID@CResultsFolder@@W7AGJPAU_GUID@@@Z @ 0x699AF7E0 (-GetClassID@CResultsFolder@@W7AGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CResultsFolder::GetClassID(CResultsFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ResultsFolder;
  return result;
}
