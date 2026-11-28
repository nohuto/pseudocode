/*
 * XREFs of ?GetCurFolder@CHomeGroupUserFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C62270
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CHomeGroupUserFolder::GetCurFolder@<eax>(
        int a1@<esi>,
        unsigned __int16 **this,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  return SHILClone(a3, this[10], a1);
}
