/*
 * XREFs of _IsDesktopExplorerProcess@0 @ 0x6995DF20
 * Callers:
 *     ?VerifyFileClassTableIsCurrent@@YG_NXZ @ 0x698DFFF5 (-VerifyFileClassTableIsCurrent@@YG_NXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SGJH@Z @ 0x6995DD41 (-RegisterForHardwareNotifications@CMountPoint@@SGJH@Z.c)
 *     ?InitNotificationsThreadID@CMountPoint@@SGJXZ @ 0x6995DE0A (-InitNotificationsThreadID@CMountPoint@@SGJXZ.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CGHH@Z @ 0x6995DE58 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CGHH@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 *     _IconCacheSave@0 @ 0x69978820 (_IconCacheSave@0.c)
 *     _QueryCancelAutoPlayMsg@4 @ 0x69A66176 (_QueryCancelAutoPlayMsg@4.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x69B1D280 (-FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_O.c)
 *     ?UninitNotificationsThreadID@CMountPoint@@SGXXZ @ 0x69B930C6 (-UninitNotificationsThreadID@CMountPoint@@SGXXZ.c)
 *     ?_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B9319F (-_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B934AA (-_EnumVolumes@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z @ 0x69B936DB (-_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SGJXZ @ 0x69B93A3E (-_InitLocalDriveHelper@CMountPoint@@SGJXZ.c)
 *     ?_InitLocalDrives@CMountPoint@@CGJXZ @ 0x69B93BF5 (-_InitLocalDrives@CMountPoint@@CGJXZ.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z @ 0x69B93D9C (-_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsDesktopExplorerProcess()
{
  return *(_DWORD *)Global_WindowsStorage_esServerMode() == 3;
}
