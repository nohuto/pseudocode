/*
 * XREFs of sub_180420878 @ 0x180420878
 * Callers:
 *     sub_180421EC8 @ 0x180421EC8 (sub_180421EC8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180420878(__int64 a1)
{
  unsigned int v3; // eax
  int v4; // ecx

  if ( *(_DWORD *)a1 == 12 )
    return (unsigned int)*(unsigned __int16 *)(a1 + 6)
         * ((int)((*(unsigned __int16 *)(a1 + 4) * *(unsigned __int16 *)(a1 + 8) * *(unsigned __int16 *)(a1 + 10) + 31) & 0xFFFFFFE0)
          / 8);
  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 <= 0xA && (v4 = 1033, _bittest(&v4, v3)) )
    return abs32(*(_DWORD *)(a1 + 8))
         * ((int)((*(_DWORD *)(a1 + 4) * *(unsigned __int16 *)(a1 + 12) * *(unsigned __int16 *)(a1 + 14) + 31) & 0xFFFFFFE0)
          / 8);
  else
    return *(unsigned int *)(a1 + 20);
}
