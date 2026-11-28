/*
 * XREFs of ?GetClassID@CCommandFolder@@UAGJPAU_GUID@@@Z @ 0x69972A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommandFolder::GetClassID(CCommandFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_CommandFolder;
  return result;
}
