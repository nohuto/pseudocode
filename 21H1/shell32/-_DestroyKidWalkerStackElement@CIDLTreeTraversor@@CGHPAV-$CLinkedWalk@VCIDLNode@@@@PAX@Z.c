/*
 * XREFs of ?_DestroyKidWalkerStackElement@CIDLTreeTraversor@@CGHPAV?$CLinkedWalk@VCIDLNode@@@@PAX@Z @ 0x69AB46C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __stdcall CIDLTreeTraversor::_DestroyKidWalkerStackElement(void *p, void *pData)
{
  operator delete(p);
  return 1;
}
