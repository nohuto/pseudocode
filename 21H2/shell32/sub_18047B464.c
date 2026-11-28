/*
 * XREFs of sub_18047B464 @ 0x18047B464
 * Callers:
 *     sub_180479D78 @ 0x180479D78 (sub_180479D78.c)
 *     sub_18047ADA0 @ 0x18047ADA0 (sub_18047ADA0.c)
 *     sub_18047BB40 @ 0x18047BB40 (sub_18047BB40.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18047B464(__int64 a1)
{
  return (*(_BYTE *)(a1 + 2) & 0xF) == 3 && *(_BYTE *)(a1 + 3) == 2;
}
