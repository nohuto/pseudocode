/*
 * XREFs of sub_180206B54 @ 0x180206B54
 * Callers:
 *     sub_180164898 @ 0x180164898 (sub_180164898.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_180206B54(__int64 *a1)
{
  sub_180034C40(a1);
  return sub_180034C18(a1 + 1);
}
