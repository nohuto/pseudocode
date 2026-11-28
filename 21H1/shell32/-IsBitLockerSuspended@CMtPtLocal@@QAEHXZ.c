/*
 * XREFs of ?IsBitLockerSuspended@CMtPtLocal@@QAEHXZ @ 0x69B5735B
 * Callers:
 *     ?GetBitLockerState@CMtPtLocal@@UAEHXZ @ 0x69B56260 (-GetBitLockerState@CMtPtLocal@@UAEHXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CMtPtLocal::IsBitLockerSuspended(CMtPtLocal *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 139);
  return v1 && (*(_DWORD *)(v1 + 68) & 0x408) == 0x408;
}
