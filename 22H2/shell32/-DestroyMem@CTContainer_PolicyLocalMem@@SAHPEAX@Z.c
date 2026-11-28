/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800D2098
 * Callers:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180012198 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1800133B8 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?Release@CAssocList@@UEAAKXZ @ 0x180057130 (-Release@CAssocList@@UEAAKXZ.c)
 *     ?GetMonitorConfig@TabletModeHelpers@@YAJPEAHPEA_N@Z @ 0x18014E790 (-GetMonitorConfig@TabletModeHelpers@@YAJPEAHPEA_N@Z.c)
 *     ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x1802A5228 (--1-$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x1802B044C (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x1802BFE30 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 *     ??1?$CLocalSimpleArray@N$0PPPPPPPO@@@QEAA@XZ @ 0x180322FD8 (--1-$CLocalSimpleArray@N$0PPPPPPPO@@@QEAA@XZ.c)
 *     ??_GCFilterSmoother@@QEAAPEAXI@Z @ 0x1803235F4 (--_GCFilterSmoother@@QEAAPEAXI@Z.c)
 *     ??1?$CSimplePointerArrayLocalMem@GV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ @ 0x1803619BC (--1-$CSimplePointerArrayLocalMem@GV-$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x180365138 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ??_GCItemSidMapping@@AEAAPEAXI@Z @ 0x1803B0BA4 (--_GCItemSidMapping@@AEAAPEAXI@Z.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1803BEE8C (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x1803BF814 (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 *     ??_G?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z @ 0x1803FD7D0 (--_G-$CRefCountedObject@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x180402AC4 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     ?RemoveAll@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180402B30 (-RemoveAll@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@M.c)
 *     ??1CBaseOverlayHandler@@MEAA@XZ @ 0x180414350 (--1CBaseOverlayHandler@@MEAA@XZ.c)
 *     ??_GCWizardThread@@QEAAPEAXI@Z @ 0x180444FD8 (--_GCWizardThread@@QEAAPEAXI@Z.c)
 *     ?DoWizardThread@CWizardThread@@QEAAJPEAUHWND__@@W4HGUI_STATUS_FLAGS@@PEBG2@Z @ 0x180445038 (-DoWizardThread@CWizardThread@@QEAAJPEAUHWND__@@W4HGUI_STATUS_FLAGS@@PEBG2@Z.c)
 *     ?LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ @ 0x1804450E0 (-LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ.c)
 *     ??1SAclCache@CFSTransferCache@@QEAA@XZ @ 0x180461760 (--1SAclCache@CFSTransferCache@@QEAA@XZ.c)
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z @ 0x180467A74 (-_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z.c)
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x180467EA0 (-_CopySecurityInformation@CFSTransfer@@AEAAJXZ.c)
 *     ?_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z @ 0x180468FC4 (-_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z.c)
 *     ?_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z @ 0x18046B530 (-_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x18049D298 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x180514CDC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
