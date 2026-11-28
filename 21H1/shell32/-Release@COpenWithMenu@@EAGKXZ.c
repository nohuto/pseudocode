/*
 * XREFs of ?Release@COpenWithMenu@@EAGKXZ @ 0x69960590
 * Callers:
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 *     _COpenWithMenu_CreateInstance@12 @ 0x69960510 (_COpenWithMenu_CreateInstance@12.c)
 *     ?Release@COpenWithMenu@@G3AGKXZ @ 0x699AF250 (-Release@COpenWithMenu@@G3AGKXZ.c)
 *     ?Release@COpenWithMenu@@G7AGKXZ @ 0x699AF260 (-Release@COpenWithMenu@@G7AGKXZ.c)
 *     ?Release@COpenWithMenu@@GBA@AGKXZ @ 0x699AF270 (-Release@COpenWithMenu@@GBA@AGKXZ.c)
 *     ?Release@COpenWithMenu@@GBE@AGKXZ @ 0x699AF280 (-Release@COpenWithMenu@@GBE@AGKXZ.c)
 * Callees:
 *     ??_GCOpenWithMenu@@MAEPAXI@Z @ 0x699605F8 (--_GCOpenWithMenu@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall COpenWithMenu::Release(COpenWithMenu *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    COpenWithMenu::`scalar deleting destructor'(this, 1);
  return v1;
}
