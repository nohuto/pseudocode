/*
 * XREFs of sub_1804E01E8 @ 0x1804E01E8
 * Callers:
 *     sub_1804DFC1C @ 0x1804DFC1C (sub_1804DFC1C.c)
 *     sub_1804DFCE4 @ 0x1804DFCE4 (sub_1804DFCE4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E01E8(__int64 a1, LPCWCH *a2, LPCWCH *a3)
{
  unsigned int v3; // ebx
  int v4; // eax

  v3 = 0;
  v4 = CompareStringOrdinal(*a2, -1, *a3, -1, 0);
  if ( v4 == 1 )
    return 0xFFFFFFFFLL;
  LOBYTE(v3) = v4 == 3;
  return v3;
}
