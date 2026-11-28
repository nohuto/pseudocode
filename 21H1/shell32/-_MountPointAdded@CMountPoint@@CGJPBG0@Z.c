/*
 * XREFs of ?_MountPointAdded@CMountPoint@@CGJPBG0@Z @ 0x69C2230E
 * Callers:
 *     ?_EventProc@CMountPoint@@CGKPAX@Z @ 0x69978110 (-_EventProc@CMountPoint@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z @ 0x6995DEE7 (-GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z.c)
 *     _SHTestTokenMembership@8 @ 0x69968FA0 (_SHTestTokenMembership@8.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x699752BA (-_GetVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767 (-HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SGXPBG@Z @ 0x69C21B43 (-OnMountPointArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?_SlashToPound@CMountPoint@@CGIPBGPAGK@Z @ 0x69C228A2 (-_SlashToPound@CMountPoint@@CGIPBGPAGK@Z.c)
 *     _IsUserAProtectedAdmin@0 @ 0x69C229FA (_IsUserAProtectedAdmin@0.c)
 */

int __fastcall CMountPoint::_MountPointAdded(unsigned __int16 *a1, const WCHAR *a2)
{
  HANDLE v4; // eax
  void *v5; // esi
  _RTL_CRITICAL_SECTION *v6; // eax
  LPCWSTR *VolumeByID; // edi
  int v8; // esi
  unsigned int DriveNumberW; // eax
  CMtPtLocal *Local; // eax
  BOOL CanUseVolume; // esi
  CMountPoint *v12; // edx
  int MtPtLocalWithVolume; // esi
  _RTL_CRITICAL_SECTION *v14; // eax
  int v15; // ecx
  struct IUnknown *v16; // edi
  unsigned __int16 *v18; // [esp+0h] [ebp-238h]
  char v19; // [esp+0h] [ebp-238h]
  unsigned int v20; // [esp+4h] [ebp-234h]
  struct CMountPoint *v21; // [esp+4h] [ebp-234h]
  int v22; // [esp+10h] [ebp-228h]
  struct IUnknown *v23; // [esp+14h] [ebp-224h] BYREF
  _BYTE v24[16]; // [esp+18h] [ebp-220h] BYREF
  WCHAR Name[262]; // [esp+28h] [ebp-210h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a1,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_MountPointAdded_Start,
      (int)a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  v22 = -2147467259;
  v23 = (struct IUnknown *)1;
  CMountPoint::_SlashToPound(a1, v18, v20);
  v4 = OpenEventW(0x1F0003u, 0, Name);
  v5 = v4;
  if ( v4 )
  {
    WaitForSingleObject(v4, 0x7530u);
    CloseHandle(v5);
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v6 + 1);
  VolumeByID = CMtPtLocal::_GetVolumeByID(a2);
  v8 = Global_WindowsStorage_Untyped_MountPoint();
  DriveNumberW = PathGetDriveNumberW(a1);
  Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v8 + 148), DriveNumberW);
  if ( Local )
  {
    CanUseVolume = CMtPtLocal::CanUseVolume(Local);
    CMountPoint::Release(v12);
    v23 = (struct IUnknown *)!CanUseVolume;
  }
  if ( VolumeByID )
  {
    MtPtLocalWithVolume = CMtPtLocal::_CreateMtPtLocalWithVolume(a1, (struct CVolume *)VolumeByID);
    v22 = MtPtLocalWithVolume;
  }
  else
  {
    MtPtLocalWithVolume = -2147467259;
  }
  v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v14 + 1);
  if ( VolumeByID )
  {
    if ( MtPtLocalWithVolume >= 0 && v23 )
      CMountPoint::OnMountPointArrival(a1);
    CVolume::Release((CVolume *)VolumeByID);
  }
  if ( (IsUserAProtectedAdmin() || SHTestTokenMembership(0, 0x220u))
    && CMountPoint::GetMountPoint((int)a1, (CVolume *)1, (CMtPtLocal **)&v23) >= 0 )
  {
    v16 = v23;
    if ( !((int (__thiscall *)(struct IUnknown *))v23->__vftable[16].AddRef)(v23)
      && ((int (__thiscall *)(struct IUnknown *))v16->__vftable[20].AddRef)(v16)
      && !((int (__thiscall *)(struct IUnknown *))v16->__vftable[22].QueryInterface)(v16)
      && ((int (__thiscall *)(struct IUnknown *))v16->__vftable[19].AddRef)(v16) )
    {
      HandleUnrecognizedFileSystem(0, 0, (HWND)*(unsigned __int8 *)a1, v16, v19, v21);
    }
    CMountPoint::Release((CMountPoint *)v16);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v15,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_MountPointAdded_Stop,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  return v22;
}
