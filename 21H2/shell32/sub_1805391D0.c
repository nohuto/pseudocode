/*
 * XREFs of sub_1805391D0 @ 0x1805391D0
 * Callers:
 *     sub_18020ECC4 @ 0x18020ECC4 (sub_18020ECC4.c)
 *     sub_18029D0DC @ 0x18029D0DC (sub_18029D0DC.c)
 *     sub_1802DF66C @ 0x1802DF66C (sub_1802DF66C.c)
 * Callees:
 *     sub_1800F017C @ 0x1800F017C (sub_1800F017C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C3B4 @ 0x18020C3B4 (sub_18020C3B4.c)
 */

__int64 __fastcall sub_1805391D0(IUnknown *a1, IUnknown **a2)
{
  int v4; // ebx
  IUnknown *v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = sub_1800F017C(a1, a2);
  if ( v4 < 0 )
  {
    v4 = sub_18020C3B4((__int64)a1, &v6);
    if ( v4 >= 0 )
    {
      v4 = sub_1800F017C(v6, a2);
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
    }
  }
  return (unsigned int)v4;
}
