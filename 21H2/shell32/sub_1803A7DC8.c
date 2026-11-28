/*
 * XREFs of sub_1803A7DC8 @ 0x1803A7DC8
 * Callers:
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 */

__int64 __fastcall sub_1803A7DC8(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD v4[20]; // [rsp+20h] [rbp-69h] BYREF
  int v5; // [rsp+C0h] [rbp+37h] BYREF
  int v6; // [rsp+C4h] [rbp+3Bh] BYREF
  int v7; // [rsp+C8h] [rbp+3Fh] BYREF
  __int64 v8; // [rsp+CCh] [rbp+43h]

  v5 = 0;
  v6 = 0;
  v7 = 1;
  v8 = 50193LL;
  memset(v4, 0, sizeof(v4));
  *(_QWORD *)((char *)&v4[1] + 4) = hInstance;
  LODWORD(v4[0]) = 160;
  v4[8] = &v7;
  *(_QWORD *)((char *)v4 + 4) = a2;
  *(_QWORD *)((char *)&v4[17] + 4) = sub_180372F00;
  HIDWORD(v4[2]) = 4096;
  LODWORD(v4[3]) = 8;
  *(_QWORD *)((char *)&v4[4] + 4) = 65534LL;
  *(_QWORD *)((char *)&v4[3] + 4) = 50194LL;
  *(_QWORD *)((char *)&v4[5] + 4) = 50195LL;
  *(_QWORD *)((char *)&v4[6] + 4) = 50196LL;
  HIDWORD(v4[7]) = 1;
  result = sub_18057E01C(v4, &v5, &v6, 0LL);
  if ( (int)result >= 0 )
    return v5 != 1 ? 0x800704C7 : 0;
  return result;
}
