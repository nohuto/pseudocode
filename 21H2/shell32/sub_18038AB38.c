/*
 * XREFs of sub_18038AB38 @ 0x18038AB38
 * Callers:
 *     sub_1803667F0 @ 0x1803667F0 (sub_1803667F0.c)
 *     sub_18038C1F0 @ 0x18038C1F0 (sub_18038C1F0.c)
 *     sub_1803B28D8 @ 0x1803B28D8 (sub_1803B28D8.c)
 *     sub_1804CEB70 @ 0x1804CEB70 (sub_1804CEB70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038B940 @ 0x18038B940 (sub_18038B940.c)
 *     sub_18038C008 @ 0x18038C008 (sub_18038C008.c)
 *     sub_18038C114 @ 0x18038C114 (sub_18038C114.c)
 */

char __fastcall sub_18038AB38(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  char v4; // bl
  void (*v5)(void); // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  if ( (int)sub_18038B940() >= 0 )
  {
    if ( (**a2)(a2, &stru_18062A548, &v7) >= 0 )
    {
      v4 = sub_18038C114(a1, v7);
      v5 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
LABEL_6:
      v5();
      return v4;
    }
    if ( (**a2)(a2, &stru_18062A558, &v8) >= 0 )
    {
      v4 = sub_18038C008(a1, v8);
      v5 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
      goto LABEL_6;
    }
  }
  return v4;
}
