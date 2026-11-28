/*
 * XREFs of ?Initialize@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x10304B80
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x1020E9D8 (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __stdcall CAppInstanceFolder::Initialize(LPITEMIDLIST *this, const ITEMIDLIST *a2)
{
  return SHILClone(a2, this + 6);
}
