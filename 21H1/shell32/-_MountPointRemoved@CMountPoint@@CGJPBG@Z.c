/*
 * XREFs of ?_MountPointRemoved@CMountPoint@@CGJPBG@Z @ 0x69C22512
 * Callers:
 *     ?_EventProc@CMountPoint@@CGKPAX@Z @ 0x69978110 (-_EventProc@CMountPoint@@CGKPAX@Z.c)
 * Callees:
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z @ 0x6995DEE7 (-GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z @ 0x69B93D9C (-_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21D97 (-OnMountPointRemoval@CMountPoint@@SGXPBG@Z.c)
 */

int __thiscall CMountPoint::_MountPointRemoved(WCHAR *this)
{
  int v2; // ebx
  _RTL_CRITICAL_SECTION *v3; // eax
  int v4; // esi
  unsigned int DriveNumberW; // eax
  CMtPtLocal *Local; // eax
  CMountPoint *v7; // edx
  int v8; // esi
  _RTL_CRITICAL_SECTION *v9; // eax

  v2 = 1;
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v3 + 1);
  if ( CMountPoint::_ExtractDriveLetter(this) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint();
    DriveNumberW = PathGetDriveNumberW(this);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v4 + 148), DriveNumberW);
    v7 = Local;
    if ( !Local || !CMtPtLocal::CanUseVolume(Local) )
      v2 = 0;
    if ( v7 )
      CMountPoint::Release(v7);
  }
  v8 = CMountPoint::_RemoveLocalMountPoint(this, (int)this);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v9 + 1);
  if ( v8 >= 0 && v2 )
    CMountPoint::OnMountPointRemoval(this);
  return v8;
}
