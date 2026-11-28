/*
 * XREFs of ?OnNetShareRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21FC5
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SGXKPBU_DEV_BROADCAST_HDR@@@Z @ 0x69C2183D (-HandleWMDeviceChange@CMountPoint@@SGXKPBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     ?SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z @ 0x698F8E9B (-SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z.c)
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CGJXZ @ 0x6995DB22 (-_InitNetDrives@CMountPoint@@CGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDBurn_OnDeviceChange@@YGJHPBG@Z @ 0x69A28E54 (-CDBurn_OnDeviceChange@@YGJHPBG@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QAEPAVCMtPtRemote@@H@Z @ 0x69B93034 (-GetRemote@CDriveLetterCache@@QAEPAVCMtPtRemote@@H@Z.c)
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UAEHXZ @ 0x69C523C0 (-IsUnavailableNetDrive@CMtPtRemote@@UAEHXZ.c)
 */

void __thiscall CMountPoint::OnNetShareRemoval(unsigned __int16 *this)
{
  _RTL_CRITICAL_SECTION *v2; // eax
  _RTL_CRITICAL_SECTION *v3; // eax
  int v4; // ecx
  int v5; // esi
  unsigned int DriveNumberW; // eax
  CMtPtRemote *Remote; // eax
  CMountPoint *v8; // ebx
  int IsUnavailableNetDrive; // esi
  _RTL_CRITICAL_SECTION *v10; // eax
  CDriveLetterCache *v11; // esi
  unsigned int v12; // eax
  _RTL_CRITICAL_SECTION *v13; // eax
  CMountPoint *v14; // [esp+4h] [ebp-18h] BYREF
  _BYTE v15[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_WMDeviceChange_NetShareRemoval_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v2 + 1);
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 672) )
    CMountPoint::_InitNetDrives(this);
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v3 + 1);
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 672) )
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint();
    DriveNumberW = PathGetDriveNumberW(this);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v5 + 148), DriveNumberW);
    v8 = Remote;
    if ( !Remote
      || (IsUnavailableNetDrive = CMtPtRemote::IsUnavailableNetDrive(Remote),
          CMountPoint::Release(v8),
          !IsUnavailableNetDrive) )
    {
      v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
      CCritSecDelayInitBase::Enter(v10 + 1);
      v11 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint() + 148);
      v12 = PathGetDriveNumberW(this);
      CDriveLetterCache::SetRemote(v11, v12, 0);
      v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection(v13 + 1);
      SHChangeNotify(128, 5u, this, 0);
      if ( CMountPoint::GetMountPoint((int)this, 0, &v14) >= 0 )
      {
        if ( CMountPoint::_ExtractDriveLetter(this) )
          CDBurn_OnDeviceChange(1, this);
        SHChangeNotify(256, 5u, this, 0);
        CMountPoint::Release(v14);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_NetShareRemoval_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
}
