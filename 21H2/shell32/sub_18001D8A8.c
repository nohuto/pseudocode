/*
 * XREFs of sub_18001D8A8 @ 0x18001D8A8
 * Callers:
 *     sub_18000E2E8 @ 0x18000E2E8 (sub_18000E2E8.c)
 *     sub_18001D880 @ 0x18001D880 (sub_18001D880.c)
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 *     sub_1802A82E0 @ 0x1802A82E0 (sub_1802A82E0.c)
 *     sub_1802A8720 @ 0x1802A8720 (sub_1802A8720.c)
 *     sub_1802B1950 @ 0x1802B1950 (sub_1802B1950.c)
 *     sub_1805498F0 @ 0x1805498F0 (sub_1805498F0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18001D8A8(LPCWCH lpString1)
{
  bool result; // al
  LPCWCH *v2; // rdi
  unsigned int v3; // ebx

  result = 0;
  v2 = (LPCWCH *)off_1806FF7E0;
  v3 = 0;
  do
  {
    if ( v3 >= 2 )
      break;
    result = CompareStringOrdinal(lpString1, -1, *v2, -1, 1) == 2;
    ++v3;
    ++v2;
  }
  while ( !result );
  return result;
}
