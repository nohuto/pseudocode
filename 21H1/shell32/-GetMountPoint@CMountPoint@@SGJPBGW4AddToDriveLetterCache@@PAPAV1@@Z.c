/*
 * XREFs of ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C
 * Callers:
 *     _PathIsSystemDrive@4 @ 0x698DC08B (_PathIsSystemDrive@4.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ @ 0x698F13EB (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ.c)
 *     ?IsRecycleBinSecure@@YGHPBG@Z @ 0x69934DA6 (-IsRecycleBinSecure@@YGHPBG@Z.c)
 *     ?GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z @ 0x699360C0 (-GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SGXPBG@Z @ 0x699753A9 (-OnMediaRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CG_NPBGW4AddToDriveLetterCache@@@Z @ 0x699759B8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CG_NPBGW4AddToDriveLetterCache@@@Z.c)
 *     ?IsRemovableDevicePathHelper@@YGJPBG@Z @ 0x69987DAF (-IsRemovableDevicePathHelper@@YGJPBG@Z.c)
 *     _CMtPt_IsSlow@4 @ 0x69A7D527 (_CMtPt_IsSlow@4.c)
 *     _PathGetClusterSize@4 @ 0x69AAD434 (_PathGetClusterSize@4.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UAEJIPAGIPAHPAI@Z @ 0x69AC6110 (-_GetIconLocationW@CDrvExtIconBase@@UAEJIPAGIPAHPAI@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YGHPBGH@Z @ 0x69ADA18A (-CDrives_EnablePropertiesTools@@YGHPBGH@Z.c)
 *     ?CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA61E (-CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC42D (-_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     _SHGetDriveMedia@8 @ 0x69ADD3C0 (_SHGetDriveMedia@8.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z @ 0x69AFC976 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z @ 0x69B4F5E0 (-InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AAEJPBGKPAPAUHKEY__@@@Z @ 0x69B52B59 (-_GetShellRegKey@CAutoplayHandler@@AAEJPBGKPAPAUHKEY__@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SGJPAUIShellItem@@PAPAV1@@Z @ 0x69B92FD6 (-GetMountPoint@CMountPoint@@SGJPAUIShellItem@@PAPAV1@@Z.c)
 *     ?DoAutorun@CMountPoint@@SGXPBGK@Z @ 0x69C1079D (-DoAutorun@CMountPoint@@SGXPBGK@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SGXPBG@Z @ 0x69C219EE (-OnMediaArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SGXPBG@Z @ 0x69C21B43 (-OnMountPointArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21FC5 (-OnNetShareRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CGJPBG0@Z @ 0x69C2230E (-_MountPointAdded@CMountPoint@@CGJPBG0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QAEJPBGW4AddToDriveLetterCache@@PAGIPAPAVCMountPoint@@@Z @ 0x698DE6FE (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QAEJPBGW4AddToDriveLetterCache@@PAGIPAP.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x698F4AAB (-_GetVolumeByMtPt@CMtPtLocal@@CGPAVCVolume@@PBG@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z @ 0x698F8E9B (-SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?_InitNetDrives@CMountPoint@@CGJXZ @ 0x6995DB22 (-_InitNetDrives@CMountPoint@@CGJXZ.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CGHH@Z @ 0x6995DE58 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CGHH@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z @ 0x6995DEE7 (-GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EAEHXZ @ 0x6996DEF0 (-_NeedToRefresh@CMtPtLocal@@EAEHXZ.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z @ 0x69975AE8 (-_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z @ 0x69B5813E (-_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QAEJPBG0PAVCMountPoint@@@Z @ 0x69B92EF9 (-AddPathLookupEntry@CDriveLetterCache@@QAEJPBG0PAVCMountPoint@@@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QAEPAVCMtPtRemote@@H@Z @ 0x69B93034 (-GetRemote@CDriveLetterCache@@QAEPAVCMtPtRemote@@H@Z.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SGJPBGPAPAV1@@Z @ 0x69B9305E (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SGJPBGPAPAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z @ 0x69B936DB (-_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CGJH@Z @ 0x69B93944 (-_InitLocalDrive@CMountPoint@@CGJH@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CGJXZ @ 0x69B93BF5 (-_InitLocalDrives@CMountPoint@@CGJXZ.c)
 *     ?_InitLocalDrivesAsync@CMountPoint@@CGJXZ @ 0x69B93D79 (-_InitLocalDrivesAsync@CMountPoint@@CGJXZ.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CGJXZ @ 0x69C5260E (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CGJXZ.c)
 */

