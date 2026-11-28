/*
 * XREFs of ?GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z @ 0x69936624
 * Callers:
 *     _PathIsSystemDrive@4 @ 0x698DC08B (_PathIsSystemDrive@4.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ @ 0x698F13EB (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ.c)
 *     ?GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z @ 0x699360C0 (-GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z.c)
 *     ?_GetVolumeNameFromMountPoint@@YGJPAVCMountPoint@@PAGI@Z @ 0x69975834 (-_GetVolumeNameFromMountPoint@@YGJPAVCMountPoint@@PAGI@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767 (-HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z.c)
 *     ?_GetIsLocalUnsupportedFileSystem@@YGJPAVCMountPoint@@PAHPAGK@Z @ 0x69A6BC66 (-_GetIsLocalUnsupportedFileSystem@@YGJPAVCMountPoint@@PAHPAGK@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IAE_NPAUIShellItem@@PBG@Z @ 0x69A9DCC6 (-_IsAutoRunApplicationIcon@COpenCommand@@IAE_NPAUIShellItem@@PBG@Z.c)
 *     _SHGetDriveMedia@8 @ 0x69ADD3C0 (_SHGetDriveMedia@8.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z @ 0x69AFC976 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CMountPoint::GetLocalMountPoint(CMountPoint *this, struct CMtPtLocal **a2)
{
  int v3; // ecx

  if ( (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 280))(this) )
  {
    v3 = 0;
    *a2 = this;
    _InterlockedIncrement((volatile signed __int32 *)this + 7);
  }
  else
  {
    *a2 = 0;
    return -2147467262;
  }
  return v3;
}
