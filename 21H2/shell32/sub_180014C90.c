/*
 * XREFs of sub_180014C90 @ 0x180014C90
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 *     sub_1800147DC @ 0x1800147DC (sub_1800147DC.c)
 *     sub_1800149E0 @ 0x1800149E0 (sub_1800149E0.c)
 *     sub_180014A20 @ 0x180014A20 (sub_180014A20.c)
 *     sub_180014AB0 @ 0x180014AB0 (sub_180014AB0.c)
 *     sub_180014C18 @ 0x180014C18 (sub_180014C18.c)
 *     sub_18059D050 @ 0x18059D050 (sub_18059D050.c)
 *     sub_18059D274 @ 0x18059D274 (sub_18059D274.c)
 *     sub_18059D700 @ 0x18059D700 (sub_18059D700.c)
 *     sub_18059E000 @ 0x18059E000 (sub_18059E000.c)
 *     sub_18059E178 @ 0x18059E178 (sub_18059E178.c)
 *     sub_18059E280 @ 0x18059E280 (sub_18059E280.c)
 *     sub_18059F8B4 @ 0x18059F8B4 (sub_18059F8B4.c)
 *     sub_18059F950 @ 0x18059F950 (sub_18059F950.c)
 *     sub_18059F9E8 @ 0x18059F9E8 (sub_18059F9E8.c)
 *     sub_18059FA84 @ 0x18059FA84 (sub_18059FA84.c)
 *     sub_18059FAE4 @ 0x18059FAE4 (sub_18059FAE4.c)
 *     sub_18059FB7C @ 0x18059FB7C (sub_18059FB7C.c)
 *     sub_1805A3500 @ 0x1805A3500 (sub_1805A3500.c)
 *     sub_1805A4708 @ 0x1805A4708 (sub_1805A4708.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_180014C90(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704008, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180704010;
    qword_180704010 = (__int64)&off_1805AD6F0;
    qword_180704028 = (__int64)&unk_1807005D0;
    atexit(a2);
    sub_1800538D0(&qword_180704010, qword_180704028);
    InitOnceComplete(&stru_180704008, 0, &qword_180704010);
  }
  return v4;
}
