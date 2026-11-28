/*
 * XREFs of ?Initialize@CCommandFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F9280
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __stdcall CCommandFolder::Initialize(LPVOID *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v3; // [esp+0h] [ebp-4h]
  struct _ITEMIDLIST_RELATIVE **savedregs; // [esp+4h] [ebp+0h]

  CoTaskMemFree(this[7]);
  return SHILClone(v3, savedregs);
}
