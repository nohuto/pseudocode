/*
 * XREFs of sub_18000B1F0 @ 0x18000B1F0
 * Callers:
 *     sub_180009B90 @ 0x180009B90 (sub_180009B90.c)
 *     sub_18000AAF4 @ 0x18000AAF4 (sub_18000AAF4.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_180055C20 @ 0x180055C20 (sub_180055C20.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_180201C20 @ 0x180201C20 (sub_180201C20.c)
 *     sub_180203240 @ 0x180203240 (sub_180203240.c)
 *     sub_1802D8078 @ 0x1802D8078 (sub_1802D8078.c)
 *     sub_180495560 @ 0x180495560 (sub_180495560.c)
 *     sub_18058DFF0 @ 0x18058DFF0 (sub_18058DFF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000B1F0(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
