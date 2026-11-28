/*
 * XREFs of ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9
 * Callers:
 *     ?_InitWithVolume@CMtPtLocal@@AAEJPBGPAVCVolume@@@Z @ 0x698FB9C8 (-_InitWithVolume@CMtPtLocal@@AAEJPBGPAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SGXPBG@Z @ 0x699753A9 (-OnMediaRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767 (-HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z.c)
 *     ?DriveLettersAreSame@CMountPoint@@SGHPBG0@Z @ 0x69AAC6B1 (-DriveLettersAreSame@CMountPoint@@SGHPBG0@Z.c)
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 *     ?_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B9319F (-_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z @ 0x69B93D9C (-_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SGXPBG@Z @ 0x69C219EE (-OnMediaArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SGXPBG@Z @ 0x69C21B43 (-OnMountPointArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21D97 (-OnMountPointRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21FC5 (-OnNetShareRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CGJPBG@Z @ 0x69C22512 (-_MountPointRemoved@CMountPoint@@CGJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

WCHAR __thiscall CMountPoint::_ExtractDriveLetter(WCHAR *this)
{
  __int16 v1; // si
  WCHAR v2; // dx
  WCHAR v3; // ax
  WCHAR sz; // [esp+4h] [ebp-8h] BYREF

  v1 = 0;
  if ( !this )
    return v1;
  v2 = *this;
  if ( *this == 92 )
  {
    v2 = 92;
    if ( this[1] != 92 || this[2] != 63 || this[3] != 92 )
    {
LABEL_4:
      if ( (unsigned __int16)(v2 - 65) > 0x19u )
        return v1;
      goto LABEL_5;
    }
    this += 4;
    v2 = *this;
  }
  if ( v2 < 0x61u || v2 > 0x7Au )
    goto LABEL_4;
LABEL_5:
  if ( this[1] == 58 )
  {
    v3 = this[2];
    if ( !v3 || v3 == 92 && !this[3] )
    {
      sz = v2;
      CharLowerBuffW(&sz, 1u);
      return sz;
    }
  }
  return v1;
}
