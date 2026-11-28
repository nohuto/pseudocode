/*
 * XREFs of ?OnNetShareArrival@CMountPoint@@SGXPBG@Z @ 0x69C21E2F
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SGXKPBU_DEV_BROADCAST_HDR@@@Z @ 0x69C2183D (-HandleWMDeviceChange@CMountPoint@@SGXKPBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     _ShellExecuteW@24 @ 0x69955350 (_ShellExecuteW@24.c)
 *     ?_InitNetDrives@CMountPoint@@CGJXZ @ 0x6995DB22 (-_InitNetDrives@CMountPoint@@CGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRemote@CDriveLetterCache@@QAEPAVCMtPtRemote@@H@Z @ 0x69B93034 (-GetRemote@CDriveLetterCache@@QAEPAVCMtPtRemote@@H@Z.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CGJPBG0H@Z @ 0x69C524D8 (-_CreateMtPtRemote@CMtPtRemote@@CGJPBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CGJPBG@Z @ 0x69C52579 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CGJPBG@Z.c)
 */

void __thiscall CMountPoint::OnNetShareArrival(const WCHAR *this)
{
  char v2; // bl
  _RTL_CRITICAL_SECTION *v3; // eax
  int v4; // esi
  unsigned int DriveNumberW; // eax
  CMountPoint *Remote; // eax
  _RTL_CRITICAL_SECTION *v7; // eax
  _DWORD *v8; // ecx
  char v9; // bl
  int v10; // esi
  int MtPtRemote; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-234h]
  int v13; // [esp+4h] [ebp-230h]
  DWORD nLength; // [esp+Ch] [ebp-228h] BYREF
  _BYTE v15[16]; // [esp+10h] [ebp-224h] BYREF
  WCHAR RemoteName[260]; // [esp+20h] [ebp-214h] BYREF
  WCHAR LocalName[4]; // [esp+228h] [ebp-Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_WMDeviceChange_NetShareArrival_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v2 = 0;
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v3 + 1);
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 672) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint();
    DriveNumberW = PathGetDriveNumberW(this);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v4 + 148), DriveNumberW);
    if ( Remote )
    {
      v2 = 1;
      CMountPoint::Release(Remote);
    }
  }
  else
  {
    CMountPoint::_InitNetDrives(this);
  }
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v7 + 1);
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 672) && !v2 )
  {
    wcscpy(LocalName, L"A:");
    nLength = 260;
    v9 = PathGetDriveNumberW(this);
    LocalName[0] = *this;
    v10 = 1 << v9;
    if ( WNetGetConnectionW(LocalName, RemoteName, &nLength) )
      MtPtRemote = (GetLogicalDrives() & v10) != 0 ? CMtPtRemote::_CreateMtPtRemoteWithoutShareName(v12) : -2147467259;
    else
      MtPtRemote = CMtPtRemote::_CreateMtPtRemote((const unsigned __int16 *)1, v12, v13);
    if ( MtPtRemote >= 0 )
    {
      SHChangeNotify(256, 5u, this, 0);
      if ( (v10 & *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 808)) != 0 )
      {
        ShellExecuteW(0, 0, this, this, this, 1);
        v8 = (_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 808);
        *v8 &= ~(1 << v9);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v8,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_WMDeviceChange_NetShareArrival_Stop,
      (int)v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
}
