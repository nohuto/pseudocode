/*
 * XREFs of PathIsSystemDrive @ 0x180007560
 * Callers:
 *     ItemIsSystemDrive @ 0x1800074F4 (ItemIsSystemDrive.c)
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180007F20 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     SHFormatDrive @ 0x180244FD0 (SHFormatDrive.c)
 *     ?_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x18051A61C (-_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA-AW4DEFAULT_SAVE_TYPE@@XZ.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180072A8C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800730BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800730E4 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800F9FF0 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 */

_BOOL8 __fastcall PathIsSystemDrive(const WCHAR *a1)
{
  BOOL v2; // ebx
  CMountPoint *v4; // rcx
  CMountPoint *v5; // [rsp+38h] [rbp+10h] BYREF
  CMtPtLocal *v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( PathIsRootW(a1) && (int)CMountPoint::GetMountPoint(a1, 1LL, &v5) >= 0 )
  {
    if ( (int)CMountPoint::GetLocalMountPoint(v5, &v6) >= 0 )
    {
      if ( (unsigned int)CMtPtLocal::CanUseVolume(v6) )
        v2 = (*(_BYTE *)(*((_QWORD *)v4 + 72) + 32LL) & 0x40) != 0;
      CMountPoint::Release(v4);
    }
    CMountPoint::Release(v5);
  }
  return v2;
}
