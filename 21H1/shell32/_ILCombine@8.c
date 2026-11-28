/*
 * XREFs of _ILCombine@8 @ 0x6993F810
 * Callers:
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 *     _SHILAliasTranslate@16 @ 0x69921780 (_SHILAliasTranslate@16.c)
 *     ?ParseFileName@FileSystemInterruptSource@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69939F48 (-ParseFileName@FileSystemInterruptSource@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70 (-v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z @ 0x699609EB (-IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z.c)
 *     _Printjob_GetPidl@8 @ 0x69969140 (_Printjob_GetPidl@8.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x6999EF15 (-CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z @ 0x69ABC681 (-_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AF533F (-_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_CheckItem@CShellUrl@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAPAU3@PBGPAPBGK@Z @ 0x69B4575D (-_CheckItem@CShellUrl@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAPAU3@PB.c)
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AAEHPAUIDataObject@@PAUIAugmentedShellFolder@@@Z @ 0x69B67511 (-_IsCommonWrappedIDList@CMergedFldrDropTarget@@AAEHPAUIDataObject@@PAUIAugmentedShellFolder@@@Z.c)
 *     _EnumSpecialItemIDs@16 @ 0x69BFF081 (_EnumSpecialItemIDs@16.c)
 *     ?GetItemFolder@@YGJPAVCFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAV1@@Z @ 0x69CC7963 (-GetItemFolder@@YGJPAVCFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAV1@@Z.c)
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@0@Z @ 0x69CC8F10 (-InvokeVerbEx@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@0@Z.c)
 *     ?ParseName@CFolder@@UAGJPAGPAPAUFolderItem@@@Z @ 0x69CCB740 (-ParseName@CFolder@@UAGJPAGPAPAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z @ 0x69CCC6B0 (-Item@CFolderItems@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z.c)
 *     ?_DropdownItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z @ 0x69CCFAE3 (-_DropdownItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z.c)
 *     ?_GetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z @ 0x69CDBCC0 (-_GetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z.c)
 *     ?_SetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z @ 0x69CDBE5E (-_SetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IAEXPBU_ITEMID_CHILD@@H@Z @ 0x69CE2167 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IAEXPBU_ITEMID_CHILD@@H@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CE5740 (-_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE6770 (-v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 *     ?AddIconTask@@YGJPAUIShellTaskScheduler@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@P6GXPAXII@Z4IPAH@Z @ 0x69CE8FE4 (-AddIconTask@@YGJPAUIShellTaskScheduler@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIS.c)
 *     ?Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z @ 0x69CF15FF (-Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z.c)
 *     ?s_LoadPIDL@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@PA_N@Z @ 0x69CFA945 (-s_LoadPIDL@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@PA_N.c)
 * Callees:
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

LPITEMIDLIST __stdcall ILCombine(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2)
{
  int v2; // edi
  LPCITEMIDLIST v3; // ecx
  int v4; // edx
  int cb; // eax
  int v6; // edx
  LPCITEMIDLIST v7; // ecx
  int v8; // esi
  int v9; // eax
  int v10; // ebx
  ITEMIDLIST *v11; // eax
  ITEMIDLIST *v12; // edi
  LPITEMIDLIST result; // eax
  size_t v14; // [esp-28h] [ebp-2Ch]
  size_t v15; // [esp-1Ch] [ebp-20h]
  SIZE_T v16; // [esp-10h] [ebp-14h]
  size_t v17; // [esp-10h] [ebp-14h]
  int Size; // [esp+0h] [ebp-4h]

  if ( pidl1 )
  {
    if ( pidl2 )
    {
      v3 = pidl1;
      v4 = 2;
      do
      {
        cb = v3->mkid.cb;
        if ( !(_WORD)cb )
          break;
        v4 += cb;
        v3 = (LPCITEMIDLIST)((char *)v3 + cb);
      }
      while ( v3 );
      v6 = v4 - 2;
      v7 = pidl2;
      HIDWORD(v16) = v2;
      Size = v6;
      v8 = 2;
      do
      {
        v9 = v7->mkid.cb;
        if ( !(_WORD)v9 )
          break;
        v8 += v9;
        v7 = (LPCITEMIDLIST)((char *)v7 + v9);
      }
      while ( v7 );
      v10 = v8 + v6;
      LODWORD(v16) = v8 + v6;
      v11 = (ITEMIDLIST *)CoTaskMemAlloc(v16);
      v12 = v11;
      if ( v11 )
      {
        LODWORD(v17) = v10;
        memset(v11, 0, v17);
        LODWORD(v15) = Size;
        memcpy(v12, pidl1, v15);
        LODWORD(v14) = v8;
        memcpy((char *)v12 + Size, pidl2, v14);
      }
      return v12;
    }
    else
    {
      return ILClone(pidl1);
    }
  }
  else
  {
    result = (LPITEMIDLIST)pidl2;
    if ( pidl2 )
      return ILClone(pidl2);
  }
  return result;
}
