/*
 * XREFs of sub_18003C60C @ 0x18003C60C
 * Callers:
 *     sub_18003A35C @ 0x18003A35C (sub_18003A35C.c)
 *     sub_18003A6E0 @ 0x18003A6E0 (sub_18003A6E0.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x18003BF50 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_18003C0E0 @ 0x18003C0E0 (sub_18003C0E0.c)
 *     sub_18003C300 @ 0x18003C300 (sub_18003C300.c)
 *     sub_18003C3C0 @ 0x18003C3C0 (sub_18003C3C0.c)
 *     sub_18003C478 @ 0x18003C478 (sub_18003C478.c)
 *     sub_18003C50C @ 0x18003C50C (sub_18003C50C.c)
 *     sub_18003C5A0 @ 0x18003C5A0 (sub_18003C5A0.c)
 *     sub_18003C780 @ 0x18003C780 (sub_18003C780.c)
 *     sub_180049440 @ 0x180049440 (sub_180049440.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x180049A14 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_180049B04 @ 0x180049B04 (sub_180049B04.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 *     sub_18028F430 @ 0x18028F430 (sub_18028F430.c)
 *     sub_18028FD10 @ 0x18028FD10 (sub_18028FD10.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_18003C60C(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704C98, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180704CA0;
    qword_180704CA0 = (__int64)&off_1805B3340;
    qword_180704CB8 = (__int64)&unk_1807001F8;
    atexit(a2);
    sub_1800538D0(&qword_180704CA0, qword_180704CB8);
    InitOnceComplete(&stru_180704C98, 0, &qword_180704CA0);
  }
  return v4;
}
