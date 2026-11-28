/*
 * XREFs of sub_18048F770 @ 0x18048F770
 * Callers:
 *     sub_18048A59C @ 0x18048A59C (sub_18048A59C.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18048F770(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64),
        __int64 a4)
{
  int v7; // edi

  v7 = (**a3)(a3, &unk_18066E478, a1 + 56);
  if ( v7 >= 0 )
  {
    sub_1800593E8((_QWORD *)(a1 + 48), a2);
    *(_QWORD *)(a1 + 40) = a4;
  }
  return (unsigned int)v7;
}
