/*
 * XREFs of ?Release@CMountPoint@@QAEKXZ @ 0x699365CD
 * Callers:
 *     _PathIsSystemDrive@4 @ 0x698DC08B (_PathIsSystemDrive@4.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ @ 0x698F13EB (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ.c)
 *     ?SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z @ 0x698F8E9B (-SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z.c)
 *     ??_GCPathLookupEntry@@QAEPAXI@Z @ 0x698F9C09 (--_GCPathLookupEntry@@QAEPAXI@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QAEXHPAVCMtPtLocal@@@Z @ 0x698FBDC5 (-SetLocal@CDriveLetterCache@@QAEXHPAVCMtPtLocal@@@Z.c)
 *     ?GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z @ 0x699360C0 (-GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SGXPBG@Z @ 0x699753A9 (-OnMediaRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 *     ?_GetVolumeNameFromMountPoint@@YGJPAVCMountPoint@@PAGI@Z @ 0x69975834 (-_GetVolumeNameFromMountPoint@@YGJPAVCMountPoint@@PAGI@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CG_NPBGW4AddToDriveLetterCache@@@Z @ 0x699759B8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CG_NPBGW4AddToDriveLetterCache@@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z @ 0x69975C68 (-_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CGJPBGPAPAVCVolume@@PAU_DPA@@@Z @ 0x699764E5 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CGJPBGPAPAVCVolume@@PAU_DPA@@@Z.c)
 *     ?put@?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAVCMountPoint@@XZ @ 0x69994124 (-put@-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAVCMountPoint@@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAPAVCMtPtLocal@@XZ @ 0x69A0DB23 (--B-$ComPtrRef@V-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAPAVCMtPtLocal.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A2E51D (-_EjectCurrentMedia@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_GetCDVolumeNameStringFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z @ 0x69A2F630 (-_GetCDVolumeNameStringFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z.c)
 *     _GetFolderType@12 @ 0x69A5BA56 (_GetFolderType@12.c)
 *     ??1?$ComPtr@VCMountPoint@@@WRL@Microsoft@@QAE@XZ @ 0x69A5C4B0 (--1-$ComPtr@VCMountPoint@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCMountPoint@@@WRL@Microsoft@@IAEKXZ @ 0x69A5E9EF (-InternalRelease@-$ComPtr@VCMountPoint@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767 (-HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z.c)
 *     ?_GetFormatInfoSupportedMedia@CFormatEngine@@AAEJXZ @ 0x69A6BB1C (-_GetFormatInfoSupportedMedia@CFormatEngine@@AAEJXZ.c)
 *     ?_GetIsLocalUnsupportedFileSystem@@YGJPAVCMountPoint@@PAHPAGK@Z @ 0x69A6BC66 (-_GetIsLocalUnsupportedFileSystem@@YGJPAVCMountPoint@@PAHPAGK@Z.c)
 *     _CMtPt_IsSlow@4 @ 0x69A7D527 (_CMtPt_IsSlow@4.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IAE_NPAUIShellItem@@PBG@Z @ 0x69A9DCC6 (-_IsAutoRunApplicationIcon@COpenCommand@@IAE_NPAUIShellItem@@PBG@Z.c)
 *     _PathGetClusterSize@4 @ 0x69AAD434 (_PathGetClusterSize@4.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UAEJIPAGIPAHPAI@Z @ 0x69AC6110 (-_GetIconLocationW@CDrvExtIconBase@@UAEJIPAGIPAHPAI@Z.c)
 *     ??1CAutoPlayParams@@MAE@XZ @ 0x69AC9D95 (--1CAutoPlayParams@@MAE@XZ.c)
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x69AD9BD2 (--1-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ??_ECMountedDriveProps@@UAEPAXI@Z @ 0x69AD9DD0 (--_ECMountedDriveProps@@UAEPAXI@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YGHPBGH@Z @ 0x69ADA18A (-CDrives_EnablePropertiesTools@@YGHPBGH@Z.c)
 *     ?CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA61E (-CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC42D (-_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     _SHGetDriveMedia@8 @ 0x69ADD3C0 (_SHGetDriveMedia@8.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z @ 0x69AFC976 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z @ 0x69B4F5E0 (-InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AAEJPBGKPAPAUHKEY__@@@Z @ 0x69B52B59 (-_GetShellRegKey@CAutoplayHandler@@AAEJPBGKPAPAUHKEY__@@@Z.c)
 *     ??_GEjectParams@@QAEPAXI@Z @ 0x69B55955 (--_GEjectParams@@QAEPAXI@Z.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z @ 0x69B5813E (-_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z @ 0x69B936DB (-_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CGJH@Z @ 0x69B93944 (-_InitLocalDrive@CMountPoint@@CGJH@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z @ 0x69B93D9C (-_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z.c)
 *     ?_MakeBurnerDrivesCbxItem@@YGJPAUCBXITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BFED48 (-_MakeBurnerDrivesCbxItem@@YGJPAUCBXITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DoAutorun@CMountPoint@@SGXPBGK@Z @ 0x69C1079D (-DoAutorun@CMountPoint@@SGXPBGK@Z.c)
 *     ?_CloseThreadProc@CCloseSession@@AAEKXZ @ 0x69C1C258 (-_CloseThreadProc@CCloseSession@@AAEKXZ.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SGXPBGHH@Z @ 0x69C21538 (-HandleMountPointLocalEvent@CMountPoint@@SGXPBGHH@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SGKPAX@Z @ 0x69C216A0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SGKPAX@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SGXPBG@Z @ 0x69C219EE (-OnMediaArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SGXPBG@Z @ 0x69C21B43 (-OnMountPointArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SGXPBG@Z @ 0x69C21E2F (-OnNetShareArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21FC5 (-OnNetShareRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CGJPBG0@Z @ 0x69C2230E (-_MountPointAdded@CMountPoint@@CGJPBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CGJPBG@Z @ 0x69C22512 (-_MountPointRemoved@CMountPoint@@CGJPBG@Z.c)
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z @ 0x69C23461 (-_CheckMountPointTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CGJPBG0H@Z @ 0x69C524D8 (-_CreateMtPtRemote@CMtPtRemote@@CGJPBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CGJPBG@Z @ 0x69C52579 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CGJPBG@Z.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CGJXZ @ 0x69C5260E (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CGJXZ.c)
 *     ?_Init@CMtPtRemote@@AAEJPBG0H@Z @ 0x69C528D7 (-_Init@CMtPtRemote@@AAEJPBG0H@Z.c)
 *     ?_ReadDesktopIniThreadProc@CMtPtRemote@@CGKPAX@Z @ 0x69C52B20 (-_ReadDesktopIniThreadProc@CMtPtRemote@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_GCMtPtLocal@@EAEPAXI@Z @ 0x69977140 (--_GCMtPtLocal@@EAEPAXI@Z.c)
 */

signed __int32 __thiscall CMountPoint::Release(CMountPoint *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 7);
  if ( !v1 && this )
  {
    if ( **(void *(__thiscall ***)(CMtPtLocal *__hidden, char))this == CMtPtLocal::`scalar deleting destructor' )
      CMtPtLocal::`scalar deleting destructor'(this, 1);
    else
      (**(void (__thiscall ***)(CMountPoint *, int))this)(this, 1);
  }
  return v1;
}
