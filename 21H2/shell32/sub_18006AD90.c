/*
 * XREFs of sub_18006AD90 @ 0x18006AD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006AD90(__int64 a1)
{
  __int64 v2; // rcx

  sub_1800BE110(a1 - 256, 221LL, 0LL);
  v2 = *(_QWORD *)(a1 + 960);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 384LL))(v2);
  return 0LL;
}
