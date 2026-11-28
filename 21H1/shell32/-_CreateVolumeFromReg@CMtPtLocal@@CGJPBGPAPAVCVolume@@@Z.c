/*
 * XREFs of ?_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z @ 0x69975AE8
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EAEHXZ @ 0x6996DEF0 (-_NeedToRefresh@CMtPtLocal@@EAEHXZ.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z @ 0x69B935E0 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z @ 0x69B936DB (-_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x699664DE (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z @ 0x69975B67 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CMtPtLocal::_CreateVolumeFromReg(unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v3; // esi
  int v4; // ecx
  size_t v6; // [esp-4h] [ebp-28Ch]
  unsigned int v7; // [esp+0h] [ebp-288h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-288h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-284h]
  struct CVolume **v10; // [esp+4h] [ebp-284h]
  WCHAR pszPath[260]; // [esp+10h] [ebp-278h] BYREF
  char v12[20]; // [esp+218h] [ebp-70h] BYREF

  *(_DWORD *)a2 = 0;
  v3 = StringCchCopyW(260, (char *)pszPath, a1, v7, v9);
  if ( v3 >= 0 )
  {
    LODWORD(v6) = 260;
    v3 = -2147467259;
    if ( PathCchAddBackslash(pszPath, v6) >= 0 )
    {
      if ( GetVolumeNameForVolumeMountPointWithTimeout(pszPath, v12, v4) )
        return CMtPtLocal::_CreateVolumeFromRegHelper(a2, v8, v10);
    }
  }
  return v3;
}
