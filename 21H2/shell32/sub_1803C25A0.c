/*
 * XREFs of sub_1803C25A0 @ 0x1803C25A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C25A0(__int64 a1, _QWORD *a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 24LL))(*(_QWORD *)(a1 + 40));
  LODWORD(a2) = sub_1800358A8(*(char **)(a1 + 32), a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 32LL))(*(_QWORD *)(a1 + 40));
  return (unsigned int)a2;
}
