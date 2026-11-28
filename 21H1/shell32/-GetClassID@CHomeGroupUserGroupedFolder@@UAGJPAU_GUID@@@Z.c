/*
 * XREFs of ?GetClassID@CHomeGroupUserGroupedFolder@@UAGJPAU_GUID@@@Z @ 0x699738C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHomeGroupUserGroupedFolder::GetClassID(CHomeGroupUserGroupedFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_HomeGroupUserGroupedFolder;
  return result;
}
