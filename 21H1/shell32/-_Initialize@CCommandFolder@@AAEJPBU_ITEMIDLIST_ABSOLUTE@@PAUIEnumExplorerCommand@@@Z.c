/*
 * XREFs of ?_Initialize@CCommandFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIEnumExplorerCommand@@@Z @ 0x69BBED50
 * Callers:
 *     ?_CreateFolder@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BBE81B (-_CreateFolder@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?_AppendCommands@CCommandFolder@@AAEJPAUIEnumExplorerCommand@@@Z @ 0x698C7CB9 (-_AppendCommands@CCommandFolder@@AAEJPAUIEnumExplorerCommand@@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CCommandFolder::_Initialize@<eax>(
        LPVOID *this@<ecx>,
        int a2@<esi>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        struct IEnumExplorerCommand *a4)
{
  int v5; // esi

  CoTaskMemFree(this[8]);
  v5 = SHILClone(this + 8, (unsigned __int16 *)a3, a2);
  if ( v5 >= 0 )
    CCommandFolder::_AppendCommands((CCommandFolder *)this, a4);
  return v5;
}
