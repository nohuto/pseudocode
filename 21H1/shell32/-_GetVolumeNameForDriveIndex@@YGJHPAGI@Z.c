/*
 * XREFs of ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA
 * Callers:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CGJHPAGKPAKPAH2@Z @ 0x6997566E (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CGJHPAGKPAKPAH2@Z.c)
 *     ?CDBurn_EnsureUserIntentForDisc@@YGJPAUHWND__@@HH@Z @ 0x69A28710 (-CDBurn_EnsureUserIntentForDisc@@YGJPAUHWND__@@HH@Z.c)
 *     ?CDBurn_IsLiveFS@@YGXHPAH@Z @ 0x69A28AED (-CDBurn_IsLiveFS@@YGXHPAH@Z.c)
 *     ?CDBurn_MediaSupportedForBurn@@YGXHPAH0@Z @ 0x69A28BE5 (-CDBurn_MediaSupportedForBurn@@YGXHPAH0@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z @ 0x69A28ECE (-CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z.c)
 *     ?CDBurn_SetMasteredBurn@@YGXHPBG@Z @ 0x69A28FB6 (-CDBurn_SetMasteredBurn@@YGXHPBG@Z.c)
 *     ?DriveSupportsBurning@CCDBurn@@UAGJH@Z @ 0x69A297A0 (-DriveSupportsBurning@CCDBurn@@UAGJH@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z @ 0x69A2AAF0 (-PrepareDiscForBurnRunDllW@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z.c)
 *     ?_HandleApply@CCDBurn@@AAEHPAUHWND__@@@Z @ 0x69A30ED7 (-_HandleApply@CCDBurn@@AAEHPAUHWND__@@@Z.c)
 *     _SHELL32_CDBurn_IsBlankDisc2@4 @ 0x69AD4250 (_SHELL32_CDBurn_IsBlankDisc2@4.c)
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69C5B08C (-_OnDialogCreated@CPrepareDiscDialog@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?_GetVolumeNameFromMountPoint@@YGJPAVCMountPoint@@PAGI@Z @ 0x69975834 (-_GetVolumeNameFromMountPoint@@YGJPAVCMountPoint@@PAGI@Z.c)
 *     ?GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z @ 0x699758A7 (-GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z.c)
 */

int __userpurge _GetVolumeNameForDriveIndex@<eax>(_WORD *a1@<edx>, int a2, unsigned __int16 *a3, unsigned int a4)
{
  struct CMountPoint *v4; // ecx
  int MountPoint; // esi
  int v7; // [esp+0h] [ebp-Ch]
  unsigned __int16 *v8; // [esp+0h] [ebp-Ch]
  struct CMountPoint **v9; // [esp+4h] [ebp-8h]
  unsigned int v10; // [esp+4h] [ebp-8h]
  CMountPoint *v11; // [esp+8h] [ebp-4h]

  *a1 = 0;
  MountPoint = CMountPoint::GetMountPoint(v7, v9);
  if ( MountPoint >= 0 )
  {
    MountPoint = _GetVolumeNameFromMountPoint(v4, v8, v10);
    CMountPoint::Release(v11);
  }
  return MountPoint;
}
