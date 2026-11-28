/*
 * XREFs of ?SetSite@CRegistryVerbArray@@QAEXPAUIUnknown@@@Z @ 0x698FD8D8
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QAEJIPAUIUnknown@@PAUIAssociationElement@@PAUHKEY__@@PBG@Z @ 0x698FD67C (-GetRegistryVerbs@CRegistryVerbArray@@QAEJIPAUIUnknown@@PAUIAssociationElement@@PAUHKEY__@@PBG@Z.c)
 *     ?SetSite@CRegistryVerbsContextMenu@@UAGJPAUIUnknown@@@Z @ 0x698FD7D0 (-SetSite@CRegistryVerbsContextMenu@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CRegistryVerbArray::SetSite(HDSA *this, struct IUnknown *punkSite)
{
  int i; // esi
  IUnknown **ItemPtr; // eax
  IUnknown **v5; // [esp+Ch] [ebp-4h]

  for ( i = 0; i < CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(this); ++i )
  {
    ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(*this, i);
    v5 = ItemPtr;
    if ( ItemPtr )
    {
      IUnknown_SetSite(ItemPtr[34], punkSite);
      IUnknown_SetSite(v5[38], punkSite);
    }
  }
  this[2] = (HDSA)punkSite;
}
