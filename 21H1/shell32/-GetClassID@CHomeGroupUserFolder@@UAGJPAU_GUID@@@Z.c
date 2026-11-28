/*
 * XREFs of ?GetClassID@CHomeGroupUserFolder@@UAGJPAU_GUID@@@Z @ 0x69973B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHomeGroupUserFolder::GetClassID(CHomeGroupUserFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_HomeGroupUserFolder;
  return result;
}
