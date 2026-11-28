/*
 * XREFs of ?OnMediaRemoval@CMountPoint@@SGXPBG@Z @ 0x699753A9
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z @ 0x69975324 (-_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SGXPBGHH@Z @ 0x69C21538 (-HandleMountPointLocalEvent@CMountPoint@@SGXPBGHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_CloseAutoplayPrompt@@YGXPBG@Z @ 0x69975517 (-_CloseAutoplayPrompt@@YGXPBG@Z.c)
 *     ?CDBurn_OnMediaChange@@YGJHPBG@Z @ 0x699755D6 (-CDBurn_OnMediaChange@@YGJHPBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CG_NPBGW4AddToDriveLetterCache@@@Z @ 0x699759B8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CG_NPBGW4AddToDriveLetterCache@@@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KGJJ@Z @ 0x6997826F (-NotifyDeviceUpdateLocations@CMountPoint@@KGJJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetForegroundModuleFileName@CDriveLetterData@@QAEJPBG@Z @ 0x69C22124 (-SetForegroundModuleFileName@CDriveLetterData@@QAEJPBG@Z.c)
 */

void __thiscall CMountPoint::OnMediaRemoval(WCHAR *this)
{
  _RTL_CRITICAL_SECTION *v2; // eax
  HWND ForegroundWindow; // eax
  HANDLE v4; // ebx
  unsigned int DriveNumberW; // eax
  CDriveLetterData *v6; // edi
  _RTL_CRITICAL_SECTION *v7; // eax
  CMountPoint *v8; // edi
  int v9; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-224h]
  int v12; // [esp+Ch] [ebp-21Ch]
  DWORD dwProcessId; // [esp+10h] [ebp-218h] BYREF
  DWORD dwSize; // [esp+14h] [ebp-214h] BYREF
  WCHAR ExeName[262]; // [esp+18h] [ebp-210h] BYREF

  if ( CMountPoint::_ExtractDriveLetter(this) && GetDriveTypeW(this) == 5 )
  {
    v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v2 + 1);
    ForegroundWindow = GetForegroundWindow();
    GetWindowThreadProcessId(ForegroundWindow, &dwProcessId);
    v4 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v4 )
    {
      v12 = Global_WindowsStorage_Untyped_MountPoint() + 148;
      DriveNumberW = PathGetDriveNumberW(this);
      v6 = 0;
      if ( DriveNumberW <= 0x19 )
        v6 = (CDriveLetterData *)(v12 + 20 * DriveNumberW);
      *((_DWORD *)v6 + 3) = dwProcessId;
      dwSize = 260;
      if ( QueryFullProcessImageNameW(v4, 0, ExeName, &dwSize) )
        CDriveLetterData::SetForegroundModuleFileName(v6, ExeName);
      CloseHandle(v4);
    }
    v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection(v7 + 1);
  }
  if ( !(unsigned __int8)CMountPoint::_LocalDriveIsCoveredByNetDrive(this, 0) )
  {
    if ( CMountPoint::_ExtractDriveLetter(this) )
      CDBurn_OnMediaChange(v9, v11);
    SHChangeNotify(64, 5u, this, 0);
    CMountPoint::NotifyDeviceUpdateLocations(v9);
    _CloseAutoplayPrompt(v10);
    if ( CMountPoint::GetMountPoint((int)this, 0, (CMtPtLocal **)&dwSize) >= 0 )
    {
      v8 = (CMountPoint *)dwSize;
      (*(void (__thiscall **)(DWORD, const WCHAR *))(*(_DWORD *)dwSize + 16))(dwSize, L"Shell");
      CMountPoint::Release(v8);
    }
  }
}
