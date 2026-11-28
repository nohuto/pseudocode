/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180073380
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800730E4 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800FA038 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x180073510 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     IsDesktopExplorerProcess @ 0x1800A9EC0 (IsDesktopExplorerProcess.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1800F6FC4 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x1800F721C (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800F7B14 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F84B0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F8B6C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_InitLocalDrivesAsync@CMountPoint@@CAJXZ @ 0x18010FDC0 (-_InitLocalDrivesAsync@CMountPoint@@CAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x1803740B8 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x18037500C (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1803BD5D4 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1803BD6C8 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1803BD7A8 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1803BE00C (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1803BE250 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(int a1, struct CMountPoint **a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  struct CMountPoint *v6; // rbx
  __int64 v7; // rcx
  struct CMountPoint **v8; // rax
  DWORD v9; // eax
  __int64 v10; // rcx
  __int64 result; // rax
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  struct CMtPtLocal *Remote; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  const unsigned __int16 *v23; // rax
  struct CVolume *VolumeByMtPt; // rax
  CVolume *v25; // rsi
  int v26; // ebx
  __int64 v27; // rcx
  const WCHAR *v28; // rax
  UINT DriveTypeW; // eax
  __int64 v30; // rax
  struct CMountPoint *v31; // [rsp+20h] [rbp-30h] BYREF
  CVolume *v32; // [rsp+28h] [rbp-28h] BYREF
  WCHAR String2; // [rsp+30h] [rbp-20h] BYREF
  WCHAR pszRoot; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = a1;
  if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(a1) )
  {
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1104) )
      CMountPoint::_InitNetDrives();
    v19 = Global_WindowsStorage_Untyped_MountPoint(v18);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v19 + 264), v3);
    goto LABEL_36;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1108) )
  {
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives();
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v12 = 0;
      v14 = Global_WindowsStorage_Untyped_MountPoint(v13);
      CCritSecDelayInitBase::Enter((PVOID)(v14 + 56));
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v15) + 1112) )
      {
        v12 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v16) + 1112) = 1;
      }
      v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v17 + 56));
      if ( v12 )
        CMountPoint::_InitLocalDrivesAsync();
    }
  }
  v6 = 0LL;
  v7 = Global_WindowsStorage_Untyped_MountPoint(v5) + 264;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v8 = (struct CMountPoint **)(v7 + 32 * v3);
    if ( v8 )
    {
      if ( *v8 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v8 + 12, 1u);
        v6 = *v8;
      }
    }
  }
  v31 = v6;
  v9 = (1 << v3) & GetLogicalDrives();
  if ( !v6 )
  {
    if ( !v9 )
      goto LABEL_12;
    v28 = PathBuildRootW(&String2, v3);
    DriveTypeW = GetDriveTypeW(v28);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
      goto LABEL_12;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(&String2, &v32) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&String2);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&String2, v32);
      CVolume::Release(v32);
    }
LABEL_35:
    v30 = Global_WindowsStorage_Untyped_MountPoint(v27);
    Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v30 + 264), v3);
LABEL_36:
    v6 = Remote;
    goto LABEL_12;
  }
  if ( !v9 )
  {
    v21 = Global_WindowsStorage_Untyped_MountPoint((unsigned int)v3);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v21 + 264), v3, 0LL);
    SafeRelease<CMtPtRemote>(&v31);
    v6 = v31;
  }
  if ( v6 && (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v6 + 608LL))(v6) )
  {
    v22 = Global_WindowsStorage_Untyped_MountPoint(v10);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v22 + 264), v3, 0LL);
    v23 = PathBuildRootW(&pszRoot, v3);
    VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v23);
    v25 = VolumeByMtPt;
    if ( VolumeByMtPt )
    {
      v26 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, VolumeByMtPt);
      CVolume::Release(v25);
    }
    else
    {
      v26 = CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    SafeRelease<CMtPtRemote>(&v31);
    if ( v26 < 0 )
    {
      v6 = v31;
      goto LABEL_12;
    }
    goto LABEL_35;
  }
LABEL_12:
  result = 2147500037LL;
  if ( v6 )
  {
    *a2 = v6;
    return 0LL;
  }
  return result;
}
