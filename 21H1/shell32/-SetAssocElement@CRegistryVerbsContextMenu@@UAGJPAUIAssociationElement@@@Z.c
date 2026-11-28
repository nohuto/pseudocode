/*
 * XREFs of ?SetAssocElement@CRegistryVerbsContextMenu@@UAGJPAUIAssociationElement@@@Z @ 0x699642C0
 * Callers:
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 * Callees:
 *     _AssocKeyFromElement@12 @ 0x698FDC08 (_AssocKeyFromElement@12.c)
 *     ??4?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAEAAV012@PAUIBindCtx@@@Z @ 0x699642EF (--4-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAEAAV012@PAUIBindCtx@@@Z.c)
 */

int __stdcall CRegistryVerbsContextMenu::SetAssocElement(
        CRegistryVerbsContextMenu *this,
        struct IAssociationElement *a2)
{
  Microsoft::WRL::ComPtr<IBindCtx>::operator=((char *)this + 28, a2);
  if ( !*((_DWORD *)this + 8) )
    AssocKeyFromElement(*((_DWORD ***)this + 7), (int)this + 32);
  return 0;
}
