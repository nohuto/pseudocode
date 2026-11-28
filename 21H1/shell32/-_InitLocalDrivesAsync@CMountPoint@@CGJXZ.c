/*
 * XREFs of ?_InitLocalDrivesAsync@CMountPoint@@CGJXZ @ 0x69B93D79
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CMountPoint::_InitLocalDrivesAsync()
{
  return SHQueueUserWorkItem(CMountPoint::_InitLocalDriveHelperAsync, 0, 0, 0, 0, 0, 16) != 0 ? 0 : -2147467259;
}
