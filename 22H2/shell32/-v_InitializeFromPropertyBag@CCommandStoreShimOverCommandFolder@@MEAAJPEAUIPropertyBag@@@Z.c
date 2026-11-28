/*
 * XREFs of ?v_InitializeFromPropertyBag@CCommandStoreShimOverCommandFolder@@MEAAJPEAUIPropertyBag@@@Z @ 0x18033FBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CCommandStoreShimOverCommandFolder::v_InitializeFromPropertyBag(
        CCommandStoreShimOverCommandFolder *this,
        struct IPropertyBag *a2)
{
  *((_BYTE *)this + 136) = PSPropertyBag_ReadGUID(a2, L"FolderHandler", (GUID *)((char *)this + 120)) >= 0;
  return CCommandStoreShimBase::v_InitializeFromPropertyBag(this, a2);
}
