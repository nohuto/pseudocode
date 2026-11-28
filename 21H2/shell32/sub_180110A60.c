/*
 * XREFs of sub_180110A60 @ 0x180110A60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180110A60(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1360) |= a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1296) + 72LL))(*(_QWORD *)(a1 + 1296));
  return 0LL;
}
