/*
 * XREFs of sub_1804751B4 @ 0x1804751B4
 * Callers:
 *     sub_180325B7C @ 0x180325B7C (sub_180325B7C.c)
 *     sub_180328A20 @ 0x180328A20 (sub_180328A20.c)
 *     sub_180328D00 @ 0x180328D00 (sub_180328D00.c)
 *     sub_18032E7B0 @ 0x18032E7B0 (sub_18032E7B0.c)
 *     sub_180334CD4 @ 0x180334CD4 (sub_180334CD4.c)
 *     sub_18033678C @ 0x18033678C (sub_18033678C.c)
 *     sub_18033794C @ 0x18033794C (sub_18033794C.c)
 *     sub_180337E80 @ 0x180337E80 (sub_180337E80.c)
 *     sub_180338140 @ 0x180338140 (sub_180338140.c)
 *     sub_180476778 @ 0x180476778 (sub_180476778.c)
 * Callees:
 *     sub_180327B90 @ 0x180327B90 (sub_180327B90.c)
 */

__int64 __fastcall sub_1804751B4(char a1, __int64 a2)
{
  if ( a1 )
    sub_180327B90(a2);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 168LL))(a2);
}
