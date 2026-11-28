/*
 * XREFs of sub_18006AE28 @ 0x18006AE28
 * Callers:
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 *     sub_18010ABE0 @ 0x18010ABE0 (sub_18010ABE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18006AE28(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // rbx
  __int64 v4; // rcx

  v2 = (IUnknown **)(a1 + 264);
  v4 = *(_QWORD *)(a1 + 264);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
  IUnknown_Set(v2, a2);
}
