/*
 * XREFs of ??1?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAA@XZ @ 0x180230088
 * Callers:
 *     _IsRemovableDevicePathHelper_::_1_::dtor$2 @ 0x1801224A4 (_IsRemovableDevicePathHelper_--_1_--dtor$2.c)
 *     _CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported_::_1_::dtor$0 @ 0x180161F48 (_CControlPanelFolder--_IsBitLockerOrDeviceEncryptionSupported_--_1_--dtor$0.c)
 *     _CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported_::_1_::dtor$1 @ 0x180161F5A (_CControlPanelFolder--_IsBitLockerOrDeviceEncryptionSupported_--_1_--dtor$1.c)
 *     _CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned_::_1_::dtor$0 @ 0x1802F988E (_CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition--IsOSVolumeProvisioned_--_1_--dtor$0.c)
 *     _CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned_::_1_::dtor$1 @ 0x1802F989A (_CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition--IsOSVolumeProvisioned_--_1_--dtor$1.c)
 *     _CMountPoint::HandleMountPointLocalEvent_::_1_::dtor$0 @ 0x18047584C (_CMountPoint--HandleMountPointLocalEvent_--_1_--dtor$0.c)
 *     _CMountPoint::OnMountPointArrival_::_1_::dtor$2 @ 0x180476184 (_CMountPoint--OnMountPointArrival_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CMtPtLocal>::~ComPtr<CMtPtLocal>(CMountPoint **a1)
{
  return Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(a1);
}
