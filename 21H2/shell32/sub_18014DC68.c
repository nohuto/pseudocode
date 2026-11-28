/*
 * XREFs of sub_18014DC68 @ 0x18014DC68
 * Callers:
 *     sub_18014C120 @ 0x18014C120 (sub_18014C120.c)
 *     sub_18014C140 @ 0x18014C140 (sub_18014C140.c)
 *     sub_18014C160 @ 0x18014C160 (sub_18014C160.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014DC68(__int64 a1, _DWORD *a2)
{
  *a2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  return 0LL;
}
