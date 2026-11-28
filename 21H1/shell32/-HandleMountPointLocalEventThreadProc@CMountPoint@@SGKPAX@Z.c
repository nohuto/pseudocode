/*
 * XREFs of ?HandleMountPointLocalEventThreadProc@CMountPoint@@SGKPAX@Z @ 0x69C216A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z @ 0x6995DEE7 (-GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z @ 0x69B5813E (-_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SGXPBG@Z @ 0x69C219EE (-OnMediaArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SGXPBG@Z @ 0x69C21B43 (-OnMountPointArrival@CMountPoint@@SGXPBG@Z.c)
 */

DWORD __thiscall CMountPoint::HandleMountPointLocalEventThreadProc(void *this, WCHAR *pszPath)
{
  BOOL v2; // ebx
  _RTL_CRITICAL_SECTION *v3; // eax
  int v4; // esi
  unsigned int DriveNumberW; // eax
  CMtPtLocal *Local; // eax
  BOOL CanUseVolume; // esi
  CMountPoint *v8; // edx
  _RTL_CRITICAL_SECTION *v9; // eax
  int v10; // ecx
  HRESULT v11; // esi
  bool v12; // zf
  int *v13; // edx
  _RTL_CRITICAL_SECTION *v14; // eax
  int v15; // esi
  unsigned int v16; // eax
  struct CMtPtLocal *v17; // esi
  _RTL_CRITICAL_SECTION *v18; // eax
  HRESULT v19; // esi
  bool v20; // zf
  const unsigned __int16 *v22; // [esp+0h] [ebp-20h]
  _BYTE v23[16]; // [esp+Ch] [ebp-14h] BYREF

  v2 = 0;
  if ( *((_DWORD *)pszPath + 2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (int)this,
        (const EVENT_DESCRIPTOR *)Shell32_MountPoint_WMDeviceChange_MediaArrival_Start,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v23);
    Sleep(0xBB8u);
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v3 + 1);
    v4 = Global_WindowsStorage_Untyped_MountPoint();
    DriveNumberW = PathGetDriveNumberW(pszPath);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v4 + 148), DriveNumberW);
    if ( Local )
    {
      CanUseVolume = CMtPtLocal::CanUseVolume(Local);
      CMountPoint::Release(v8);
      v2 = !CanUseVolume;
    }
    v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection(v9 + 1);
    if ( v2 )
    {
      v11 = SHCoInitialize();
      v12 = v11 == 0;
      if ( v11 >= 0 )
      {
        CMountPoint::OnMediaArrival(v22);
        v12 = v11 == 0;
      }
      if ( v12 )
        CoUninitialize();
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v13 = Shell32_MountPoint_WMDeviceChange_MediaArrival_Stop;
LABEL_25:
      McGenEventWrite_EtwEventWriteTransfer(v10, (const EVENT_DESCRIPTOR *)v13, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (int)this,
        (const EVENT_DESCRIPTOR *)Shell32_MountPoint_WMDeviceChange_MountPointArrival_Start,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v23);
    Sleep(0xBB8u);
    v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v14 + 1);
    v15 = Global_WindowsStorage_Untyped_MountPoint();
    v16 = PathGetDriveNumberW(pszPath);
    v17 = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v15 + 148), v16);
    if ( !v17 )
      CMtPtLocal::_CreateMtPtLocal(pszPath);
    v18 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection(v18 + 1);
    if ( v17 )
    {
      CMountPoint::Release(v17);
    }
    else
    {
      v19 = SHCoInitialize();
      v20 = v19 == 0;
      if ( v19 >= 0 )
      {
        CMountPoint::OnMountPointArrival(v22);
        v20 = v19 == 0;
      }
      if ( v20 )
        CoUninitialize();
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v13 = Shell32_MountPoint_WMDeviceChange_MountPointArrival_Stop;
      goto LABEL_25;
    }
  }
  LocalFree(pszPath);
  return 0;
}
