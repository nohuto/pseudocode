/*
 * XREFs of ?PropVariantToIDListChild@@YGJABUtagPROPVARIANT@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C00514
 * Callers:
 *     ?SHGetIDListChildFromBindCtx@@YGJPAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z @ 0x69C0054F (-SHGetIDListChildFromBindCtx@@YGJPAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _IDListContainerIsConsistent@8 @ 0x6995FE2D (_IDListContainerIsConsistent@8.c)
 */

int __usercall PropVariantToIDListChild@<eax>(int *a1@<edx>, int a2@<ecx>, const ITEMIDLIST *a3@<ebx>)
{
  int v4; // esi
  unsigned __int16 *v5; // ebx
  UINT v8; // [esp+0h] [ebp-8h]

  v4 = -2147024809;
  *a1 = 0;
  if ( *(_WORD *)a2 == 4113 )
  {
    v5 = *(unsigned __int16 **)(a2 + 12);
    if ( IDListContainerIsConsistent(a3, v8) )
      return SHILCloneFirst(v5, a1);
  }
  return v4;
}
