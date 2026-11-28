/*
 * XREFs of sub_1805304E0 @ 0x1805304E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805300C0 @ 0x1805300C0 (sub_1805300C0.c)
 */

HRESULT __fastcall sub_1805304E0(__int64 a1, VARIANTARG *a2, _QWORD *a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = sub_1805300C0(a1, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
      return -2147352573;
    else
      return (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 248LL))(a1, a3);
  }
  return result;
}
