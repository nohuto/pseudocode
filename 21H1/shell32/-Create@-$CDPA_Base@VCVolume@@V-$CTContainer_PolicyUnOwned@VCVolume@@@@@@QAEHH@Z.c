/*
 * XREFs of ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QAEHH@Z @ 0x69B92F90
 * Callers:
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z @ 0x69B932A9 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CGJH@Z @ 0x69B93944 (-_InitLocalDrive@CMountPoint@@CGJH@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SGJXZ @ 0x69B93A3E (-_InitLocalDriveHelper@CMountPoint@@SGJXZ.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

BOOL __thiscall CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create(HDPA *this, int a2)
{
  HDPA v3; // eax

  v3 = DPA_Create(8);
  *this = v3;
  return v3 != 0;
}
