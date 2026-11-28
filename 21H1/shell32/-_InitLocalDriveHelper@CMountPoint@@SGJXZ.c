/*
 * XREFs of ?_InitLocalDriveHelper@CMountPoint@@SGJXZ @ 0x69B93A3E
 * Callers:
 *     ?FirstHardwareEnumThreadProc@@YGKPAX@Z @ 0x69B92FB0 (-FirstHardwareEnumThreadProc@@YGKPAX@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CGJXZ @ 0x69B93BF5 (-_InitLocalDrives@CMountPoint@@CGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QAEHH@Z @ 0x69B92F90 (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QAEHH@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B9319F (-_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B934AA (-_EnumVolumes@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 */

HRESULT __stdcall CMountPoint::_InitLocalDriveHelper()
{
  HRESULT Instance; // esi
  int v1; // eax
  int v2; // ecx
  int v3; // eax
  HDPA *v4; // edi
  LPVOID ppv[5]; // [esp+14h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  if ( IsDesktopExplorerProcess() )
    Instance = CoCreateInstance(&CLSID_HardwareDevices, 0, 0x4004u, &_GUID_3b0f86b5_8113_439d_b2a3_2766c839d073, ppv);
  else
    Instance = 1;
  if ( Instance >= 0 && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 692) )
  {
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 128)
      || (v1 = Global_WindowsStorage_Untyped_MountPoint(),
          CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create((HDPA *)(v1 + 128), v2)) )
    {
      Instance = CMountPoint::_EnumVolumes(ppv[0]);
      if ( Instance >= 0 )
      {
        Instance = CMountPoint::_EnumMountPoints(ppv[0]);
        v3 = Global_WindowsStorage_Untyped_MountPoint();
        if ( Instance < 0 )
        {
          v4 = (HDPA *)(v3 + 128);
          if ( *(_DWORD *)(v3 + 128) )
          {
            DPA_DestroyCallback(*v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CVolume>, 0);
            *v4 = 0;
          }
        }
        else
        {
          *(_DWORD *)(v3 + 676) = 1;
        }
      }
    }
    else
    {
      Instance = -2147024882;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}
