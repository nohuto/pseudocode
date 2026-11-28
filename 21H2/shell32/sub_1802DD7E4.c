/*
 * XREFs of sub_1802DD7E4 @ 0x1802DD7E4
 * Callers:
 *     sub_1802DE050 @ 0x1802DE050 (sub_1802DE050.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180539268 @ 0x180539268 (sub_180539268.c)
 *     sub_1805392F4 @ 0x1805392F4 (sub_1805392F4.c)
 *     sub_18053937C @ 0x18053937C (sub_18053937C.c)
 *     sub_180539488 @ 0x180539488 (sub_180539488.c)
 */

BOOLEAN __fastcall sub_1802DD7E4(__int64 a1, __int64 a2, __int64 a3)
{
  BOOLEAN result; // al
  int v7; // r14d
  int v8; // r15d
  int v9; // esi
  int v10; // edi
  int v11; // ebx
  _DWORD v12[20]; // [rsp+20h] [rbp-60h] BYREF

  result = EtwEventEnabled(RegHandle, &stru_180649BB0);
  if ( result )
  {
    v7 = sub_18053937C(a1);
    v8 = sub_1805392F4(a3);
    v9 = sub_180539268(a3);
    v10 = sub_180539488(a1);
    v11 = sub_180539488(a2);
    memset(v12, 0, sizeof(v12));
    v12[2] = v7;
    v12[0] = 1;
    v12[6] = v8;
    v12[4] = 1;
    v12[10] = v9;
    v12[8] = 1;
    v12[14] = v10;
    v12[12] = 1;
    v12[18] = v11;
    v12[16] = 1;
    return WinSqmAddToStream(0LL, 5206LL, 5LL, v12);
  }
  return result;
}
