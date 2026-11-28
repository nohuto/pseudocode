/*
 * XREFs of ?IsBitLockerDecrypting@CMtPtLocal@@QAEHXZ @ 0x69B572DF
 * Callers:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ @ 0x698F13EB (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z @ 0x69AFC976 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z.c)
 *     ?GetBitLockerState@CMtPtLocal@@UAEHXZ @ 0x69B56260 (-GetBitLockerState@CMtPtLocal@@UAEHXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CMtPtLocal::IsBitLockerDecrypting(CMtPtLocal *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 139);
  return v1 && (*(_BYTE *)(v1 + 68) & 0x10) != 0;
}
