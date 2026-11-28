/*
 * XREFs of ?GetBitLockerState@CMtPtLocal@@UAEHXZ @ 0x69B56260
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBitLockerPremiumSKU@CMtPtLocal@@QAEHXZ @ 0x698F14E5 (-IsBitLockerPremiumSKU@CMtPtLocal@@QAEHXZ.c)
 *     ?CanTurnBitLockerOn@CMtPtLocal@@QAEHXZ @ 0x69B55A69 (-CanTurnBitLockerOn@CMtPtLocal@@QAEHXZ.c)
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QAEHXZ @ 0x69B572DF (-IsBitLockerDecrypting@CMtPtLocal@@QAEHXZ.c)
 *     ?IsBitLockerLocked@CMtPtLocal@@QAEHXZ @ 0x69B5730D (-IsBitLockerLocked@CMtPtLocal@@QAEHXZ.c)
 *     ?IsBitLockerOn@CMtPtLocal@@QAEHXZ @ 0x69B57327 (-IsBitLockerOn@CMtPtLocal@@QAEHXZ.c)
 *     ?IsBitLockerPreProvisioned@CMtPtLocal@@QAEHXZ @ 0x69B57341 (-IsBitLockerPreProvisioned@CMtPtLocal@@QAEHXZ.c)
 *     ?IsBitLockerSuspended@CMtPtLocal@@QAEHXZ @ 0x69B5735B (-IsBitLockerSuspended@CMtPtLocal@@QAEHXZ.c)
 */

int __thiscall CMtPtLocal::GetBitLockerState(CMtPtLocal *this)
{
  CMtPtLocal *v2; // ecx
  CMtPtLocal *v3; // ecx
  unsigned int IsBitLockerPremiumSKU; // edx
  CMtPtLocal *v5; // ecx
  int v6; // edx
  int v7; // eax
  CMtPtLocal *v8; // ecx
  CMtPtLocal *v9; // ecx

  if ( CMtPtLocal::IsBitLockerLocked(this) )
    return 6;
  if ( CMtPtLocal::IsBitLockerPreProvisioned(v2) )
  {
    IsBitLockerPremiumSKU = CMtPtLocal::IsBitLockerPremiumSKU(v3);
    return IsBitLockerPremiumSKU + 7;
  }
  if ( !CMtPtLocal::IsBitLockerOn(v3) )
  {
    if ( CMtPtLocal::IsBitLockerSuspended(v5) )
      return 5;
    v7 = *((_DWORD *)this + 139);
    if ( v7 && (*(_BYTE *)(v7 + 68) & 0x20) != 0 )
      return 3;
    if ( CMtPtLocal::IsBitLockerDecrypting(this) )
      return 4;
    if ( !CMtPtLocal::IsBitLockerPremiumSKU(v8) )
      return v6;
    IsBitLockerPremiumSKU = CMtPtLocal::CanTurnBitLockerOn(v9) ? 0xFFFFFFFB : 0;
    return IsBitLockerPremiumSKU + 7;
  }
  return 1;
}
