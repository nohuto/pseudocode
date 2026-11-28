/*
 * XREFs of sub_1800BFC64 @ 0x1800BFC64
 * Callers:
 *     sub_18005F7F4 @ 0x18005F7F4 (sub_18005F7F4.c)
 *     sub_180068C20 @ 0x180068C20 (sub_180068C20.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x1800BFC9C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 *     sub_1800C43D8 @ 0x1800C43D8 (sub_1800C43D8.c)
 *     sub_1800C5A60 @ 0x1800C5A60 (sub_1800C5A60.c)
 *     sub_1800C5B00 @ 0x1800C5B00 (sub_1800C5B00.c)
 *     sub_18044E580 @ 0x18044E580 (sub_18044E580.c)
 *     sub_18044F090 @ 0x18044F090 (sub_18044F090.c)
 *     sub_1804506D0 @ 0x1804506D0 (sub_1804506D0.c)
 *     sub_180450B80 @ 0x180450B80 (sub_180450B80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BFC64(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 120LL))(a1, &v3) >= 0 )
    return v3;
  return v1;
}
