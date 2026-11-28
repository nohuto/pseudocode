/*
 * XREFs of sub_1804D1C58 @ 0x1804D1C58
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804D10D0 @ 0x1804D10D0 (sub_1804D10D0.c)
 *     sub_1804D2480 @ 0x1804D2480 (sub_1804D2480.c)
 *     sub_1804D29D8 @ 0x1804D29D8 (sub_1804D29D8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804D1C58(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_DWORD *)(a1 + 664) )
    return *(_BYTE *)(a1 + 287) != 0;
  return result;
}
