/*
 * XREFs of sub_180022870 @ 0x180022870
 * Callers:
 *     sub_180022734 @ 0x180022734 (sub_180022734.c)
 *     sub_180023FA0 @ 0x180023FA0 (sub_180023FA0.c)
 *     sub_18002653C @ 0x18002653C (sub_18002653C.c)
 *     sub_18043FBBC @ 0x18043FBBC (sub_18043FBBC.c)
 * Callees:
 *     sub_1800228C4 @ 0x1800228C4 (sub_1800228C4.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180022870(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 result; // rax

  v1 = a1 + 296;
  v3 = *(_QWORD *)(a1 + 296);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
    sub_1800593E8(v1, 0LL);
    return sub_1800228C4(a1, 1LL);
  }
  return result;
}
