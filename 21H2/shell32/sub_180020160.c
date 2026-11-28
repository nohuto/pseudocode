/*
 * XREFs of sub_180020160 @ 0x180020160
 * Callers:
 *     sub_180011F40 @ 0x180011F40 (sub_180011F40.c)
 *     sub_180153F80 @ 0x180153F80 (sub_180153F80.c)
 *     sub_180153F90 @ 0x180153F90 (sub_180153F90.c)
 *     sub_180153FA0 @ 0x180153FA0 (sub_180153FA0.c)
 *     sub_180153FB0 @ 0x180153FB0 (sub_180153FB0.c)
 *     sub_180153FC0 @ 0x180153FC0 (sub_180153FC0.c)
 *     sub_180153FD0 @ 0x180153FD0 (sub_180153FD0.c)
 *     sub_1801E72B0 @ 0x1801E72B0 (sub_1801E72B0.c)
 *     sub_180311B80 @ 0x180311B80 (sub_180311B80.c)
 *     sub_180313F30 @ 0x180313F30 (sub_180313F30.c)
 *     sub_180313F90 @ 0x180313F90 (sub_180313F90.c)
 *     sub_180315BB0 @ 0x180315BB0 (sub_180315BB0.c)
 *     sub_180315DA0 @ 0x180315DA0 (sub_180315DA0.c)
 *     sub_180315E30 @ 0x180315E30 (sub_180315E30.c)
 *     sub_180315EB0 @ 0x180315EB0 (sub_180315EB0.c)
 *     sub_180315F40 @ 0x180315F40 (sub_180315F40.c)
 *     sub_18033CC80 @ 0x18033CC80 (sub_18033CC80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180020160(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 49);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
