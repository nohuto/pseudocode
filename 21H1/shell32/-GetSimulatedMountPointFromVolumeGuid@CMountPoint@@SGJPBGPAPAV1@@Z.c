/*
 * XREFs of ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SGJPBGPAPAV1@@Z @ 0x69B9305E
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CGJPBGPAPAVCMountPoint@@@Z @ 0x69B581B1 (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CGJPBGPAPAVCMountPoint@@@Z.c)
 */

int __fastcall CMountPoint::GetSimulatedMountPointFromVolumeGuid(unsigned __int16 *a1, CMtPtLocal **a2)
{
  CMtPtLocal *v3; // esi
  _RTL_CRITICAL_SECTION *v5; // eax
  _RTL_CRITICAL_SECTION *v6; // eax
  int result; // eax
  CMtPtLocal *v8; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  v8 = 0;
  *a2 = 0;
  if ( a1 && !StrCmpNW(a1, L"\\\\?\\Volume", 10) )
  {
    v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v5 + 1);
    CMtPtLocal::_CreateMtPtLocalFromVolumeGuid(a1, &v8);
    v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection(v6 + 1);
    v3 = v8;
  }
  result = -2147467259;
  if ( v3 )
  {
    *a2 = v3;
    return 0;
  }
  return result;
}
