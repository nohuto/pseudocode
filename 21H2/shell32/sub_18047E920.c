/*
 * XREFs of sub_18047E920 @ 0x18047E920
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047E920(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD); // rdi
  int v6; // ebx

  v5 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a3 + 192LL);
  v6 = v5(a3, a2, 0LL);
  return (unsigned int)v5(a3, a1, 0LL) - v6;
}
