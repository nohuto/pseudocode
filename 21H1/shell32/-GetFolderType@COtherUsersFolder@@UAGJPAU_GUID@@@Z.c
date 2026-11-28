/*
 * XREFs of ?GetFolderType@COtherUsersFolder@@UAGJPAU_GUID@@@Z @ 0x69972350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COtherUsersFolder::GetFolderType(COtherUsersFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = FOLDERTYPEID_OtherUsers;
  return result;
}
