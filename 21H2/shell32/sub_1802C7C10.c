/*
 * XREFs of sub_1802C7C10 @ 0x1802C7C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802C7C10(__int64 a1, IUnknown *a2)
{
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  (*(void (__fastcall **)(__int64, __int64, _QWORD, IUnknown *))(*(_QWORD *)(a1 - 32) + 24LL))(a1 - 32, 39LL, 0LL, a2);
  return 0LL;
}
