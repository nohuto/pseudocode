/*
 * XREFs of sub_1803B4C9C @ 0x1803B4C9C
 * Callers:
 *     sub_18038B340 @ 0x18038B340 (sub_18038B340.c)
 *     sub_18038B404 @ 0x18038B404 (sub_18038B404.c)
 *     sub_18038C1F0 @ 0x18038C1F0 (sub_18038C1F0.c)
 *     sub_1803B28D8 @ 0x1803B28D8 (sub_1803B28D8.c)
 *     sub_1803B3514 @ 0x1803B3514 (sub_1803B3514.c)
 *     sub_1804CEB70 @ 0x1804CEB70 (sub_1804CEB70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803B2770 @ 0x1803B2770 (sub_1803B2770.c)
 */

__int64 __fastcall sub_1803B4C9C(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), LPVOID *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = (**a1)(a1, &unk_18062A7A0, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_1803B2770(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
