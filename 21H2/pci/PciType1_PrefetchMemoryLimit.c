/*
 * XREFs of PciType1_PrefetchMemoryLimit @ 0x1C00059EC
 * Callers:
 *     PciType1_GetRequirements @ 0x1C00056E0 (PciType1_GetRequirements.c)
 *     PciType1_GetResources @ 0x1C000B910 (PciType1_GetResources.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciType1_PrefetchMemoryLimit(__int64 a1)
{
  __int64 v2; // [rsp+8h] [rbp+8h]

  v2 = (*(unsigned __int16 *)(a1 + 38) << 16) | 0xFFFFFLL;
  if ( (*(_BYTE *)(a1 + 38) & 1) != 0 )
    HIDWORD(v2) = *(_DWORD *)(a1 + 44);
  return v2;
}
