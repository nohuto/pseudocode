/*
 * XREFs of sub_1801D7560 @ 0x1801D7560
 * Callers:
 *     sub_1801D743C @ 0x1801D743C (sub_1801D743C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HLOCAL __fastcall sub_1801D7560(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( *(_QWORD *)a4 )
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))a4)(a1, a2, a3, *(_QWORD *)(a4 + 8));
  return LocalFree((HLOCAL)(a2 - *(unsigned int *)(*(_QWORD *)a1 + 8LL) - 12));
}
