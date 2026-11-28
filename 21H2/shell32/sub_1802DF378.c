/*
 * XREFs of sub_1802DF378 @ 0x1802DF378
 * Callers:
 *     sub_1802DEB40 @ 0x1802DEB40 (sub_1802DEB40.c)
 *     SHELL32_897 @ 0x1802DFBC0 (SHELL32_897.c)
 * Callees:
 *     sub_1802DDA98 @ 0x1802DDA98 (sub_1802DDA98.c)
 */

__int64 __fastcall sub_1802DF378(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  return ((unsigned int)sub_1802DDA98(a1) >> 1) & 1;
}
