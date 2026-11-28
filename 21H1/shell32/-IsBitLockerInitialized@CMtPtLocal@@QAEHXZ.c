/*
 * XREFs of ?IsBitLockerInitialized@CMtPtLocal@@QAEHXZ @ 0x69B572F6
 * Callers:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ @ 0x698F13EB (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z @ 0x69AFC976 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CMtPtLocal::IsBitLockerInitialized(CMtPtLocal *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 139);
  return v1 && (*(_BYTE *)(v1 + 68) & 1) != 0;
}
