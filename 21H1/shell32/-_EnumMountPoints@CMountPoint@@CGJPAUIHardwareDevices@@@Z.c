/*
 * XREFs of ?_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B9319F
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SGJXZ @ 0x69B93A3E (-_InitLocalDriveHelper@CMountPoint@@SGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x699752BA (-_GetVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z @ 0x69B932A9 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CGXPAVCCritSecDelayInitBase@@@Z @ 0x69B9389C (-_HandleSubstDrives@CMountPoint@@CGXPAVCCritSecDelayInitBase@@@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QAEHPBG00K@Z @ 0x69C115CD (-RSSetTextValue@CRegSupport@@QAEHPBG00K@Z.c)
 */

int __thiscall CMountPoint::_EnumMountPoints(void *this)
{
  int v2; // edi
  int i; // eax
  LPCWSTR *VolumeByID; // eax
  CVolume *v5; // esi
  int v6; // eax
  struct CCritSecDelayInitBase *v8; // [esp+0h] [ebp-2Ch]
  LPVOID v9; // [esp+10h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-18h] BYREF
  void *v11; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  if ( IsDesktopExplorerProcess() )
  {
    v11 = 0;
    v12 = 0;
    v2 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)this + 16))(
           *(_DWORD *)(*(_DWORD *)this + 16),
           this,
           &v11);
    if ( v2 >= 0 )
    {
      for ( i = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, LPVOID *))(*(_DWORD *)v11 + 12))(
                  *(_DWORD *)(*(_DWORD *)v11 + 12),
                  v11,
                  &pv,
                  &v9);
            !i;
            i = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, LPVOID *))(*(_DWORD *)v11 + 12))(
                  *(_DWORD *)(*(_DWORD *)v11 + 12),
                  v11,
                  &pv,
                  &v9) )
      {
        VolumeByID = CMtPtLocal::_GetVolumeByID((const WCHAR *)v9);
        v5 = (CVolume *)VolumeByID;
        if ( VolumeByID )
        {
          CMtPtLocal::_CreateMtPtLocalWithVolume((WCHAR *)pv, (struct CVolume *)VolumeByID);
          CVolume::Release(v5);
        }
        if ( !CMountPoint::_ExtractDriveLetter((WCHAR *)pv) )
        {
          v6 = Global_WindowsStorage_Untyped_MountPoint();
          CRegSupport::RSSetTextValue(
            (CRegSupport *)(v6 + 724),
            0,
            (const unsigned __int16 *)pv,
            &pszSubIdList,
            0xFFFFFFFF);
        }
        CoTaskMemFree(pv);
        CoTaskMemFree(v9);
      }
    }
    v12 = 1;
    if ( v11 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    v12 = -1;
  }
  else
  {
    v2 = CMountPoint::_EnumMountPointsNonPrimaryProcess(v8);
  }
  CMountPoint::_HandleSubstDrives(v8);
  return v2;
}
