/*
 * XREFs of sub_1800BFBFC @ 0x1800BFBFC
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_18004D488 @ 0x18004D488 (sub_18004D488.c)
 *     sub_180068C20 @ 0x180068C20 (sub_180068C20.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x1800BFC9C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_1800C1AD0 @ 0x1800C1AD0 (sub_1800C1AD0.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     sub_1800C2D70 @ 0x1800C2D70 (sub_1800C2D70.c)
 *     sub_180213EC0 @ 0x180213EC0 (sub_180213EC0.c)
 *     sub_18044DF90 @ 0x18044DF90 (sub_18044DF90.c)
 *     sub_18044E6B0 @ 0x18044E6B0 (sub_18044E6B0.c)
 *     sub_18044E7B0 @ 0x18044E7B0 (sub_18044E7B0.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 *     sub_180451950 @ 0x180451950 (sub_180451950.c)
 *     sub_180455068 @ 0x180455068 (sub_180455068.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BFBFC(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+40h] [rbp-28h] BYREF
  int v3; // [rsp+44h] [rbp-24h] BYREF
  __int64 v4; // [rsp+48h] [rbp-20h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, __int64 *, int *))(*(_QWORD *)a1 + 32LL))(
      a1,
      0LL,
      1LL,
      &v2,
      &v4,
      &v3);
    return v2;
  }
  return result;
}