int __fastcall CMountPoint::GetMountPoint(int a1, CVolume *a2, CMtPtLocal **a3)
{
  unsigned int DriveNumberW; // edi
  _RTL_RUN_ONCE *v5; // eax
  _RTL_CRITICAL_SECTION *v6; // esi
  CVolume *v7; // esi
  _WORD *v8; // edx
  WCHAR v9; // ax
  WCHAR v10; // cx
  __int16 v11; // ax
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  int *v16; // eax
  CMtPtLocal *v17; // esi
  DWORD v18; // eax
  int (__thiscall *v19)(CMtPtLocal *__hidden); // ebx
  int v20; // eax
  _RTL_CRITICAL_SECTION *v21; // eax
  int v22; // ecx
  int v23; // edi
  int v25; // eax
  int VolumePathNameAndCachedMountPoint; // eax
  int v27; // eax
  LPWSTR v28; // eax
  CVolume *VolumeByMtPt; // eax
  int MtPtLocal; // ebx
  int v31; // eax
  struct CMtPtLocal *Local; // eax
  DWORD LogicalDrives; // esi
  unsigned int i; // ebx
  int v35; // ebx
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // esi
  _RTL_CRITICAL_SECTION *v40; // eax
  _RTL_CRITICAL_SECTION *v41; // eax
  int v42; // eax
  const WCHAR *v43; // eax
  UINT DriveTypeW; // eax
  int v45; // eax
  size_t v46; // [esp-4h] [ebp-258h]
  size_t v47; // [esp-4h] [ebp-258h]
  const unsigned __int16 *v48; // [esp+0h] [ebp-254h]
  const unsigned __int16 *v49; // [esp+0h] [ebp-254h]
  const unsigned __int16 *v50; // [esp+0h] [ebp-254h]
  struct CVolume **v51; // [esp+4h] [ebp-250h]
  unsigned int v52; // [esp+18h] [ebp-23Ch] BYREF
  WCHAR sz[2]; // [esp+1Ch] [ebp-238h] BYREF
  _BYTE v54[8]; // [esp+20h] [ebp-234h] BYREF
  WCHAR v55; // [esp+28h] [ebp-22Ch] BYREF
  CVolume *v56; // [esp+2Ch] [ebp-228h]
  _BYTE v57[8]; // [esp+30h] [ebp-224h] BYREF
  WCHAR pszRoot; // [esp+38h] [ebp-21Ch] BYREF
  CVolume *v59; // [esp+3Ch] [ebp-218h]
  WCHAR pszPath[262]; // [esp+40h] [ebp-214h] BYREF

  v56 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_GetMountPoint_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v57);
  *a3 = 0;
  v52 = 0;
  DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
  if ( DriveNumberW != -1 )
  {
    v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
    v6 = (_RTL_CRITICAL_SECTION *)&v5[8];
    InitOnceExecuteOnce(v5 + 14, _lambda_3b89f27c07e2894165e52234faf33545_::_lambda_invoker_stdcall_, &v5[8], 0);
    EnterCriticalSection(v6);
    v7 = 0;
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 692) )
      goto LABEL_55;
    v8 = (_WORD *)a1;
    if ( !a1 )
      goto LABEL_45;
    v9 = *(_WORD *)a1;
    wcscpy(sz, L"\\");
    v10 = v9;
    if ( v9 == 92 )
    {
      v10 = sz[0];
      if ( *(_WORD *)(a1 + 2) != sz[0] || *(_WORD *)(a1 + 4) != 63 || *(_WORD *)(a1 + 6) != sz[0] )
        goto LABEL_8;
      v8 = (_WORD *)(a1 + 8);
      v10 = *(_WORD *)(a1 + 8);
    }
    if ( v10 >= 0x61u && v10 <= 0x7Au )
    {
LABEL_9:
      if ( v8[1] == 58 )
      {
        v11 = v8[2];
        if ( !v11 || v11 == sz[0] && !v8[3] )
        {
          sz[0] = v10;
          CharLowerBuffW(sz, 1u);
          if ( sz[0] )
          {
            v12 = 0;
            v13 = Global_WindowsStorage_Untyped_MountPoint() + 148;
            v59 = 0;
            if ( DriveNumberW <= 0x19 )
            {
              v7 = (CVolume *)(v13 + 20 * DriveNumberW);
              v59 = v7;
            }
            if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 672) )
            {
              v14 = DriveType(DriveNumberW);
              if ( v14 == 1 )
              {
                if ( CMountPoint::_InitNetDrives() < 0 || !v7 || !*((_DWORD *)v7 + 1) )
                  goto LABEL_19;
              }
              else if ( v14 != 4 )
              {
LABEL_19:
                if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 676) )
                {
                  if ( IsDesktopExplorerProcess() )
                  {
                    CMountPoint::_InitLocalDrives();
                  }
                  else
                  {
                    CMountPoint::_InitLocalDrive((int)v48);
                    v39 = 0;
                    v40 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
                    CCritSecDelayInitBase::Enter(v40 + 1);
                    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 680) )
                    {
                      v39 = 1;
                      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 680) = 1;
                    }
                    v41 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
                    LeaveCriticalSection(v41 + 1);
                    if ( v39 )
                      CMountPoint::_InitLocalDrivesAsync();
                  }
                }
                v15 = Global_WindowsStorage_Untyped_MountPoint() + 148;
                if ( DriveNumberW <= 0x19 )
                {
                  v16 = (int *)(v15 + 20 * DriveNumberW);
                  if ( v16 )
                  {
                    if ( *v16 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(*v16 + 28));
                      v12 = *v16;
                    }
                  }
                }
                v17 = (CMtPtLocal *)v12;
                v18 = (1 << DriveNumberW) & GetLogicalDrives();
                if ( v12 )
                {
                  if ( !v18 )
                  {
                    v42 = Global_WindowsStorage_Untyped_MountPoint();
                    v17 = 0;
                    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v42 + 148), DriveNumberW, 0);
                    CMountPoint::Release((CMountPoint *)v12);
                  }
                  if ( !v17 )
                    goto LABEL_55;
                  v19 = *(int (__thiscall **)(CMtPtLocal *__hidden))(*(_DWORD *)v17 + 304);
                  if ( v19 == CMtPtLocal::_NeedToRefresh )
                    v20 = CMtPtLocal::_NeedToRefresh(v17);
                  else
                    v20 = v19(v17);
                  if ( !v20 )
                    goto LABEL_31;
                  v27 = Global_WindowsStorage_Untyped_MountPoint();
                  CDriveLetterCache::SetRemote((CDriveLetterCache *)(v27 + 148), DriveNumberW, 0);
                  v28 = PathBuildRootW(&pszRoot, DriveNumberW);
                  VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt((int)v28, (int)v19);
                  v56 = VolumeByMtPt;
                  if ( VolumeByMtPt )
                  {
                    MtPtLocal = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, VolumeByMtPt);
                    CVolume::Release(v56);
                  }
                  else
                  {
                    MtPtLocal = CMtPtLocal::_CreateMtPtLocal(v48);
                  }
                  CMountPoint::Release(v17);
                  if ( MtPtLocal < 0 )
                    goto LABEL_55;
                }
                else
                {
                  if ( !v18 )
                    goto LABEL_55;
                  v43 = PathBuildRootW(&v55, DriveNumberW);
                  DriveTypeW = GetDriveTypeW(v43);
                  if ( DriveTypeW != 3 && DriveTypeW != 5 && DriveTypeW != 2 && DriveTypeW != 6 )
                    goto LABEL_55;
                  if ( CMtPtLocal::_CreateVolumeFromReg(v48, v51) < 0 )
                  {
                    CMtPtLocal::_CreateMtPtLocal(v49);
                  }
                  else
                  {
                    CMtPtLocal::_CreateMtPtLocalWithVolume(&v55, v59);
                    CVolume::Release(v59);
                  }
                }
                v31 = Global_WindowsStorage_Untyped_MountPoint();
                Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v31 + 148), DriveNumberW);
