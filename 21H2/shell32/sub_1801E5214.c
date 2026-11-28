/*
 * XREFs of sub_1801E5214 @ 0x1801E5214
 * Callers:
 *     sub_1801E3360 @ 0x1801E3360 (sub_1801E3360.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1801E5214(__int64 a1)
{
  return GetTickCount() - *(_DWORD *)(a1 + 3080) < 0x3E8;
}
