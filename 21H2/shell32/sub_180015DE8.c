/*
 * XREFs of sub_180015DE8 @ 0x180015DE8
 * Callers:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_180105140 @ 0x180105140 (sub_180105140.c)
 *     sub_18020D610 @ 0x18020D610 (sub_18020D610.c)
 *     sub_180234120 @ 0x180234120 (sub_180234120.c)
 *     sub_18029EED4 @ 0x18029EED4 (sub_18029EED4.c)
 *     sub_180316A58 @ 0x180316A58 (sub_180316A58.c)
 *     sub_180341B80 @ 0x180341B80 (sub_180341B80.c)
 *     sub_18037CD90 @ 0x18037CD90 (sub_18037CD90.c)
 *     sub_180385AE0 @ 0x180385AE0 (sub_180385AE0.c)
 *     sub_180389350 @ 0x180389350 (sub_180389350.c)
 *     sub_18038979C @ 0x18038979C (sub_18038979C.c)
 *     sub_1804A4030 @ 0x1804A4030 (sub_1804A4030.c)
 *     sub_1804A49D8 @ 0x1804A49D8 (sub_1804A49D8.c)
 *     sub_1804A7238 @ 0x1804A7238 (sub_1804A7238.c)
 *     sub_1804CC580 @ 0x1804CC580 (sub_1804CC580.c)
 *     sub_18054E520 @ 0x18054E520 (sub_18054E520.c)
 *     sub_180563BF4 @ 0x180563BF4 (sub_180563BF4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180015DE8(_WORD *a1)
{
  __int64 result; // rax
  _WORD *v2; // rdx

  result = 0LL;
  if ( !a1 )
    return 1LL;
  if ( !*a1 )
    return 1LL;
  v2 = (_WORD *)((char *)a1 + (unsigned __int16)*a1);
  if ( !v2 || !*v2 )
    return 1LL;
  return result;
}
