/*
 * XREFs of ?IsVolume@CMtPtLocal@@SAHPEBG@Z @ 0x180373A30
 * Callers:
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x180368D00 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F8B6C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800F98F8 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsVolume(LPCWSTR lpString2)
{
  unsigned int v2; // edi
  _RTL_RUN_ONCE *v3; // rax
  LPCWSTR *VolumeByID; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  v2 = 0;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v3 + 7);
  VolumeByID = CMtPtLocal::_GetVolumeByID(lpString2);
  if ( VolumeByID )
  {
    v2 = 1;
    CVolume::Release((CVolume *)VolumeByID);
  }
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
  return v2;
}
