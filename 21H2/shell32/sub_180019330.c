/*
 * XREFs of sub_180019330 @ 0x180019330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180019330(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax

  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  return (*(__int16 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)a3 + 56LL))(a3, 0LL, v5, v6);
}
