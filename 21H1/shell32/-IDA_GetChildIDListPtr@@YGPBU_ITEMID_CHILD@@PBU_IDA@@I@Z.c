/*
 * XREFs of ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072
 * Callers:
 *     ?CallBack@CPCSettingsFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AA7830 (-CallBack@CPCSettingsFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z @ 0x69AB1A87 (-_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z.c)
 *     ?CreateHDrop@CFSIDLData@@QAEJPAUtagSTGMEDIUM@@H@Z @ 0x69AC69EA (-CreateHDrop@CFSIDLData@@QAEJPAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileContents@CFSIDLData@@AAEJJPAUtagSTGMEDIUM@@@Z @ 0x69AC73A8 (-GetFileContents@CFSIDLData@@AAEJJPAUtagSTGMEDIUM@@@Z.c)
 *     ?PropVariantArrayFromDataObject@@YGJPAUIDataObject@@ABU_tagpropertykey@@PAPAUtagVARIANT@@PAI@Z @ 0x69AC7B00 (-PropVariantArrayFromDataObject@@YGJPAUIDataObject@@ABU_tagpropertykey@@PAPAUtagVARIANT@@PAI@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IAEPAXPAU_IDA@@@Z @ 0x69AF22BB (-BuildDestSpecs@CBitBucket@@IAEPAXPAU_IDA@@@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AAEJPAUIDataObject@@PAPAGPAI@Z @ 0x69AF466B (-_DataObjToRecycleItems@CBitBucket@@AAEJPAUIDataObject@@PAPAGPAI@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B47301 (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ.c)
 *     ?CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B82AA0 (-CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BA9630 (-CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AAEKPAUIDataObject@@@Z @ 0x69C0A0C2 (-_GetAllowedHIDAEffects@CFSDropTarget@@AAEKPAUIDataObject@@@Z.c)
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AAEJXZ @ 0x69C250F6 (-_IsFileSystemDataObject@CNetFolderDataObj@@AAEJXZ.c)
 *     ?_ItemDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C25190 (-_ItemDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C25400 (-_PrinterDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     _SHInvokeCommandOnDataObject@20 @ 0x69CB79A4 (_SHInvokeCommandOnDataObject@20.c)
 * Callees:
 *     <none>
 */

const struct _ITEMID_CHILD *__fastcall IDA_GetChildIDListPtr(unsigned int *a1, unsigned int a2)
{
  const struct _ITEMID_CHILD *result; // eax

  result = 0;
  if ( a1 && (a2 == -1 || a2 < *a1) )
    return (const struct _ITEMID_CHILD *)((char *)a1 + a1[a2 + 2]);
  return result;
}
