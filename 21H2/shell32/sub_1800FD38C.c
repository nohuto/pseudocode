/*
 * XREFs of sub_1800FD38C @ 0x1800FD38C
 * Callers:
 *     sub_1800AC240 @ 0x1800AC240 (sub_1800AC240.c)
 *     sub_1800FBDDC @ 0x1800FBDDC (sub_1800FBDDC.c)
 *     sub_1800FC2E4 @ 0x1800FC2E4 (sub_1800FC2E4.c)
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 *     sub_1800FC9E0 @ 0x1800FC9E0 (sub_1800FC9E0.c)
 *     sub_1800FCD30 @ 0x1800FCD30 (sub_1800FCD30.c)
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_1800FD27C @ 0x1800FD27C (sub_1800FD27C.c)
 *     sub_1802C3B1C @ 0x1802C3B1C (sub_1802C3B1C.c)
 *     sub_1803BEA98 @ 0x1803BEA98 (sub_1803BEA98.c)
 *     sub_1803BEB78 @ 0x1803BEB78 (sub_1803BEB78.c)
 *     sub_1803BF620 @ 0x1803BF620 (sub_1803BF620.c)
 *     sub_1803BF784 @ 0x1803BF784 (sub_1803BF784.c)
 *     sub_180476CB0 @ 0x180476CB0 (sub_180476CB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FD38C(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 <= 0x19 )
    return a1 + 32LL * (int)a2;
  return result;
}
