/*
 * XREFs of sub_18041A180 @ 0x18041A180
 * Callers:
 *     <none>
 * Callees:
 *     sub_18041B100 @ 0x18041B100 (sub_18041B100.c)
 */

_BOOL8 __fastcall sub_18041A180(__int64 a1)
{
  sub_18041B100();
  return *(_DWORD *)(a1 + 112) == 1;
}
