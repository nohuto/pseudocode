/*
 * XREFs of _CMtPt_IsSlow@4 @ 0x69A7D527
 * Callers:
 *     _PathIsSlowW@8 @ 0x69A7DB00 (_PathIsSlowW@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 */

int __thiscall CMtPt_IsSlow(void *this)
{
  int v1; // esi
  CMountPoint *v2; // edi
  CMountPoint *v4; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  if ( CMountPoint::GetMountPoint((int)this, (CVolume *)1, &v4) >= 0 )
  {
    v2 = v4;
    v1 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v4 + 256))(v4);
    CMountPoint::Release(v2);
  }
  return v1;
}
