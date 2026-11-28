/*
 * XREFs of ?Load@CCommandStoreShimBase@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69B303D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeFromPropertyBag@CCommandStoreShimBase@@IAEJPAUIPropertyBag@@@Z @ 0x698F4687 (-_InitializeFromPropertyBag@CCommandStoreShimBase@@IAEJPAUIPropertyBag@@@Z.c)
 */

int __stdcall CCommandStoreShimBase::Load(CCommandStoreShimBase *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  return CCommandStoreShimBase::_InitializeFromPropertyBag((CCommandStoreShimBase *)((char *)this - 20), a2);
}
