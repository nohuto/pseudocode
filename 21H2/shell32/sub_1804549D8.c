/*
 * XREFs of sub_1804549D8 @ 0x1804549D8
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180455380 @ 0x180455380 (sub_180455380.c)
 */

__int64 __fastcall sub_1804549D8(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax

  v4 = sub_180040E20(*(_QWORD *)(a1 + 176), a2);
  sub_180455380(v4, 0LL);
  if ( (unsigned int)sub_18004C7D0(*(int **)(a1 + 176), a2) )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 840LL))(*(_QWORD *)(a1 + 912), a2);
  else
    return 2147500037LL;
}
