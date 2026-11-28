/*
 * XREFs of sub_180530790 @ 0x180530790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805300C0 @ 0x1805300C0 (sub_1805300C0.c)
 */

HRESULT __fastcall sub_180530790(__int64 a1, VARIANTARG *a2, VARIANTARG *a3)
{
  HRESULT result; // eax

  VariantInit(a3);
  result = sub_1805300C0(a1, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
    {
      return -2147352573;
    }
    else
    {
      a3->vt = 3;
      a3->lVal = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 272LL))(a1);
      return 0;
    }
  }
  return result;
}
