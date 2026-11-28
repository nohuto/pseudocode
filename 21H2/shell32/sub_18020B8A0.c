/*
 * XREFs of sub_18020B8A0 @ 0x18020B8A0
 * Callers:
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 *     sub_18020F060 @ 0x18020F060 (sub_18020F060.c)
 *     sub_180210A20 @ 0x180210A20 (sub_180210A20.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18020B8A0(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1296) + 24LL))(*(_QWORD *)(a1 + 1296));
  return (unsigned int)sub_1800B2248(a2, (__int64)&xmmword_180622258) != 0;
}
