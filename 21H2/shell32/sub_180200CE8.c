/*
 * XREFs of sub_180200CE8 @ 0x180200CE8
 * Callers:
 *     sub_1802026A0 @ 0x1802026A0 (sub_1802026A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 */

__int64 __fastcall sub_180200CE8(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 136LL))(*a1, *a2);
  if ( (int)result < 0 )
    sub_1801E06CC(result);
  return result;
}
