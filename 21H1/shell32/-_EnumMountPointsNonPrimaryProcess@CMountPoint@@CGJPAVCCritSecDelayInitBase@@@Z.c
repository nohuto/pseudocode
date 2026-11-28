/*
 * XREFs of ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z @ 0x69B932A9
 * Callers:
 *     ?_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B9319F (-_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CGKPAX@Z @ 0x69B93B10 (-_InitLocalDriveHelperAsync@CMountPoint@@CGKPAX@Z.c)
 * Callees:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QAEHH@Z @ 0x69B92F90 (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QAEHH@Z.c)
 */

int __thiscall CMountPoint::_EnumMountPointsNonPrimaryProcess(_RTL_CRITICAL_SECTION *this)
{
  int i; // esi
  _DWORD *v3; // eax
  int v4; // eax
  int v5; // eax
  volatile signed __int32 *Ptr; // eax
  int v7; // ecx
  volatile signed __int32 *v8; // ebx
  _RTL_CRITICAL_SECTION *v9; // edi
  struct _DPA *v10; // esi
  _RTL_CRITICAL_SECTION *v11; // eax
  int v12; // ebx
  LPCWSTR *v13; // eax
  int v14; // ecx
  bool v15; // zf
  LPWCH v16; // eax
  WCHAR *v17; // esi
  struct _DPA *v18; // eax
  INT_PTR v20; // [esp+0h] [ebp-48h]
  int j; // [esp+1Ch] [ebp-2Ch]
  LPCWSTR *v22; // [esp+20h] [ebp-28h]
  int v23; // [esp+24h] [ebp-24h]
  LPCRITICAL_SECTION lpCriticalSectiona; // [esp+28h] [ebp-20h]
  LPWCH lpszVolumePathNames; // [esp+2Ch] [ebp-1Ch] BYREF
  HDPA hdpa; // [esp+30h] [ebp-18h] BYREF
  DWORD cchReturnLength[5]; // [esp+34h] [ebp-14h] BYREF

  hdpa = 0;
  cchReturnLength[4] = 0;
  v23 = -2147024882;
  if ( !CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create(&hdpa, v20) )
  {
    v18 = hdpa;
LABEL_40:
    if ( v18 )
    {
      DPA_DestroyCallback(v18, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
      DPA_Destroy(0);
    }
    return v23;
  }
  if ( this )
    CCritSecDelayInitBase::Enter(this);
  for ( i = 0; ; ++i )
  {
    v3 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint() + 128);
    v4 = v3 ? *v3 : 0;
    if ( i >= v4 )
      break;
    v5 = Global_WindowsStorage_Untyped_MountPoint();
    LODWORD(v20) = i;
    Ptr = (volatile signed __int32 *)g_pfn_DPA_GetPtr(*(HDPA *)(v5 + 128), v20);
    v8 = Ptr;
    if ( Ptr )
    {
      if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(&hdpa, (void *)Ptr, v7) >= 0 )
        _InterlockedIncrement(v8 + 33);
    }
  }
  v9 = this;
  if ( this )
    LeaveCriticalSection(this);
  v10 = hdpa;
  if ( hdpa )
    v11 = *(_RTL_CRITICAL_SECTION **)hdpa;
  else
    v11 = 0;
  lpCriticalSectiona = v11;
  v12 = 0;
  for ( j = 0; v12 < (int)lpCriticalSectiona; j = ++v12 )
  {
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 692) )
      break;
    LODWORD(v20) = v12;
    v13 = (LPCWSTR *)g_pfn_DPA_GetPtr(v10, v20);
    v22 = v13;
    if ( v13 && !GetVolumePathNamesForVolumeNameW(v13[1], 0, 0, cchReturnLength) )
    {
      if ( GetLastError() == 234 )
      {
        v23 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v14, 64, cchReturnLength[0], &lpszVolumePathNames);
        if ( v23 >= 0 )
        {
          v15 = !GetVolumePathNamesForVolumeNameW(v22[1], lpszVolumePathNames, cchReturnLength[0], cchReturnLength);
          v16 = lpszVolumePathNames;
          if ( !v15 && *lpszVolumePathNames )
          {
            v17 = lpszVolumePathNames;
            do
            {
              if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 692) )
                break;
              if ( v9 )
                CCritSecDelayInitBase::Enter(v9);
              CMtPtLocal::_CreateMtPtLocalWithVolume(v17, (struct CVolume *)v22);
              if ( v9 )
                LeaveCriticalSection(v9);
              v17 += wcslen(v17) + 1;
            }
            while ( *v17 );
            v10 = hdpa;
            v12 = j;
            v16 = lpszVolumePathNames;
          }
          LocalFree(v16);
        }
      }
      else
      {
        v23 = 1;
      }
    }
  }
  if ( v10 )
  {
    DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CVolume>, 0);
    v18 = 0;
    goto LABEL_40;
  }
  return v23;
}
