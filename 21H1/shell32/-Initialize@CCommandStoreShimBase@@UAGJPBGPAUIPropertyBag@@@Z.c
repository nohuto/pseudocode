/*
 * XREFs of ?Initialize@CCommandStoreShimBase@@UAGJPBGPAUIPropertyBag@@@Z @ 0x698F4670
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeFromPropertyBag@CCommandStoreShimBase@@IAEJPAUIPropertyBag@@@Z @ 0x698F4687 (-_InitializeFromPropertyBag@CCommandStoreShimBase@@IAEJPAUIPropertyBag@@@Z.c)
 */

int __stdcall CCommandStoreShimBase::Initialize(
        CCommandStoreShimBase *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  return CCommandStoreShimBase::_InitializeFromPropertyBag((CCommandStoreShimBase *)((char *)this - 24), a3);
}
