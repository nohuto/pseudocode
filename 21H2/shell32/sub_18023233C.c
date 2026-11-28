/*
 * XREFs of sub_18023233C @ 0x18023233C
 * Callers:
 *     sub_18023333B @ 0x18023333B (sub_18023333B.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HLOCAL __fastcall sub_18023233C(__int64 *a1)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
  sub_180034C40(a1 + 1);
  LocalFree((HLOCAL)a1[18]);
  return LocalFree((HLOCAL)a1[21]);
}
