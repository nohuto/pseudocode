/*
 * XREFs of sub_1802111C0 @ 0x1802111C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020AB30 @ 0x18020AB30 (sub_18020AB30.c)
 *     sub_18021ACF8 @ 0x18021ACF8 (sub_18021ACF8.c)
 *     sub_18021AFB0 @ 0x18021AFB0 (sub_18021AFB0.c)
 */

__int64 __fastcall sub_1802111C0(__int64 a1, int a2, const PROPERTYKEY *a3)
{
  IUnknown *v3; // rdi

  v3 = (IUnknown *)(a1 - 328);
  if ( a2 )
  {
    GetFocus();
    sub_18021AFB0(v3);
  }
  else
  {
    sub_18020AB30((__int64)v3, a3);
    sub_18021ACF8(v3, a3);
  }
  return 0LL;
}
