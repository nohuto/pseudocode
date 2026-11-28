/*
 * XREFs of sub_18003BAF0 @ 0x18003BAF0
 * Callers:
 *     sub_18003AA74 @ 0x18003AA74 (sub_18003AA74.c)
 * Callees:
 *     sub_18003BB54 @ 0x18003BB54 (sub_18003BB54.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_18003BAF0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  char v5; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  v5 = 0;
  v4[0] = &v7;
  v4[1] = &v6;
  v4[2] = &v5;
  sub_18003BB54(v4);
  return v5;
}
