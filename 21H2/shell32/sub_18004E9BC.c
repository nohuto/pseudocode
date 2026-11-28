/*
 * XREFs of sub_18004E9BC @ 0x18004E9BC
 * Callers:
 *     sub_18004DE00 @ 0x18004DE00 (sub_18004DE00.c)
 *     sub_18004E890 @ 0x18004E890 (sub_18004E890.c)
 * Callees:
 *     sub_18004EA24 @ 0x18004EA24 (sub_18004EA24.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18004E9BC(__int64 a1)
{
  __int64 result; // rax
  int v3; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  result = sub_18004EA24(a1, 65LL, 0LL, &v4);
  if ( (int)result >= 0 )
  {
    v3 = v4 & 7;
    if ( (v4 & 1) != 0 )
      result = v3 | 4u;
    else
      result = v3 | 2u;
    *(_DWORD *)(a1 + 340) = result;
  }
  return result;
}
