/*
 * XREFs of ?GetFolderType@CMergedFolder@@UAGJPAU_GUID@@@Z @ 0x69972110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::GetFolderType(CMergedFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = FOLDERTYPEID_Generic;
  return result;
}
