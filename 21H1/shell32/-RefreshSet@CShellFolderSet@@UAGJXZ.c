/*
 * XREFs of ?RefreshSet@CShellFolderSet@@UAGJXZ @ 0x698B1C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartEnumeration@CShellFolderSet@@AAEJH@Z @ 0x698B1C86 (-_StartEnumeration@CShellFolderSet@@AAEJH@Z.c)
 */

int __stdcall CShellFolderSet::RefreshSet(CShellFolderSet *this)
{
  return CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 8), 1);
}
