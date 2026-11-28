/*
 * XREFs of ?_EnumVolumes@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B934AA
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SGJXZ @ 0x69B93A3E (-_InitLocalDriveHelper@CMountPoint@@SGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ?_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z @ 0x699760A3 (-_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@@Z @ 0x69B598CE (-_UpdateVolumeRegInfo@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z @ 0x69B935E0 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z.c)
 */

int __thiscall CMountPoint::_EnumVolumes(void *this)
{
  signed int v2; // edi
  size_t v4; // [esp-4h] [ebp-ACh]
  CVolume *v5; // [esp+10h] [ebp-98h] BYREF
  unsigned int v6[31]; // [esp+14h] [ebp-94h] BYREF
  void *v7; // [esp+90h] [ebp-18h] BYREF
  int v8; // [esp+A4h] [ebp-4h]

  if ( !IsDesktopExplorerProcess() )
    return CMountPoint::_EnumVolumesNonPrimaryProcess((struct CCritSecDelayInitBase *)HIDWORD(v4));
  v7 = 0;
  v8 = 0;
  v2 = (*(int (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         1,
         &v7);
  if ( v2 >= 0 )
  {
    LODWORD(v4) = 120;
    memset(v6, 0, v4);
    while ( !(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7 + 12))(
               *(_DWORD *)(*(_DWORD *)v7 + 12),
               v7,
               v6) )
    {
      if ( CMtPtLocal::_CreateVolume((int)v6, &v5) >= 0 )
      {
        CMtPtLocal::_UpdateVolumeRegInfo((int)v6, v2);
        CVolume::Release(v5);
      }
      CoTaskMemFree((LPVOID)v6[20]);
      CoTaskMemFree((LPVOID)v6[21]);
      CoTaskMemFree((LPVOID)v6[22]);
      CoTaskMemFree((LPVOID)v6[23]);
      CoTaskMemFree((LPVOID)v6[24]);
      CoTaskMemFree((LPVOID)v6[25]);
      CoTaskMemFree((LPVOID)v6[26]);
      CoTaskMemFree((LPVOID)v6[27]);
      CoTaskMemFree((LPVOID)v6[28]);
      CoTaskMemFree((LPVOID)v6[29]);
    }
  }
  v8 = 1;
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v2;
}
