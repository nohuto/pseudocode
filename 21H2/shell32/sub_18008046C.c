/*
 * XREFs of sub_18008046C @ 0x18008046C
 * Callers:
 *     sub_180080050 @ 0x180080050 (sub_180080050.c)
 * Callees:
 *     sub_1801111A0 @ 0x1801111A0 (sub_1801111A0.c)
 *     sub_1801117A0 @ 0x1801117A0 (sub_1801117A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 *     memset @ 0x18011552C (memset.c)
 */

LPVOID __fastcall sub_18008046C(__int64 a1, void (*a2)(void))
{
  LPVOID v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704738, 0, &v5, &v4) && v5 )
  {
    v4 = &unk_180704740;
    memset(&unk_180704740, 0, 0x4B8uLL);
    sub_1801117A0(&unk_180704740);
    atexit(a2);
    sub_1801111A0(&unk_180704740);
    InitOnceComplete(&stru_180704738, 0, &unk_180704740);
  }
  return v4;
}
