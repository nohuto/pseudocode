/*
 * XREFs of sub_18028A298 @ 0x18028A298
 * Callers:
 *     sub_18029AA64 @ 0x18029AA64 (sub_18029AA64.c)
 *     sub_1802B8350 @ 0x1802B8350 (sub_1802B8350.c)
 *     sub_1803739B0 @ 0x1803739B0 (sub_1803739B0.c)
 *     sub_1804B9560 @ 0x1804B9560 (sub_1804B9560.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_18009BE90 @ 0x18009BE90 (sub_18009BE90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18028A298(unsigned int a1, _WORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 result; // rax
  _DWORD v9[136]; // [rsp+20h] [rbp-258h] BYREF

  memset(v9, 0, sizeof(v9));
  result = sub_18009BE90(a1, (__int64)v9);
  if ( (int)result >= 0 )
  {
    *a4 = v9[5];
    return sub_180092E30(a2, a3, (__int64)&v9[6]);
  }
  return result;
}
