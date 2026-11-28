/*
 * XREFs of ?HandleMountPointLocalEvent@CMountPoint@@SGXPBGHH@Z @ 0x69C21538
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SGXKPBU_DEV_BROADCAST_HDR@@@Z @ 0x69C2183D (-HandleWMDeviceChange@CMountPoint@@SGXKPBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     ?SetLocal@CDriveLetterCache@@QAEXHPAVCMtPtLocal@@@Z @ 0x698FBDC5 (-SetLocal@CDriveLetterCache@@QAEXHPAVCMtPtLocal@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z @ 0x6995DEE7 (-GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SGXPBG@Z @ 0x699753A9 (-OnMediaRemoval@CMountPoint@@SGXPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?OnMountPointRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21D97 (-OnMountPointRemoval@CMountPoint@@SGXPBG@Z.c)
 */

void __userpurge CMountPoint::HandleMountPointLocalEvent(
        int a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        int a4,
        int a5)
{
  char *v6; // eax
  char *v7; // esi
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  _RTL_CRITICAL_SECTION *v11; // eax
  int v12; // eax
  struct CMtPtLocal *Local; // esi
  int v14; // eax
  _RTL_CRITICAL_SECTION *v15; // eax
  int v16; // ecx
  SIZE_T v17; // [esp-4h] [ebp-4Ch]
  unsigned int v18; // [esp+0h] [ebp-48h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-44h]
  unsigned int DriveNumberW; // [esp+14h] [ebp-34h]
  _BYTE v21[16]; // [esp+18h] [ebp-30h] BYREF
  _BYTE v22[28]; // [esp+28h] [ebp-20h] BYREF
  int v23; // [esp+44h] [ebp-4h]

  if ( a1 )
  {
    LODWORD(v17) = 12;
    v6 = (char *)LocalAlloc(0x40u, v17);
    v7 = v6;
    if ( v6 )
    {
      v8 = StringCchCopyW(4, v6, a2, v18, v19);
      *((_DWORD *)v7 + 2) = a3;
      if ( v8 < 0 || !QueueUserWorkItem(CMountPoint::HandleMountPointLocalEventThreadProc, v7, 0) )
        LocalFree(v7);
    }
  }
  else if ( a3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (int)a2,
        (const EVENT_DESCRIPTOR *)Shell32_MountPoint_WMDeviceChange_MediaRemoval_Start,
        (int)a2,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v22);
    CMountPoint::OnMediaRemoval(a2);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v9,
        (const EVENT_DESCRIPTOR *)Shell32_MountPoint_WMDeviceChange_MediaRemoval_Stop,
        v9,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v22);
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (int)a2,
        (const EVENT_DESCRIPTOR *)Shell32_MountPoint_WMDeviceChange_MountPointRemoval_Start,
        (int)a2,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v22);
    v10 = 0;
    DriveNumberW = PathGetDriveNumberW(a2);
    v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v11 + 1);
    v23 = 0;
    v12 = Global_WindowsStorage_Untyped_MountPoint();
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v12 + 148), DriveNumberW);
    if ( Local )
    {
      v10 = 1;
      v14 = Global_WindowsStorage_Untyped_MountPoint();
      CDriveLetterCache::SetLocal((CDriveLetterCache *)(v14 + 148), DriveNumberW, 0);
    }
    v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection(v15 + 1);
    if ( v10 )
      CMountPoint::OnMountPointRemoval((const unsigned __int16 *)HIDWORD(v17));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v16,
        (const EVENT_DESCRIPTOR *)Shell32_MountPoint_WMDeviceChange_MountPointRemoval_Stop,
        v16,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v21);
    if ( Local )
      CMountPoint::Release(Local);
  }
}
