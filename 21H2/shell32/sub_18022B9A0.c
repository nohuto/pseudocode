/*
 * XREFs of sub_18022B9A0 @ 0x18022B9A0
 * Callers:
 *     sub_180228F10 @ 0x180228F10 (sub_180228F10.c)
 *     sub_18022A1D0 @ 0x18022A1D0 (sub_18022A1D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022B9A0(__int64 a1, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 64) + 88LL))(
    *(_QWORD *)(a1 + 64),
    a3,
    2LL,
    2LL);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 128LL))(*(_QWORD *)(a1 + 64), a2);
  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 64) + 88LL))(
    *(_QWORD *)(a1 + 64),
    a2,
    3LL,
    3LL);
  return 0LL;
}
