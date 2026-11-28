/*
 * XREFs of ?_InitLocalDrive@CMountPoint@@CGJH@Z @ 0x69B93944
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 * Callees:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z @ 0x6995DEE7 (-GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z @ 0x69975B67 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QAEHH@Z @ 0x69B92F90 (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QAEHH@Z.c)
 */

int __thiscall CMountPoint::_InitLocalDrive(void *this)
{
  _RTL_CRITICAL_SECTION *v2; // eax
  int v3; // eax
  struct CMtPtLocal *Local; // eax
  int VolumeFromRegHelper; // esi
  int v6; // eax
  int v7; // ecx
  _RTL_CRITICAL_SECTION *v8; // eax
  signed int LastError; // eax
  bool v10; // sf
  const unsigned __int16 *v12; // [esp+0h] [ebp-80h]
  CVolume *v13; // [esp+4h] [ebp-7Ch] BYREF
  WCHAR szVolumeName[10]; // [esp+8h] [ebp-78h] BYREF
  _BYTE v15[88]; // [esp+1Ch] [ebp-64h] BYREF
  WCHAR pszRoot[4]; // [esp+74h] [ebp-Ch] BYREF

  PathBuildRootW(pszRoot, (int)this);
  if ( GetVolumeNameForVolumeMountPointW(pszRoot, szVolumeName, 0x32u) )
  {
    v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v2 + 1);
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v3 + 148), (unsigned int)this);
    if ( Local )
    {
      CMountPoint::Release(Local);
      VolumeFromRegHelper = 0;
    }
    else
    {
      VolumeFromRegHelper = -2147024882;
      if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 128)
        || (v6 = Global_WindowsStorage_Untyped_MountPoint(),
            CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create((HDPA *)(v6 + 128), v7)) )
      {
        VolumeFromRegHelper = CMtPtLocal::_CreateVolumeFromRegHelper(
                                (int)v15,
                                (unsigned __int16 *)&v13,
                                v12,
                                (struct CVolume **)v13);
        if ( VolumeFromRegHelper >= 0 )
        {
          VolumeFromRegHelper = CMtPtLocal::_CreateMtPtLocalWithVolume(pszRoot, v13);
          CVolume::Release(v13);
        }
      }
    }
    v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection(v8 + 1);
  }
  else
  {
    LastError = GetLastError();
    VolumeFromRegHelper = LastError;
    v10 = LastError < 0;
    if ( LastError > 0 )
    {
      VolumeFromRegHelper = (unsigned __int16)LastError | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
      return -2147467259;
  }
  return VolumeFromRegHelper;
}
