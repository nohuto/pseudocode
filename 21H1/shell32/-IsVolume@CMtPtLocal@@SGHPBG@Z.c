/*
 * XREFs of ?IsVolume@CMtPtLocal@@SGHPBG@Z @ 0x69B57A32
 * Callers:
 *     ?GetDeviceProperties@@YGJPBGPAPAUIHWDeviceCustomProperties@@@Z @ 0x69B4E804 (-GetDeviceProperties@@YGJPBGPAPAUIHWDeviceCustomProperties@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x699752BA (-_GetVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z.c)
 */

int __thiscall CMtPtLocal::IsVolume(const WCHAR *this)
{
  int v2; // edi
  _RTL_CRITICAL_SECTION *v3; // eax
  LPCWSTR *VolumeByID; // eax
  _RTL_CRITICAL_SECTION *v5; // eax

  v2 = 0;
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v3 + 1);
  VolumeByID = CMtPtLocal::_GetVolumeByID(this);
  if ( VolumeByID )
  {
    v2 = 1;
    CVolume::Release((CVolume *)VolumeByID);
  }
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v5 + 1);
  return v2;
}
