/*
 * XREFs of ?CompareIDs@CMyDocsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B53C90
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z @ 0x699410D0 (-SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z.c)
 *     ?_GetFolder@CMyDocsFolder@@AAEJXZ @ 0x69B5455E (-_GetFolder@CMyDocsFolder@@AAEJXZ.c)
 */

int __stdcall CMyDocsFolder::CompareIDs(void **this, int a2, struct IShellFolder *a3, struct IShellFolder *a4)
{
  int result; // eax
  const struct _ITEMIDLIST_RELATIVE *v5; // [esp+0h] [ebp-4h]
  int *savedregs; // [esp+4h] [ebp+0h]

  result = CMyDocsFolder::_GetFolder((CMyDocsFolder *)(this - 1));
  if ( result >= 0 )
    return SHCompareIDs(a2, this[4], a3, a4, 0, v5, savedregs);
  return result;
}
