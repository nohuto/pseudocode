/*
 * XREFs of ?OnMountPointRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21D97
 * Callers:
 *     ?HandleMountPointLocalEvent@CMountPoint@@SGXPBGHH@Z @ 0x69C21538 (-HandleMountPointLocalEvent@CMountPoint@@SGXPBGHH@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CGJPBG@Z @ 0x69C22512 (-_MountPointRemoved@CMountPoint@@CGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CG_NPBGW4AddToDriveLetterCache@@@Z @ 0x699759B8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CG_NPBGW4AddToDriveLetterCache@@@Z.c)
 *     ?CDBurn_OnDeviceChange@@YGJHPBG@Z @ 0x69A28E54 (-CDBurn_OnDeviceChange@@YGJHPBG@Z.c)
 */

void __thiscall CMountPoint::OnMountPointRemoval(WCHAR *this)
{
  _RTL_CRITICAL_SECTION *v2; // eax
  int v3; // eax
  _RTL_CRITICAL_SECTION *v4; // eax
  LONG v5; // eax

  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v2 + 1);
  if ( !CMountPoint::_ExtractDriveLetter(this) )
  {
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    (*(void (__thiscall **)(int, _DWORD, WCHAR *))(*(_DWORD *)(v3 + 724) + 12))(v3 + 724, 0, this);
  }
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v4 + 1);
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive((int)this, 0) )
  {
    if ( CMountPoint::_ExtractDriveLetter(this) )
    {
      CDBurn_OnDeviceChange(0, this);
      v5 = 128;
    }
    else
    {
      v5 = 0x2000;
    }
    SHChangeNotify(v5, 5u, this, 0);
    _CloseAutoplayPrompt(this);
  }
}
