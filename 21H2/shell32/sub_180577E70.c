/*
 * XREFs of sub_180577E70 @ 0x180577E70
 * Callers:
 *     sub_180577F40 @ 0x180577F40 (sub_180577F40.c)
 *     sub_180578434 @ 0x180578434 (sub_180578434.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180577E70(_DWORD *a1)
{
  return (*a1 & 0x410) == 0x410 && a1[9] != -2147483624 && a1[9] != -1879044072;
}
