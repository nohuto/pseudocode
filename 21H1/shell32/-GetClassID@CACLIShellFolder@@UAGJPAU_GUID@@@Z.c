/*
 * XREFs of ?GetClassID@CACLIShellFolder@@UAGJPAU_GUID@@@Z @ 0x69972040
 * Callers:
 *     ?GetClassID@CACLIShellFolder@@W3AGJPAU_GUID@@@Z @ 0x699ADE00 (-GetClassID@CACLIShellFolder@@W3AGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CACLIShellFolder::GetClassID(CACLIShellFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ACListISF;
  return result;
}
