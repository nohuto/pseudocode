/*
 * XREFs of sub_1800E3744 @ 0x1800E3744
 * Callers:
 *     sub_1800E27E8 @ 0x1800E27E8 (sub_1800E27E8.c)
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800E3744(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( !*(_BYTE *)(a1 + 1392) )
    return (*(_DWORD *)(a1 + 1256) & 0x80000002) != 0;
  return result;
}
