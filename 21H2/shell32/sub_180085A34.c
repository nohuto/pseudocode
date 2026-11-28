/*
 * XREFs of sub_180085A34 @ 0x180085A34
 * Callers:
 *     sub_180085890 @ 0x180085890 (sub_180085890.c)
 *     sub_180085914 @ 0x180085914 (sub_180085914.c)
 *     sub_18008599C @ 0x18008599C (sub_18008599C.c)
 *     sub_180085A14 @ 0x180085A14 (sub_180085A14.c)
 *     sub_180085BB0 @ 0x180085BB0 (sub_180085BB0.c)
 *     sub_18027DA98 @ 0x18027DA98 (sub_18027DA98.c)
 *     sub_18027DB1C @ 0x18027DB1C (sub_18027DB1C.c)
 *     sub_18027DECC @ 0x18027DECC (sub_18027DECC.c)
 *     sub_1802828C0 @ 0x1802828C0 (sub_1802828C0.c)
 *     sub_180283AEC @ 0x180283AEC (sub_180283AEC.c)
 *     sub_180283B9C @ 0x180283B9C (sub_180283B9C.c)
 *     sub_180283CA0 @ 0x180283CA0 (sub_180283CA0.c)
 *     sub_1802890EC @ 0x1802890EC (sub_1802890EC.c)
 *     sub_1802A6080 @ 0x1802A6080 (sub_1802A6080.c)
 *     sub_1802A6138 @ 0x1802A6138 (sub_1802A6138.c)
 *     sub_1802A74F0 @ 0x1802A74F0 (sub_1802A74F0.c)
 *     sub_1802A7F78 @ 0x1802A7F78 (sub_1802A7F78.c)
 *     sub_1802A8090 @ 0x1802A8090 (sub_1802A8090.c)
 *     sub_180549018 @ 0x180549018 (sub_180549018.c)
 *     sub_1805492E8 @ 0x1805492E8 (sub_1805492E8.c)
 *     sub_1805493A0 @ 0x1805493A0 (sub_1805493A0.c)
 *     sub_1805494B0 @ 0x1805494B0 (sub_1805494B0.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_180085A34(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180703AA8, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180703AB0;
    qword_180703AB0 = (__int64)&off_1805B3340;
    qword_180703AC8 = (__int64)&unk_180700188;
    atexit(a2);
    sub_1800538D0(&qword_180703AB0, qword_180703AC8);
    InitOnceComplete(&stru_180703AA8, 0, &qword_180703AB0);
  }
  return v4;
}
