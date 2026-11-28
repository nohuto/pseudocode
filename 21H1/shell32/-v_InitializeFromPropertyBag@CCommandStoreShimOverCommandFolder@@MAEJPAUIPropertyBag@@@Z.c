/*
 * XREFs of ?v_InitializeFromPropertyBag@CCommandStoreShimOverCommandFolder@@MAEJPAUIPropertyBag@@@Z @ 0x69B31110
 * Callers:
 *     <none>
 * Callees:
 *     ?v_InitializeFromPropertyBag@CCommandStoreShimBase@@MAEJPAUIPropertyBag@@@Z @ 0x698F46E0 (-v_InitializeFromPropertyBag@CCommandStoreShimBase@@MAEJPAUIPropertyBag@@@Z.c)
 */

int __thiscall CCommandStoreShimOverCommandFolder::v_InitializeFromPropertyBag(
        CCommandStoreShimOverCommandFolder *this,
        IPropertyBag *propBag)
{
  *((_BYTE *)this + 92) = PSPropertyBag_ReadGUID(propBag, L"FolderHandler", (GUID *)((char *)this + 76)) >= 0;
  return CCommandStoreShimBase::v_InitializeFromPropertyBag(this, propBag);
}
