/*
 * XREFs of sub_18000E170 @ 0x18000E170
 * Callers:
 *     sub_18000DCA8 @ 0x18000DCA8 (sub_18000DCA8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18000E170(__int64 a1, __int64 a2)
{
  return (*(int (__fastcall **)(__int64, _QWORD, const wchar_t *))(*(_QWORD *)a2 + 56LL))(a2, 0LL, L"NeverDefault") >= 0;
}
