/*
 * XREFs of sub_1800C2B80 @ 0x1800C2B80
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_180068C20 @ 0x180068C20 (sub_180068C20.c)
 *     sub_1800788E4 @ 0x1800788E4 (sub_1800788E4.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x1800BFC9C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_1800C5990 @ 0x1800C5990 (sub_1800C5990.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 * Callees:
 *     sub_1800C2CF4 @ 0x1800C2CF4 (sub_1800C2CF4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800C2B80(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 936) + 24LL))(
         *(_QWORD *)(a1 + 936),
         &unk_1806210F0,
         &v3) >= 0 )
    v1 = sub_1800C2CF4(v3);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v1;
}
