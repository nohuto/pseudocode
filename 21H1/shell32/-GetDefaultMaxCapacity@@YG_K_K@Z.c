/*
 * XREFs of ?GetDefaultMaxCapacity@@YG_K_K@Z @ 0x69ADF876
 * Callers:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IAEHXZ @ 0x6991AD51 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IAEHXZ.c)
 * Callees:
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 */

int __stdcall GetDefaultMaxCapacity(unsigned __int64 a1)
{
  int v1; // edi
  int v2; // ecx
  unsigned __int64 v4; // [esp-10h] [ebp-18h]

  v1 = 10;
  if ( a1 <= 0xA00000000LL )
  {
    v2 = a1 / 0x64;
  }
  else
  {
    HIDWORD(v4) = HIDWORD(a1) - 10;
    LODWORD(v4) = a1;
    v2 = v4 / 0x64 + 858993458;
    v1 = 5;
  }
  return v1 * v2;
}
