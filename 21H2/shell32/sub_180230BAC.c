/*
 * XREFs of sub_180230BAC @ 0x180230BAC
 * Callers:
 *     sub_18022DB54 @ 0x18022DB54 (sub_18022DB54.c)
 *     sub_18022E328 @ 0x18022E328 (sub_18022E328.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180230BAC(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax

  v6 = sub_180040E20(*(_QWORD *)(a1 + 1184), a2);
  if ( v6 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(v6 + 24))(*(_QWORD *)(v6 + 24), a3, a4);
  else
    return 2147500037LL;
}
