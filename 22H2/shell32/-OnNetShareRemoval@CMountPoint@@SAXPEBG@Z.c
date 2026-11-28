/*
 * XREFs of ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1804764D8
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x180475AB0 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180072A8C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800730E4 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800F8604 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801EA3DC (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1803BD6C8 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1803BD7A8 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1803BE250 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x1804B8870 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 */

void __fastcall CMountPoint::OnNetShareRemoval(const unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  unsigned int DriveNumberW; // eax
  CMtPtRemote *Remote; // rax
  CMountPoint *v14; // rsi
  int IsUnavailableNetDrive; // ebx
  _RTL_RUN_ONCE *v16; // rax
  __int64 v17; // rcx
  CDriveLetterCache *v18; // rbx
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  CMountPoint *v22[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_WMDeviceChange_NetShareRemoval_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v4 + 7);
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1104) )
    CMountPoint::_InitNetDrives(v6);
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v8) + 1104) )
  {
    v11 = Global_WindowsStorage_Untyped_MountPoint(v9);
    DriveNumberW = PathGetDriveNumberW(a1);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v11 + 264), DriveNumberW);
    v14 = Remote;
    if ( !Remote
      || (IsUnavailableNetDrive = CMtPtRemote::IsUnavailableNetDrive(Remote),
          CMountPoint::Release(v14),
          !IsUnavailableNetDrive) )
    {
      v16 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v9);
      CCritSecDelayInitBase::Enter(v16 + 7);
      v18 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v17) + 264);
      v19 = PathGetDriveNumberW(a1);
      CDriveLetterCache::SetRemote(v18, v19, 0LL);
      v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v21 + 56));
      SHChangeNotify(128, 5u, a1, 0LL);
      if ( (int)CMountPoint::GetMountPoint((__int64)a1, 0, v22) >= 0 )
      {
        if ( CMountPoint::IsDriveLetter(a1) )
          CDBurn_OnDeviceChange(1LL, a1);
        SHChangeNotify(256, 5u, a1, 0LL);
        CMountPoint::Release(v22[0]);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &Shell32_MountPoint_WMDeviceChange_NetShareRemoval_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
}
