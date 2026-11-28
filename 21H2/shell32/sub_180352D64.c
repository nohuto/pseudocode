/*
 * XREFs of sub_180352D64 @ 0x180352D64
 * Callers:
 *     sub_1803557D4 @ 0x1803557D4 (sub_1803557D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180353DF4 @ 0x180353DF4 (sub_180353DF4.c)
 *     sub_180357834 @ 0x180357834 (sub_180357834.c)
 */

__int64 __fastcall sub_180352D64(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+24h] [rbp-24h]
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  sub_180353DF4(a1, &v5);
  result = v5;
  if ( (_DWORD)v5 == HIDWORD(v5) && (int)v5 > 0 )
  {
    v3 = v5 - 1;
    v4 = v5 - 1;
    sub_180357834(a1, &v3);
    v3 = v5;
    v4 = v5;
    return sub_180357834(a1, &v3);
  }
  return result;
}
