/*
 * XREFs of sub_18038BE88 @ 0x18038BE88
 * Callers:
 *     sub_18038BBFC @ 0x18038BBFC (sub_18038BBFC.c)
 *     sub_18038C700 @ 0x18038C700 (sub_18038C700.c)
 *     sub_18038C720 @ 0x18038C720 (sub_18038C720.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18038BDA8 @ 0x18038BDA8 (sub_18038BDA8.c)
 */

__int64 __fastcall sub_18038BE88(__int64 a1, __int64 a2, const PROPERTYKEY *a3, PWSTR *a4)
{
  int v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v5 = sub_18038BDA8(a1, a2, a3, (__int64)&propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a4);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
