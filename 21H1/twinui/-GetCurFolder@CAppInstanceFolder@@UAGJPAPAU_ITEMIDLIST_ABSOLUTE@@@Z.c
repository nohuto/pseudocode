/*
 * XREFs of ?GetCurFolder@CAppInstanceFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x10304050
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x1020E9D8 (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __stdcall CAppInstanceFolder::GetCurFolder(const ITEMIDLIST **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[6], (LPITEMIDLIST *)a2);
}
