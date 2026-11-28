/*
 * XREFs of sub_18010CAC4 @ 0x18010CAC4
 * Callers:
 *     sub_18010CA40 @ 0x18010CA40 (sub_18010CA40.c)
 *     sub_1802F410C @ 0x1802F410C (sub_1802F410C.c)
 *     sub_1802F4190 @ 0x1802F4190 (sub_1802F4190.c)
 *     sub_1802F4214 @ 0x1802F4214 (sub_1802F4214.c)
 *     sub_1802F4298 @ 0x1802F4298 (sub_1802F4298.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010CAC4(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805C63B8;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
