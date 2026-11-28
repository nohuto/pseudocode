/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800730E4
 * Callers:
 *     PathIsSystemDrive @ 0x180007560 (PathIsSystemDrive.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x180072A24 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x180072CB0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800F7250 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800F7A18 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800FA0CC (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x1801221D4 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     CMtPt_IsSlow @ 0x18025B7D0 (CMtPt_IsSlow.c)
 *     PathGetClusterSize @ 0x18029816C (PathGetClusterSize.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1802B6EB0 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x1802D26C0 (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1802D2C9C (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802D549C (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     SHGetDriveMedia @ 0x1802D6830 (SHGetDriveMedia.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1802F96B4 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180369E70 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x18036E29C (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1803BD644 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18045F5BC (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180475CAC (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180475E58 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1804764D8 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180476B18 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180073380 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x180073510 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800F8604 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x18010A188 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x18010DB90 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x1803BD6FC (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1803BDC58 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(__int64 a1, unsigned int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rdi
  __int64 v7; // rcx
  int DriveNumberW; // r14d
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  WCHAR v13; // cx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  __int64 v18; // rcx
  __int64 v19; // rax
  int VolumePathNameAndCachedMountPoint; // eax
  __int64 v21; // rax
  struct CMountPoint **v22; // [rsp+20h] [rbp-E0h]
  WCHAR sz; // [rsp+30h] [rbp-D0h] BYREF
  struct CMountPoint *v24[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v22 = v24;
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_MountPoint_GetMountPoint_Start);
  }
  *a3 = 0LL;
  v6 = 0LL;
  v24[0] = 0LL;
  DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
  if ( DriveNumberW != -1 )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
    InitOnceExecuteOnce(
      (PINIT_ONCE)(v9 + 96),
      _lambda_eca051fc367eba313953d1bb056b87c8_::_lambda_invoker_cdecl_,
      (PVOID)(v9 + 56),
      0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)(v9 + 56));
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 1124) )
    {
LABEL_14:
      v14 = Global_WindowsStorage_Untyped_MountPoint(v11);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
      goto LABEL_15;
    }
    v12 = a1;
    if ( !a1 )
      goto LABEL_20;
    v13 = *(_WORD *)a1;
    if ( *(_WORD *)a1 == 92 )
    {
      v13 = 92;
      if ( *(_WORD *)(a1 + 2) != 92 || *(_DWORD *)(a1 + 4) != 6029375 )
        goto LABEL_8;
      v12 = a1 + 8;
      v13 = *(_WORD *)(a1 + 8);
    }
    if ( (unsigned __int16)(v13 - 97) <= 0x19u )
    {
LABEL_9:
      if ( *(_WORD *)(v12 + 2) == 58 && (!*(_WORD *)(v12 + 4) || *(_DWORD *)(v12 + 4) == 92) )
      {
        sz = v13;
        CharLowerBuffW(&sz, 1u);
        if ( sz )
        {
LABEL_13:
          CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, v24);
          v6 = v24[0];
          goto LABEL_14;
        }
      }
LABEL_20:
      if ( !(unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
      {
        memset_0(pszPath, 0, 0x208uLL);
        v19 = Global_WindowsStorage_Untyped_MountPoint(v18);
        VolumePathNameAndCachedMountPoint = CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
                                              v19 + 264,
                                              a1,
                                              a2,
                                              pszPath,
                                              v22,
                                              v24);
        v6 = v24[0];
        if ( VolumePathNameAndCachedMountPoint >= 0 && !v24[0] )
        {
          PathCchAddBackslash(pszPath, 0x104uLL);
          if ( (unsigned int)CMountPoint::IsDriveLetter(pszPath) )
          {
            CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, v24);
          }
          else
          {
            v24[0] = 0LL;
            CMountPoint::_GetMountPointForFolder(pszPath, v24);
          }
          v6 = v24[0];
          if ( v24[0] )
          {
            if ( a2 == 1 )
            {
              v21 = Global_WindowsStorage_Untyped_MountPoint(v11);
              CDriveLetterCache::AddPathLookupEntry(
                (CDriveLetterCache *)(v21 + 264),
                (const unsigned __int16 *)a1,
                pszPath,
                v6);
            }
          }
        }
        goto LABEL_14;
      }
      goto LABEL_13;
    }
LABEL_8:
    if ( (unsigned __int16)(v13 - 65) > 0x19u )
      goto LABEL_20;
    goto LABEL_9;
  }
  CMountPoint::GetSimulatedMountPointFromVolumeGuid((const unsigned __int16 *)a1, v24);
  v6 = v24[0];
LABEL_15:
  v16 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v16 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v15, &Shell32_MountPoint_GetMountPoint_Stop);
  return v16;
}
