/*
 * XREFs of ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x180476258
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x180475AB0 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180072A8C (-Release@CMountPoint@@QEAAKXZ.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ShellExecuteW @ 0x18010B960 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802117B0 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18024BB9C (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?Global_WindowsStorage_MountPoint@@YAPEAVCMountPointStaticData@@XZ @ 0x180297A00 (-Global_WindowsStorage_MountPoint@@YAPEAVCMountPointStaticData@@XZ.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1803BD6C8 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1803BE250 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1804B8A48 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1804B8B34 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 */

void __fastcall CMountPoint::OnNetShareArrival(const unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  char v4; // si
  struct CMountPointStaticData *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  struct CMountPointStaticData *v9; // rbx
  unsigned int DriveNumberW; // eax
  CMountPoint *Remote; // rax
  struct CMountPointStaticData *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // al
  int v17; // ebx
  int MtPtRemote; // eax
  int BOOL; // r14d
  __int64 v20; // rcx
  struct CMountPointStaticData *v21; // rax
  int v22; // esi
  __int64 v23; // rcx
  struct CMountPointStaticData *v24; // rax
  int v25; // [rsp+38h] [rbp-D0h] BYREF
  DWORD nLength; // [rsp+3Ch] [rbp-CCh] BYREF
  _BYTE v27[16]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR LocalName[4]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR RemoteName[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_WMDeviceChange_NetShareArrival_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  v4 = 0;
  v5 = Global_WindowsStorage_MountPoint((__int64)a1);
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)v5 + 7);
  if ( *((_DWORD *)Global_WindowsStorage_MountPoint(v6) + 276) )
  {
    v9 = Global_WindowsStorage_MountPoint(v7);
    DriveNumberW = PathGetDriveNumberW(a1);
    Remote = CDriveLetterCache::GetRemote((struct CMountPointStaticData *)((char *)v9 + 264), DriveNumberW);
    if ( Remote )
    {
      v4 = 1;
      CMountPoint::Release(Remote);
    }
  }
  else
  {
    CMountPoint::_InitNetDrives(v7);
  }
  v12 = Global_WindowsStorage_MountPoint(v8);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v12 + 56));
  if ( *((_DWORD *)Global_WindowsStorage_MountPoint(v13) + 276) && !v4 )
  {
    wcscpy(LocalName, L"A:");
    nLength = 260;
    v16 = PathGetDriveNumberW(a1);
    LocalName[0] = *a1;
    v17 = 1 << v16;
    if ( WNetGetConnectionW(LocalName, RemoteName, &nLength) )
      MtPtRemote = (GetLogicalDrives() & v17) != 0 ? CMtPtRemote::_CreateMtPtRemoteWithoutShareName(a1) : -2147467259;
    else
      MtPtRemote = CMtPtRemote::_CreateMtPtRemote(a1, RemoteName, 1);
    if ( MtPtRemote >= 0 )
    {
      SHChangeNotify(256, 5u, a1, 0LL);
      v25 = 0;
      BOOL = SHRegGetBOOL(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
               L"AutoRun",
               &v25);
      v21 = Global_WindowsStorage_MountPoint(v20);
      v22 = v25;
      if ( (v17 & *((_DWORD *)v21 + 330)) != 0 || BOOL >= 0 && v25 )
      {
        ShellExecuteW(0LL, 0LL, a1, a1, a1, 1);
        if ( (v17 & *((_DWORD *)Global_WindowsStorage_MountPoint(v23) + 330)) != 0 )
        {
          v24 = Global_WindowsStorage_MountPoint(v14);
          *((_DWORD *)v24 + 330) &= ~v17;
        }
        if ( BOOL >= 0 && v22 )
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
            L"AutoRun",
            0);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v14,
      &Shell32_MountPoint_WMDeviceChange_NetShareArrival_Stop,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
}
