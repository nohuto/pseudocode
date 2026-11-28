/*
 * XREFs of ?CanTurnBitLockerOn@CMtPtLocal@@QAEHXZ @ 0x69B55A69
 * Callers:
 *     ?GetBitLockerState@CMtPtLocal@@UAEHXZ @ 0x69B56260 (-GetBitLockerState@CMtPtLocal@@UAEHXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CMtPtLocal::CanTurnBitLockerOn(CMtPtLocal *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 139);
  return v1 && (*(_DWORD *)(v1 + 68) & 6) == 4 && (*(_BYTE *)(v1 + 64) & 1) != 0;
}
