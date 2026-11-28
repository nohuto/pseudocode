/*
 * XREFs of sub_18032EFC4 @ 0x18032EFC4
 * Callers:
 *     sub_1803271C8 @ 0x1803271C8 (sub_1803271C8.c)
 *     sub_1803334D4 @ 0x1803334D4 (sub_1803334D4.c)
 * Callees:
 *     sub_18033C004 @ 0x18033C004 (sub_18033C004.c)
 */

__int64 __fastcall sub_18032EFC4(__int64 a1, int a2, int a3, int a4, int a5, _QWORD *a6)
{
  _QWORD *v6; // rbx
  __int64 result; // rax

  v6 = a6;
  *a6 = 0LL;
  result = sub_18033C004((unsigned int)&a6, a2, a3, a4, a5, a1 + 200);
  if ( (int)result >= 0 )
    *v6 = a6;
  return result;
}
