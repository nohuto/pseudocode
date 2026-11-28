/*
 * XREFs of ?_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z @ 0x69975324
 * Callers:
 *     ?_VolumeMountingEvent@CMountPoint@@CGJPBGK@Z @ 0x6997524B (-_VolumeMountingEvent@CMountPoint@@CGJPBGK@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z @ 0x69975C68 (-_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ?OnMediaRemoval@CMountPoint@@SGXPBG@Z @ 0x699753A9 (-OnMediaRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?_GetMountPointsForVolume@CMountPoint@@CGJPBGPAU_DPA@@@Z @ 0x699759FD (-_GetMountPointsForVolume@CMountPoint@@CGJPBGPAU_DPA@@@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SGXPBG@Z @ 0x69C219EE (-OnMediaArrival@CMountPoint@@SGXPBG@Z.c)
 */

int __fastcall CMountPoint::_MediaArrivalRemovalHelper(int a1, int a2)
{
  HDPA v2; // edi
  int MountPointsForVolume; // ebx
  int v4; // esi
  PVOID Ptr; // ebx
  INT_PTR v7; // [esp-4h] [ebp-1Ch]
  const unsigned __int16 *v8; // [esp+0h] [ebp-18h]
  struct _DPA *v9; // [esp+4h] [ebp-14h]
  int v10; // [esp+10h] [ebp-8h]

  v2 = DPA_Create(4);
  if ( !v2 )
    return -2147024882;
  MountPointsForVolume = CMountPoint::_GetMountPointsForVolume(v8, v9);
  v10 = MountPointsForVolume;
  if ( MountPointsForVolume >= 0 )
  {
    v4 = *(_DWORD *)v2 - 1;
    if ( v4 >= 0 )
    {
      do
      {
        LODWORD(v7) = v4;
        Ptr = g_pfn_DPA_GetPtr(v2, v7);
        if ( Ptr )
        {
          if ( a2 )
            CMountPoint::OnMediaArrival((const unsigned __int16 *)HIDWORD(v7));
          else
            CMountPoint::OnMediaRemoval((const unsigned __int16 *)HIDWORD(v7));
          LocalFree(Ptr);
          g_pfn_DPA_DeletePtr(v2, v4);
        }
        --v4;
      }
      while ( v4 >= 0 );
      MountPointsForVolume = v10;
    }
  }
  DPA_Destroy(v2);
  return MountPointsForVolume;
}
