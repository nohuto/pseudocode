/*
 * XREFs of sub_180488C24 @ 0x180488C24
 * Callers:
 *     sub_18048CBA0 @ 0x18048CBA0 (sub_18048CBA0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 *__fastcall sub_180488C24(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = sub_180114470(0x18uLL);
  if ( v4 )
  {
    v4[1] = 0LL;
    *((_DWORD *)v4 + 4) = 0;
    *v4 = off_1805EC870;
  }
  *a1 = (__int64)v4;
  sub_18001C714(a1);
  v5 = *a1;
  if ( *a1 )
  {
    v8 = 1;
    v7 = a2;
    sub_180018090((__int64 *)(v5 + 8));
    if ( (int)sub_180022C38((__int64 *)(v5 + 8), (__int64)&riid, &v7, &v8) < 0 )
      sub_18001757C(a1);
  }
  return a1;
}
