/*
 * XREFs of ?_VolumeMountingEvent@CMountPoint@@CGJPBGK@Z @ 0x6997524B
 * Callers:
 *     ?_EventProc@CMountPoint@@CGKPAX@Z @ 0x69978110 (-_EventProc@CMountPoint@@CGKPAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x699752BA (-_GetVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z @ 0x69975324 (-_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z.c)
 *     ?SetLabel@CVolume@@QAEXPBG@Z @ 0x69976329 (-SetLabel@CVolume@@QAEXPBG@Z.c)
 */

int __fastcall CMountPoint::_VolumeMountingEvent(int a1, int a2)
{
  _RTL_CRITICAL_SECTION *v3; // eax
  struct CVolume *VolumeByID; // esi
  _RTL_CRITICAL_SECTION *v5; // eax
  int v6; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v9; // [esp+0h] [ebp-Ch]
  int v10; // [esp+4h] [ebp-8h]

  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v3 + 1);
  VolumeByID = CMtPtLocal::_GetVolumeByID(v8);
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v5 + 1);
  if ( VolumeByID )
  {
    v6 = *((_DWORD *)VolumeByID + 5);
    if ( a2 == 512 )
    {
      *((_DWORD *)VolumeByID + 5) = v6 | 4;
      CVolume::SetLabel(VolumeByID, &pszSubIdList);
      CMountPoint::_MediaArrivalRemovalHelper(v9, v10);
    }
    else
    {
      *((_DWORD *)VolumeByID + 5) = v6 & 0xFFFFFFFB;
    }
    CVolume::Release(VolumeByID);
  }
  return 0;
}
