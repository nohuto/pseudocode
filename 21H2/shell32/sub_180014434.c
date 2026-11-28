/*
 * XREFs of sub_180014434 @ 0x180014434
 * Callers:
 *     sub_180014248 @ 0x180014248 (sub_180014248.c)
 *     sub_180039080 @ 0x180039080 (sub_180039080.c)
 *     sub_180099784 @ 0x180099784 (sub_180099784.c)
 *     sub_1800EE65C @ 0x1800EE65C (sub_1800EE65C.c)
 *     sub_180271EBC @ 0x180271EBC (sub_180271EBC.c)
 *     sub_1802A05A8 @ 0x1802A05A8 (sub_1802A05A8.c)
 *     sub_1803E45EC @ 0x1803E45EC (sub_1803E45EC.c)
 *     sub_1803F3CC0 @ 0x1803F3CC0 (sub_1803F3CC0.c)
 *     sub_1804C2E5C @ 0x1804C2E5C (sub_1804C2E5C.c)
 *     sub_1804C4A78 @ 0x1804C4A78 (sub_1804C4A78.c)
 *     sub_1804C4E08 @ 0x1804C4E08 (sub_1804C4E08.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

__int64 __fastcall sub_180014434(void **a1)
{
  __int64 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    sub_180049370(v3);
    *a1 = 0LL;
    result = sub_180054C10(0LL);
    *a1 = 0LL;
  }
  return result;
}
