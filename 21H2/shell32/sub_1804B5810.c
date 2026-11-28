/*
 * XREFs of sub_1804B5810 @ 0x1804B5810
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B5810(_QWORD *a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 56LL))(
           a2,
           a1[1],
           a1[2],
           0LL,
           a1[3]);
}
