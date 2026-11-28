/*
 * XREFs of sub_1800E7A60 @ 0x1800E7A60
 * Callers:
 *     SHELL32_61 @ 0x1800E7830 (SHELL32_61.c)
 *     sub_1800E79EC @ 0x1800E79EC (sub_1800E79EC.c)
 *     sub_18028C644 @ 0x18028C644 (sub_18028C644.c)
 *     sub_18028C69C @ 0x18028C69C (sub_18028C69C.c)
 *     sub_18028D3D0 @ 0x18028D3D0 (sub_18028D3D0.c)
 *     sub_18028D720 @ 0x18028D720 (sub_18028D720.c)
 *     sub_18028E150 @ 0x18028E150 (sub_18028E150.c)
 *     sub_18028E284 @ 0x18028E284 (sub_18028E284.c)
 *     sub_18028E384 @ 0x18028E384 (sub_18028E384.c)
 *     sub_18028E490 @ 0x18028E490 (sub_18028E490.c)
 *     sub_18028E5A0 @ 0x18028E5A0 (sub_18028E5A0.c)
 *     sub_18028E7C0 @ 0x18028E7C0 (sub_18028E7C0.c)
 *     sub_18028E9E0 @ 0x18028E9E0 (sub_18028E9E0.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_1800E7A60(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704C70, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180704C78;
    qword_180704C78 = (__int64)&off_1805AD6F0;
    qword_180704C90 = (__int64)&unk_1807001C0;
    atexit(a2);
    sub_1800538D0(&qword_180704C78, qword_180704C90);
    InitOnceComplete(&stru_180704C70, 0, &qword_180704C78);
  }
  return v4;
}
