/*
 * XREFs of ?GetCurFolder@CHomeGroupUserGroupedFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C46F20
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CHomeGroupUserGroupedFolder::GetCurFolder@<eax>(
        int a1@<esi>,
        unsigned __int16 **this,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  return SHILClone(a3, this[13], a1);
}
