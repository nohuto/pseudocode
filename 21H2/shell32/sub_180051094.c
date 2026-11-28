/*
 * XREFs of sub_180051094 @ 0x180051094
 * Callers:
 *     sub_180048AE0 @ 0x180048AE0 (sub_180048AE0.c)
 *     sub_180049CBC @ 0x180049CBC (sub_180049CBC.c)
 *     sub_180049DAC @ 0x180049DAC (sub_180049DAC.c)
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 *     sub_180050FC0 @ 0x180050FC0 (sub_180050FC0.c)
 *     sub_18005102C @ 0x18005102C (sub_18005102C.c)
 *     sub_180051248 @ 0x180051248 (sub_180051248.c)
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 *     sub_18012172C @ 0x18012172C (sub_18012172C.c)
 *     sub_18012A894 @ 0x18012A894 (sub_18012A894.c)
 *     sub_1801E9354 @ 0x1801E9354 (sub_1801E9354.c)
 *     sub_1801E9A50 @ 0x1801E9A50 (sub_1801E9A50.c)
 *     sub_1801EA310 @ 0x1801EA310 (sub_1801EA310.c)
 *     sub_1801EA420 @ 0x1801EA420 (sub_1801EA420.c)
 *     sub_1801EA530 @ 0x1801EA530 (sub_1801EA530.c)
 *     sub_1801EA640 @ 0x1801EA640 (sub_1801EA640.c)
 *     sub_1801EA860 @ 0x1801EA860 (sub_1801EA860.c)
 *     sub_1801EAD48 @ 0x1801EAD48 (sub_1801EAD48.c)
 *     sub_1802AF5B8 @ 0x1802AF5B8 (sub_1802AF5B8.c)
 *     sub_1802B0FD0 @ 0x1802B0FD0 (sub_1802B0FD0.c)
 *     sub_1802B1310 @ 0x1802B1310 (sub_1802B1310.c)
 *     sub_1802B19E4 @ 0x1802B19E4 (sub_1802B19E4.c)
 *     sub_1802B1A9C @ 0x1802B1A9C (sub_1802B1A9C.c)
 *     sub_1802B1BB4 @ 0x1802B1BB4 (sub_1802B1BB4.c)
 *     sub_1802B1E60 @ 0x1802B1E60 (sub_1802B1E60.c)
 *     sub_1802B2080 @ 0x1802B2080 (sub_1802B2080.c)
 *     sub_1803D340C @ 0x1803D340C (sub_1803D340C.c)
 *     sub_1803D34A0 @ 0x1803D34A0 (sub_1803D34A0.c)
 *     sub_1803D3550 @ 0x1803D3550 (sub_1803D3550.c)
 *     sub_1803D3780 @ 0x1803D3780 (sub_1803D3780.c)
 *     sub_180413CD8 @ 0x180413CD8 (sub_180413CD8.c)
 *     sub_180413D70 @ 0x180413D70 (sub_180413D70.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_180051094(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180702D18, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180702D20;
    qword_180702D20 = (__int64)&off_1805B3340;
    qword_180702D38 = (__int64)&unk_1806FFF90;
    atexit(a2);
    sub_1800538D0(&qword_180702D20, qword_180702D38);
    InitOnceComplete(&stru_180702D18, 0, &qword_180702D20);
  }
  return v4;
}
