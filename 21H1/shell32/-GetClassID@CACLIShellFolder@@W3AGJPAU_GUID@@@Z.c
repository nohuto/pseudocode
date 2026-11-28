/*
 * XREFs of ?GetClassID@CACLIShellFolder@@W3AGJPAU_GUID@@@Z @ 0x699ADE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLIShellFolder::GetClassID(int a1, struct _GUID *a2)
{
  return CACLIShellFolder::GetClassID((CACLIShellFolder *)(a1 - 4), a2);
}
