/*
 * XREFs of ?GetClassID@COtherUsersFolder@@UAGJPAU_GUID@@@Z @ 0x69972310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COtherUsersFolder::GetClassID(COtherUsersFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_OtherUsersFolder;
  return result;
}
