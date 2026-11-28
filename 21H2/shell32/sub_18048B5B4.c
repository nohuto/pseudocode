/*
 * XREFs of sub_18048B5B4 @ 0x18048B5B4
 * Callers:
 *     sub_180490378 @ 0x180490378 (sub_180490378.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18048B5B4(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64), __int64 a3)
{
  int v6; // edi

  v6 = (**a2)(a2, &unk_1806366E0, (__int64)(a1 + 1));
  if ( v6 >= 0 )
  {
    sub_1800593E8(a1, (__int64)a2);
    sub_1800593E8(a1 + 2, a3);
  }
  return (unsigned int)v6;
}
