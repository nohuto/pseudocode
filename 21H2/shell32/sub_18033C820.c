/*
 * XREFs of sub_18033C820 @ 0x18033C820
 * Callers:
 *     sub_1801589C0 @ 0x1801589C0 (sub_1801589C0.c)
 *     sub_18033C528 @ 0x18033C528 (sub_18033C528.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033C820(__int64 a1, int a2, int a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx

  v4 = *(_QWORD *)(a1 + 272);
  v5 = a2 | 2;
  if ( v4 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, v5);
  return sub_180019660(a1, v5, a3);
}
