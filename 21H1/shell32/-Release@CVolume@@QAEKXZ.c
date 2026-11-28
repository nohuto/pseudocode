/*
 * XREFs of ?Release@CVolume@@QAEKXZ @ 0x6996DFD3
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EAEHXZ @ 0x6996DEF0 (-_NeedToRefresh@CMtPtLocal@@EAEHXZ.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CGJPBGK@Z @ 0x6997524B (-_VolumeMountingEvent@CMountPoint@@CGJPBGK@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z @ 0x69975C68 (-_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CGXPBG@Z @ 0x699762CA (-_RemoveVolumeByGUID@CMtPtLocal@@CGXPBG@Z.c)
 *     ??_GCMtPtLocal@@EAEPAXI@Z @ 0x69977140 (--_GCMtPtLocal@@EAEPAXI@Z.c)
 *     ?IsVolume@CMtPtLocal@@SGHPBG@Z @ 0x69B57A32 (-IsVolume@CMtPtLocal@@SGHPBG@Z.c)
 *     ??$DPA_ReleaseCB@VCVolume@@@@YGHPAVCVolume@@PAX@Z @ 0x69B92E70 (--$DPA_ReleaseCB@VCVolume@@@@YGHPAVCVolume@@PAX@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B9319F (-_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B934AA (-_EnumVolumes@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z @ 0x69B935E0 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z @ 0x69B936DB (-_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CGJH@Z @ 0x69B93944 (-_InitLocalDrive@CMountPoint@@CGJH@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CGJPBG0@Z @ 0x69C2230E (-_MountPointAdded@CMountPoint@@CGJPBG0@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CGJPBG@Z @ 0x69C228F2 (-_VolumeRemoved@CMountPoint@@CGJPBG@Z.c)
 * Callees:
 *     ??1CVolume@@QAE@XZ @ 0x69976D06 (--1CVolume@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __thiscall CVolume::Release(CVolume *this)
{
  signed __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 33);
  if ( !v2 && this )
  {
    CVolume::~CVolume(this);
    operator delete(this, (const struct std::nothrow_t *)0xA4);
  }
  return v2;
}
