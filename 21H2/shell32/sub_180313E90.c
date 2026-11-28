/*
 * XREFs of sub_180313E90 @ 0x180313E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180313818 @ 0x180313818 (sub_180313818.c)
 */

__int64 (__fastcall *__fastcall sub_180313E90(
        __int64 a1,
        unsigned int a2,
        WPARAM a3,
        __int64 a4,
        int a5,
        __int64 a6))(__int64, _QWORD, __int64, __int64)
{
  __int64 v10; // rbx

  if ( !a6 )
    return sub_180069978(a1, a2, a3, a4);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
  v10 = sub_180313818(a6, a1, a2, a3, a4);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 16LL))(a6);
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v10;
}
