/*
 * XREFs of ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QAEJHPAU_ITEMID_CHILD@@PAH@Z @ 0x69A5E9CA
 * Callers:
 *     ?CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z @ 0x69A5CAAE (-CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AAEJABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PAPAVCRichPreviewThreadData@@@Z @ 0x69C5A5B8 (-_CreateAndAddToCache@CPreviewHost@@AAEJABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PAPAVCRich.c)
 *     ?SplitAtMatchedFilter@@YGJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@IPAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAPAU2@@Z @ 0x69CB4FCC (-SplitAtMatchedFilter@@YGJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@IPAV-$CDPA@U_ITEMID_CHILD@@V-$.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

int __thiscall CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(
        HDPA *this,
        int a2,
        void *p,
        int a4)
{
  int v4; // esi

  v4 = 0;
  if ( DPA_InsertPtr(*this, 0, p) == -1 )
    return -2147024882;
  return v4;
}
