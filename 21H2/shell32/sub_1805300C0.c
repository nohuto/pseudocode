/*
 * XREFs of sub_1805300C0 @ 0x1805300C0
 * Callers:
 *     sub_180530150 @ 0x180530150 (sub_180530150.c)
 *     sub_180530270 @ 0x180530270 (sub_180530270.c)
 *     sub_180530370 @ 0x180530370 (sub_180530370.c)
 *     sub_1805303A0 @ 0x1805303A0 (sub_1805303A0.c)
 *     sub_180530440 @ 0x180530440 (sub_180530440.c)
 *     sub_1805304B0 @ 0x1805304B0 (sub_1805304B0.c)
 *     sub_1805304E0 @ 0x1805304E0 (sub_1805304E0.c)
 *     sub_180530620 @ 0x180530620 (sub_180530620.c)
 *     sub_180530680 @ 0x180530680 (sub_180530680.c)
 *     sub_1805306B0 @ 0x1805306B0 (sub_1805306B0.c)
 *     sub_180530790 @ 0x180530790 (sub_180530790.c)
 *     sub_180530830 @ 0x180530830 (sub_180530830.c)
 *     sub_1805308A0 @ 0x1805308A0 (sub_1805308A0.c)
 *     sub_180530970 @ 0x180530970 (sub_180530970.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1805300C0(__int64 a1, VARIANTARG *a2)
{
  HRESULT result; // eax
  VARTYPE vt; // dx

  result = 0;
  vt = a2->vt;
  if ( vt == 16396 )
  {
    while ( result >= 0 )
    {
      result = VariantCopy(a2, a2->pvarVal);
      vt = a2->vt;
      if ( a2->vt != 16396 )
      {
        if ( result < 0 )
          return result;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    if ( vt == 3
      && a2->lVal >= 0
      && a2->lVal < (signed int)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 240LL))(a1) + 1) )
    {
      return 0;
    }
    else
    {
      return -2147024809;
    }
  }
  return result;
}
