/*
 * XREFs of ?AddFolder@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x69BB1E50
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z @ 0x69BB42BD (-_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z.c)
 */

int __stdcall CResultsFolder::AddFolder(CResultsFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2, unsigned int *a3)
{
  return CResultsFolder::_AddFolder((CResultsFolder *)((char *)this - 32), a2, a3, 0);
}
