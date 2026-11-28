/*
 * XREFs of ?GetClassID@CUniversalDelegateFolder@@UAGJPAU_GUID@@@Z @ 0x69972600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUniversalDelegateFolder::GetClassID(CUniversalDelegateFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_UniversalDelegateFolder;
  return result;
}
