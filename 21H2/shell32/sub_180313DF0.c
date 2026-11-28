/*
 * XREFs of sub_180313DF0 @ 0x180313DF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180313700 @ 0x180313700 (sub_180313700.c)
 */

__int64 (__fastcall *__fastcall sub_180313DF0(
        HWND a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 *a6))(__int64, _QWORD, __int64, __int64)
{
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, __int64); // rbx

  if ( !a6 )
    return sub_180069978((__int64)a1, a2, a3, a4);
  (*(void (__fastcall **)(__int64 *))(*a6 + 8))(a6);
  v10 = sub_180313700(a6, a1, a2, a3, a4);
  (*(void (__fastcall **)(__int64 *))(*a6 + 16))(a6);
  return v10;
}
