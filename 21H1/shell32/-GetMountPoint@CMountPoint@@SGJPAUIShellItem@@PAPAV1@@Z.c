/*
 * XREFs of ?GetMountPoint@CMountPoint@@SGJPAUIShellItem@@PAPAV1@@Z @ 0x69B92FD6
 * Callers:
 *     ?_GetCDVolumeNameStringFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z @ 0x69A2F630 (-_GetCDVolumeNameStringFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IAE_NPAUIShellItem@@PBG@Z @ 0x69A9DCC6 (-_IsAutoRunApplicationIcon@COpenCommand@@IAE_NPAUIShellItem@@PBG@Z.c)
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z @ 0x69C23461 (-_CheckMountPointTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CMountPoint::GetMountPoint(int a1, CMtPtLocal **a2)
{
  int MountPoint; // esi
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  MountPoint = (*(int (__thiscall **)(_DWORD, int, int, LPVOID *))(*(_DWORD *)a1 + 20))(
                 *(_DWORD *)(*(_DWORD *)a1 + 20),
                 a1,
                 -2147123200,
                 &pv);
  if ( MountPoint >= 0 )
  {
    MountPoint = CMountPoint::GetMountPoint((int)pv, (CVolume *)1, a2);
    CoTaskMemFree(pv);
  }
  return MountPoint;
}
