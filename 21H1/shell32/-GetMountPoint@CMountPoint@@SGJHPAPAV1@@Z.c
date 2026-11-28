/*
 * XREFs of ?GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z @ 0x699758A7
 * Callers:
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A2E51D (-_EjectCurrentMedia@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     _GetFolderType@12 @ 0x69A5BA56 (_GetFolderType@12.c)
 *     ?_GetFormatInfoSupportedMedia@CFormatEngine@@AAEJXZ @ 0x69A6BB1C (-_GetFormatInfoSupportedMedia@CFormatEngine@@AAEJXZ.c)
 *     ?_MakeBurnerDrivesCbxItem@@YGJPAUCBXITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BFED48 (-_MakeBurnerDrivesCbxItem@@YGJPAUCBXITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CloseThreadProc@CCloseSession@@AAEKXZ @ 0x69C1C258 (-_CloseThreadProc@CCloseSession@@AAEKXZ.c)
 *     ?GetIcon@CMtPtRemote@@UAEIPAGK@Z @ 0x69C52030 (-GetIcon@CMtPtRemote@@UAEIPAGK@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 */

int __fastcall CMountPoint::GetMountPoint(unsigned int a1, _DWORD *a2)
{
  int MountPointForDriveLetter; // esi
  _RTL_CRITICAL_SECTION *v3; // eax
  _RTL_CRITICAL_SECTION *v4; // eax
  int v6; // [esp+0h] [ebp-Ch]
  struct CMountPoint **v7; // [esp+4h] [ebp-8h]

  MountPointForDriveLetter = -2147024809;
  *a2 = 0;
  if ( a1 <= 0x19 )
  {
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v3 + 1);
    MountPointForDriveLetter = -2147467260;
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 692) )
      MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(v6, v7);
    v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection(v4 + 1);
  }
  return MountPointForDriveLetter;
}
