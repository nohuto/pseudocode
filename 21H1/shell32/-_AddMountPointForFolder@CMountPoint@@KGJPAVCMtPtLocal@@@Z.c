/*
 * XREFs of ?_AddMountPointForFolder@CMountPoint@@KGJPAVCMtPtLocal@@@Z @ 0x69B930FE
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __thiscall CMountPoint::_AddMountPointForFolder(volatile signed __int32 *this)
{
  int appended; // ebx
  _RTL_CRITICAL_SECTION *v3; // eax
  HDPA *v4; // esi
  HDPA v5; // eax
  int v6; // eax
  int v7; // ecx
  _RTL_CRITICAL_SECTION *v8; // eax

  appended = 1;
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v3);
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 136)
    && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 692) )
  {
    v4 = (HDPA *)(Global_WindowsStorage_Untyped_MountPoint() + 136);
    v5 = DPA_Create(4);
    *v4 = v5;
    appended = v5 != 0 ? 0 : -2147024882;
  }
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 136) )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint();
    appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(
                 (HDPA *)(v6 + 136),
                 (void *)this,
                 v7);
    if ( appended >= 0 )
      _InterlockedIncrement(this + 7);
  }
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v8);
  return appended;
}
