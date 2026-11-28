/*
 * XREFs of ?_GetVolumeNameFromMountPoint@@YGJPAVCMountPoint@@PAGI@Z @ 0x69975834
 * Callers:
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 *     ?_GetCDVolumeNameStringFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z @ 0x69A2F630 (-_GetCDVolumeNameStringFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z @ 0x69936624 (-GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z.c)
 *     ?GetVolumeGUIDString@CMtPtLocal@@QAEJPAGI@Z @ 0x6997586E (-GetVolumeGUIDString@CMtPtLocal@@QAEJPAGI@Z.c)
 */

int __userpurge _GetVolumeNameFromMountPoint@<eax>(
        unsigned __int16 *a1@<edx>,
        CMountPoint *a2@<ecx>,
        struct CMountPoint *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v6; // ecx
  int LocalMountPoint; // esi
  struct CMtPtLocal *v9; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  LocalMountPoint = CMountPoint::GetLocalMountPoint(a2, &v9);
  if ( LocalMountPoint >= 0 )
  {
    LocalMountPoint = CMtPtLocal::GetVolumeGUIDString(v9, a1, v6);
    CMountPoint::Release(v9);
  }
  return LocalMountPoint;
}
