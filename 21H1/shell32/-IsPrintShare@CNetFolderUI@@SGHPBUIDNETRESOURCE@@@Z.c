/*
 * XREFs of ?IsPrintShare@CNetFolderUI@@SGHPBUIDNETRESOURCE@@@Z @ 0x69C24E7D
 * Callers:
 *     ??0CNetAssocList@@QAE@PAVCNetFolderUI@@PBUIDNETRESOURCE@@PBG@Z @ 0x69C23B15 (--0CNetAssocList@@QAE@PAVCNetFolderUI@@PBUIDNETRESOURCE@@PBG@Z.c)
 *     ?GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C24800 (-GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C25400 (-_PrinterDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CNetFolderUI::IsPrintShare(_BYTE *this)
{
  return (this[2] & 0xF) == 3 && this[3] == 2;
}