LABEL_53:
                v17 = Local;
LABEL_31:
                if ( v17 )
                {
LABEL_32:
                  v21 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
                  LeaveCriticalSection(v21 + 1);
                  goto LABEL_33;
                }
LABEL_55:
                v17 = 0;
                goto LABEL_32;
              }
              goto LABEL_80;
            }
            if ( v7 && *((_DWORD *)v7 + 1) )
              v12 = 1;
            *(_DWORD *)sz = v12;
            if ( !IsDesktopExplorerProcess() )
            {
              LogicalDrives = GetLogicalDrives();
              v52 = 0;
              for ( i = 0; i < 0x208; i += 20 )
              {
                if ( *(_DWORD *)(v52 <= 0x19 ? i + Global_WindowsStorage_Untyped_MountPoint() + 148 + 8 : 8) )
                  LogicalDrives |= 1 << DriveNumberW;
                ++v52;
              }
              v35 = *(_DWORD *)sz;
              v36 = LogicalDrives & (1 << DriveNumberW);
              if ( *(_DWORD *)sz )
              {
                if ( !v36 )
                  goto LABEL_75;
                if ( !*((_DWORD *)v59 + 2) )
                  v35 = DriveType(DriveNumberW) == 4 ? v35 : 0;
                if ( !v35 )
                {
LABEL_75:
                  v37 = Global_WindowsStorage_Untyped_MountPoint();
                  v12 = 0;
                  CDriveLetterCache::SetRemote((CDriveLetterCache *)(v37 + 148), DriveNumberW, 0);
                  goto LABEL_19;
                }
LABEL_80:
                if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 672) )
                  CMountPoint::_InitNetDrives();
                v38 = Global_WindowsStorage_Untyped_MountPoint();
                Local = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v38 + 148), DriveNumberW);
                goto LABEL_53;
              }
              v12 = 0;
              if ( !v36 || !*((_DWORD *)v59 + 2) && DriveType(DriveNumberW) != 4 )
                goto LABEL_19;
              CMtPtRemote::_DeleteAllMtPtsAndShares();
              *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 672) = 0;
              CMountPoint::_InitNetDrives();
              v12 = 1;
            }
            if ( !v12 )
              goto LABEL_19;
            goto LABEL_80;
          }
        }
      }
