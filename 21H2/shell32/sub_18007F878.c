/*
 * XREFs of sub_18007F878 @ 0x18007F878
 * Callers:
 *     sub_18007F7EC @ 0x18007F7EC (sub_18007F7EC.c)
 *     sub_180085E80 @ 0x180085E80 (sub_180085E80.c)
 *     sub_1802D7CCC @ 0x1802D7CCC (sub_1802D7CCC.c)
 *     sub_180347FA0 @ 0x180347FA0 (sub_180347FA0.c)
 *     sub_1803496A0 @ 0x1803496A0 (sub_1803496A0.c)
 *     sub_180349A3C @ 0x180349A3C (sub_180349A3C.c)
 *     sub_180349AE8 @ 0x180349AE8 (sub_180349AE8.c)
 *     sub_180349FB0 @ 0x180349FB0 (sub_180349FB0.c)
 *     sub_18034A960 @ 0x18034A960 (sub_18034A960.c)
 *     sub_18040A764 @ 0x18040A764 (sub_18040A764.c)
 *     sub_18043D908 @ 0x18043D908 (sub_18043D908.c)
 *     sub_18043D970 @ 0x18043D970 (sub_18043D970.c)
 *     sub_180448B90 @ 0x180448B90 (sub_180448B90.c)
 *     sub_180467A08 @ 0x180467A08 (sub_180467A08.c)
 *     sub_180467B90 @ 0x180467B90 (sub_180467B90.c)
 *     sub_180467CA0 @ 0x180467CA0 (sub_180467CA0.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_18007F878(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704C18, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180704C20;
    qword_180704C20 = (__int64)&off_1805B3340;
    qword_180704C38 = (__int64)&unk_180700268;
    atexit(a2);
    sub_1800538D0(&qword_180704C20, qword_180704C38);
    InitOnceComplete(&stru_180704C18, 0, &qword_180704C20);
  }
  return v4;
}
