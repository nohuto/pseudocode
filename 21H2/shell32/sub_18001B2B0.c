/*
 * XREFs of sub_18001B2B0 @ 0x18001B2B0
 * Callers:
 *     sub_180158BC0 @ 0x180158BC0 (sub_180158BC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001B2B0(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
}
