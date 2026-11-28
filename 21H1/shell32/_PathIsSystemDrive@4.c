/*
 * XREFs of _PathIsSystemDrive@4 @ 0x698DC08B
 * Callers:
 *     ?IsItemCustomizable@@YGHPAUIShellItem@@@Z @ 0x698DBE20 (-IsItemCustomizable@@YGHPAUIShellItem@@@Z.c)
 *     _ItemIsSystemDrive@4 @ 0x69A65C58 (_ItemIsSystemDrive@4.c)
 *     _SHFormatDrive@16 @ 0x69A6CC00 (_SHFormatDrive@16.c)
 *     ?CreatePnPNotification@FileSystemInterruptSource@@AAEXPBGPAX@Z @ 0x69AB3230 (-CreatePnPNotification@FileSystemInterruptSource@@AAEXPBGPAX@Z.c)
 *     ?_GetDefaultSaveType@CManageLibraryLocationBase@@IAE?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x69CA0A5B (-_GetDefaultSaveType@CManageLibraryLocationBase@@IAE-AW4DEFAULT_SAVE_TYPE@@XZ.c)
 * Callees:
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z @ 0x69936624 (-GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?IsSystemVolume@CMtPtLocal@@QAEHXZ @ 0x69B57992 (-IsSystemVolume@CMtPtLocal@@QAEHXZ.c)
 */

int __thiscall PathIsSystemDrive(LPCWSTR pszPath)
{
  int IsSystemVolume; // esi
  CMountPoint *v4; // [esp+8h] [ebp-8h] BYREF
  struct CMtPtLocal *v5; // [esp+Ch] [ebp-4h] BYREF

  IsSystemVolume = 0;
  if ( PathIsRootW(pszPath) && CMountPoint::GetMountPoint(pszPath, 1, &v4) >= 0 )
  {
    if ( CMountPoint::GetLocalMountPoint(v4, &v5) >= 0 )
    {
      IsSystemVolume = CMtPtLocal::IsSystemVolume(v5);
      CMountPoint::Release(v5);
    }
    CMountPoint::Release(v4);
  }
  return IsSystemVolume;
}
