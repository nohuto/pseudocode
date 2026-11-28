/*
 * XREFs of ?_BFSFTreeCompare@@YGHJJJ@Z @ 0x69ABC970
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z @ 0x699410D0 (-SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z.c)
 */

int __thiscall _BFSFTreeCompare(
        const struct _ITEMIDLIST_RELATIVE *this,
        struct IShellFolder *a2,
        struct IShellFolder *a3,
        void *a4)
{
  int v5; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  SHCompareIDs(0x10000000, a4, a2, a3, (const struct _ITEMIDLIST_RELATIVE *)&v5, this, savedregs);
  return v5;
}
