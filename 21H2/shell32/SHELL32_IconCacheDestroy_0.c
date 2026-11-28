/*
 * XREFs of SHELL32_IconCacheDestroy_0 @ 0x18006935C
 * Callers:
 *     SHELL32_IconCacheDestroy @ 0x180069350 (SHELL32_IconCacheDestroy.c)
 *     sub_1800841DC @ 0x1800841DC (sub_1800841DC.c)
 *     sub_18028AD0C @ 0x18028AD0C (sub_18028AD0C.c)
 * Callees:
 *     sub_18028FA08 @ 0x18028FA08 (sub_18028FA08.c)
 *     sub_180290050 @ 0x180290050 (sub_180290050.c)
 */

__int64 SHELL32_IconCacheDestroy_0()
{
  __int64 result; // rax

  if ( qword_180702440 )
  {
    sub_18028FA08(qword_180702440);
    result = sub_180290050(qword_180702440);
    qword_180702440 = 0LL;
  }
  return result;
}
