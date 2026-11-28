/*
 * XREFs of sub_1805309D0 @ 0x1805309D0
 * Callers:
 *     sub_18052FD50 @ 0x18052FD50 (sub_18052FD50.c)
 *     sub_18052FE20 @ 0x18052FE20 (sub_18052FE20.c)
 *     sub_18052FEA0 @ 0x18052FEA0 (sub_18052FEA0.c)
 *     sub_18052FF20 @ 0x18052FF20 (sub_18052FF20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805309D0(_QWORD *a1)
{
  HRESULT v2; // ebx
  ITypeLib *pptlib; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = LoadRegTypeLib(&LIBID_Accessibility, 1u, 0, 0, &pptlib);
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(ITypeLib *, const IID *, _QWORD *))pptlib->lpVtbl[2].QueryInterface)(
           pptlib,
           &stru_18061A638,
           a1);
    ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
  }
  return (unsigned int)v2;
}
