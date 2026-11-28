/*
 * XREFs of sub_180120BA4 @ 0x180120BA4
 * Callers:
 *     sub_1800A13B0 @ 0x1800A13B0 (sub_1800A13B0.c)
 *     sub_1800CAC84 @ 0x1800CAC84 (sub_1800CAC84.c)
 *     sub_180121030 @ 0x180121030 (sub_180121030.c)
 * Callees:
 *     sub_1800498A4 @ 0x1800498A4 (sub_1800498A4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180120BA4(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5, int a6, int a7)
{
  NTSTATUS (__cdecl *v7)(PCWNF_STATE_NAME, const void *, ULONG, PCWNF_TYPE_ID, const void *, WNF_CHANGE_STAMP, LOGICAL); // r10
  HMODULE v11; // rax

  v7 = NtUpdateWnfStateData;
  if ( NtUpdateWnfStateData )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))v7)(
             a1,
             a2,
             a3,
             0LL,
             0LL,
             a6,
             a7);
  v11 = sub_1800498A4();
  NtUpdateWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, const void *, ULONG, PCWNF_TYPE_ID, const void *, WNF_CHANGE_STAMP, LOGICAL))GetProcAddress(v11, "NtUpdateWnfStateData");
  v7 = NtUpdateWnfStateData;
  if ( NtUpdateWnfStateData )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))v7)(
             a1,
             a2,
             a3,
             0LL,
             0LL,
             a6,
             a7);
  else
    return 3221225785LL;
}
