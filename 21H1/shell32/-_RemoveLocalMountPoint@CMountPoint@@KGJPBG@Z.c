/*
 * XREFs of ?_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z @ 0x69B93D9C
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z @ 0x69B936DB (-_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CGJPBG@Z @ 0x69C22512 (-_MountPointRemoved@CMountPoint@@CGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QAEXHPAVCMtPtLocal@@@Z @ 0x698FBDC5 (-SetLocal@CDriveLetterCache@@QAEXHPAVCMtPtLocal@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 */

int __usercall CMountPoint::_RemoveLocalMountPoint@<eax>(WCHAR *a1@<ecx>, int a2@<edi>)
{
  _RTL_CRITICAL_SECTION *v3; // eax
  CDriveLetterCache *v4; // esi
  unsigned int DriveNumberW; // eax
  _RTL_CRITICAL_SECTION *v6; // eax
  _RTL_CRITICAL_SECTION *v7; // eax
  int *v8; // edi
  int v9; // edi
  int v10; // esi
  int v11; // eax
  WCHAR *Ptr; // eax
  int v13; // eax
  int v14; // eax
  _RTL_CRITICAL_SECTION *v15; // eax
  INT_PTR v17; // [esp-8h] [ebp-14h]
  CMountPoint *v18; // [esp+8h] [ebp-4h]

  if ( CMountPoint::_ExtractDriveLetter(a1) )
  {
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v3 + 1);
    v4 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint() + 148);
    DriveNumberW = PathGetDriveNumberW(a1);
    CDriveLetterCache::SetLocal(v4, DriveNumberW, 0);
    v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection(v6 + 1);
  }
  else
  {
    HIDWORD(v17) = a2;
    v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v7);
    v8 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 136);
    if ( v8 )
      v9 = *v8;
    else
      v9 = 0;
    v10 = 0;
    if ( v9 > 0 )
    {
      while ( 1 )
      {
        v11 = Global_WindowsStorage_Untyped_MountPoint();
        LODWORD(v17) = v10;
        Ptr = (WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(v11 + 136), v17);
        v18 = (CMountPoint *)Ptr;
        if ( Ptr )
        {
          if ( !lstrcmpiW(Ptr + 16, a1) )
            break;
        }
        if ( ++v10 >= v9 )
          goto LABEL_12;
      }
      CMountPoint::Release(v18);
      v13 = Global_WindowsStorage_Untyped_MountPoint();
      g_pfn_DPA_DeletePtr(*(HDPA *)(v13 + 136), v10);
    }
LABEL_12:
    if ( IsDesktopExplorerProcess() )
    {
      v14 = Global_WindowsStorage_Untyped_MountPoint();
      (*(void (__thiscall **)(int, _DWORD, WCHAR *))(*(_DWORD *)(v14 + 724) + 12))(v14 + 724, 0, a1);
    }
    v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection(v15);
  }
  return 0;
}
