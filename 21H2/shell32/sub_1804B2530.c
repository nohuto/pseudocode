/*
 * XREFs of sub_1804B2530 @ 0x1804B2530
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B2530(__int64 a1, __int64 a2)
{
  int v3; // ebx

  v3 = sub_1800FE694((__int64 *)(a1 + 56), a2);
  if ( v3 >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return (unsigned int)v3;
}
