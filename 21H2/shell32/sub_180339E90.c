/*
 * XREFs of sub_180339E90 @ 0x180339E90
 * Callers:
 *     sub_180337480 @ 0x180337480 (sub_180337480.c)
 *     sub_18033A148 @ 0x18033A148 (sub_18033A148.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180339E90(__int64 a1, __int64 a2, __int128 *a3, unsigned int a4, int a5)
{
  __int64 result; // rax
  unsigned int v6; // ebx
  __int64 v7; // xmm1_8
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 i; // [rsp+30h] [rbp-28h]

  result = 0LL;
  v6 = a4;
  v7 = *((_QWORD *)a3 + 2);
  v9 = *a3;
  for ( i = v7; (int)v6 <= a5; result = CvSetData(a2, v6++, &v9) )
  {
    if ( (int)result < 0 )
      break;
  }
  return result;
}
