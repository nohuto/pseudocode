/*
 * XREFs of sub_18032BFC4 @ 0x18032BFC4
 * Callers:
 *     sub_18033A740 @ 0x18033A740 (sub_18033A740.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180327AB8 @ 0x180327AB8 (sub_180327AB8.c)
 *     sub_1803316AC @ 0x1803316AC (sub_1803316AC.c)
 */

BOOLEAN __fastcall sub_18032BFC4(_DWORD *a1)
{
  BOOLEAN result; // al
  int v3; // eax
  _DWORD v4[36]; // [rsp+30h] [rbp-49h] BYREF

  result = EtwEventEnabled(RegHandle, &stru_18064B080);
  if ( result )
  {
    if ( a1[1] == 1 )
    {
      a1[4] += sub_1803316AC(a1);
    }
    else if ( !a1[1] )
    {
      a1[3] += sub_1803316AC(a1);
    }
    memset(v4, 0, sizeof(v4));
    v4[2] = *a1;
    v4[6] = a1[1];
    v4[10] = a1[2];
    v4[14] = a1[3];
    v4[18] = a1[4];
    v4[22] = a1[5];
    v4[26] = a1[6];
    v3 = a1[7];
    v4[0] = 16;
    v4[4] = 16;
    v4[8] = 16;
    v4[12] = 16;
    v4[16] = 16;
    v4[20] = 16;
    v4[24] = 16;
    v4[28] = 16;
    v4[32] = 16;
    v4[30] = v3;
    v4[34] = a1[8];
    v4[1] = 1;
    v4[5] = 1;
    v4[9] = 1;
    v4[13] = 1;
    v4[17] = 1;
    v4[21] = 1;
    v4[25] = 1;
    v4[29] = 1;
    v4[33] = 1;
    WinSqmAddToStreamEx(0LL, 8387LL, 9LL, v4, 0);
    return sub_180327AB8((__int64)a1);
  }
  return result;
}
