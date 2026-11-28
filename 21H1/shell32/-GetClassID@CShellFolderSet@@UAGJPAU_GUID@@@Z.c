/*
 * XREFs of ?GetClassID@CShellFolderSet@@UAGJPAU_GUID@@@Z @ 0x69971CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellFolderSet::GetClassID(CShellFolderSet *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ShellFolderSet;
  return result;
}
