/*
 * XREFs of sub_180120B1C @ 0x180120B1C
 * Callers:
 *     sub_18004291C @ 0x18004291C (sub_18004291C.c)
 *     sub_1800A13B0 @ 0x1800A13B0 (sub_1800A13B0.c)
 *     sub_1800CAC84 @ 0x1800CAC84 (sub_1800CAC84.c)
 *     sub_180121030 @ 0x180121030 (sub_180121030.c)
 *     sub_180121230 @ 0x180121230 (sub_180121230.c)
 * Callees:
 *     sub_1800498A4 @ 0x1800498A4 (sub_1800498A4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180120B1C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  NTSTATUS (__cdecl *v6)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG); // r10
  HMODULE v9; // rax

  v6 = NtQueryWnfStateData_0;
  if ( NtQueryWnfStateData_0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))v6)(a1, 0LL, 0LL, a4, a5, a6);
  v9 = sub_1800498A4();
  NtQueryWnfStateData_0 = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG))GetProcAddress(v9, "NtQueryWnfStateData");
  v6 = NtQueryWnfStateData_0;
  if ( NtQueryWnfStateData_0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))v6)(a1, 0LL, 0LL, a4, a5, a6);
  else
    return 3221225785LL;
}
