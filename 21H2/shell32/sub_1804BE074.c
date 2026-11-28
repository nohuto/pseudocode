/*
 * XREFs of sub_1804BE074 @ 0x1804BE074
 * Callers:
 *     sub_1804BDE00 @ 0x1804BDE00 (sub_1804BDE00.c)
 *     sub_1804BFC10 @ 0x1804BFC10 (sub_1804BFC10.c)
 *     sub_1804C01A0 @ 0x1804C01A0 (sub_1804C01A0.c)
 *     sub_1804C0680 @ 0x1804C0680 (sub_1804C0680.c)
 *     sub_1804C13B0 @ 0x1804C13B0 (sub_1804C13B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804BE074(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
