/*
 * XREFs of sub_180599E50 @ 0x180599E50
 * Callers:
 *     sub_18059A3A4 @ 0x18059A3A4 (sub_18059A3A4.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180599E50(__int64 a1)
{
  return DeleteObject(*(HGDIOBJ *)(a1 + 8));
}