LABEL_45:
      if ( CMountPoint::_IsNetDriveLazyLoadNetDLLs((int)v48) )
      {
        CMountPoint::_GetMountPointForDriveLetter(SHIDWORD(v46), v51);
        v17 = (CMtPtLocal *)v52;
      }
      else
      {
        LODWORD(v46) = 520;
        memset(pszPath, 0, v46);
        v25 = Global_WindowsStorage_Untyped_MountPoint();
        VolumePathNameAndCachedMountPoint = CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
                                              (void *)(v25 + 148),
                                              (WCHAR *)a1,
                                              (int)v56,
                                              pszPath,
                                              (int)&v52,
                                              &v52);
        v17 = (CMtPtLocal *)v52;
        if ( VolumePathNameAndCachedMountPoint >= 0 && !v52 )
        {
          LODWORD(v47) = 260;
          PathCchAddBackslash(pszPath, v47);
          if ( CMountPoint::_ExtractDriveLetter(pszPath) )
          {
            CMountPoint::_GetMountPointForDriveLetter((int)v50, v51);
            v17 = (CMtPtLocal *)v52;
          }
          else
          {
            v59 = 0;
            CMountPoint::_GetMountPointForFolder(v50, v51);
            v17 = v59;
          }
          if ( v17 && v56 == (CVolume *)1 )
          {
            v45 = Global_WindowsStorage_Untyped_MountPoint();
            CDriveLetterCache::AddPathLookupEntry(
              (CDriveLetterCache *)(v45 + 148),
              (const unsigned __int16 *)a1,
              pszPath,
              v17);
          }
        }
      }
      goto LABEL_32;
    }
LABEL_8:
    if ( (unsigned __int16)(v10 - 65) > 0x19u )
      goto LABEL_45;
    goto LABEL_9;
  }
  CMountPoint::GetSimulatedMountPointFromVolumeGuid(v48, v51);
  v17 = (CMtPtLocal *)v52;
LABEL_33:
  v23 = -2147467259;
  if ( v17 )
  {
    *a3 = v17;
    v23 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v22,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_GetMountPoint_Stop,
      v22,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v54);
  return v23;
}
