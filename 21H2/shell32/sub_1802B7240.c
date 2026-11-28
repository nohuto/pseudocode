/*
 * XREFs of sub_1802B7240 @ 0x1802B7240
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B6ABC @ 0x1802B6ABC (sub_1802B6ABC.c)
 */

__int64 __fastcall sub_1802B7240(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v1 = *(_QWORD *)(a1 + 72);
  v2 = -2147418113;
  if ( v1 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 120LL))(v1);
  else
    sub_1802B6ABC(2147549183LL);
  return v2;
}
