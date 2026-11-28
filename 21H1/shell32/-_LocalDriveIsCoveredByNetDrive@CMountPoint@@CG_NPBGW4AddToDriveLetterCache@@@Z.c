/*
 * XREFs of ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CG_NPBGW4AddToDriveLetterCache@@@Z @ 0x699759B8
 * Callers:
 *     ?OnMediaRemoval@CMountPoint@@SGXPBG@Z @ 0x699753A9 (-OnMediaRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SGXPBG@Z @ 0x69C219EE (-OnMediaArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SGXPBG@Z @ 0x69C21B43 (-OnMountPointArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21D97 (-OnMountPointRemoval@CMountPoint@@SGXPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 */

bool __fastcall CMountPoint::_LocalDriveIsCoveredByNetDrive(int a1, CVolume *a2)
{
  bool v2; // bl
  CMountPoint *v3; // edi
  CMountPoint *v5; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  if ( CMountPoint::GetMountPoint(a1, a2, &v5) >= 0 )
  {
    v3 = v5;
    v2 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v5 + 180))(v5) != 0;
    CMountPoint::Release(v3);
  }
  return v2;
}
