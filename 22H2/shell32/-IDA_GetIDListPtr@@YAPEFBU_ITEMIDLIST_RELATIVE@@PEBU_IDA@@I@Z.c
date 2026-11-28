/*
 * XREFs of ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x180006B14
 * Callers:
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1800069E8 (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x1802B7ADC (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x1802B85B0 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x1802B8EE4 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18036040C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803D8760 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18047A690 (-_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18047A940 (-_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     SHInvokeCommandOnDataObject @ 0x180536638 (SHInvokeCommandOnDataObject.c)
 * Callees:
 *     <none>
 */

const struct _ITEMIDLIST_RELATIVE *__fastcall IDA_GetIDListPtr(const struct _IDA *a1, UINT a2)
{
  const struct _ITEMIDLIST_RELATIVE *result; // rax

  result = 0LL;
  if ( a1 && (a2 == -1 || a2 < a1->cidl) )
    return (const struct _ITEMIDLIST_RELATIVE *)((char *)a1 + *(&a1[1].cidl + a2));
  return result;
}
