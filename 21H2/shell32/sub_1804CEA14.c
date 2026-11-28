/*
 * XREFs of sub_1804CEA14 @ 0x1804CEA14
 * Callers:
 *     sub_1804CD7C0 @ 0x1804CD7C0 (sub_1804CD7C0.c)
 *     sub_1804CEF60 @ 0x1804CEF60 (sub_1804CEF60.c)
 *     sub_1804CEF80 @ 0x1804CEF80 (sub_1804CEF80.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804CE940 @ 0x1804CE940 (sub_1804CE940.c)
 */

__int64 __fastcall sub_1804CEA14(__int64 a1, __int64 a2, const PROPERTYKEY *a3, PWSTR *a4)
{
  int v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v5 = sub_1804CE940(a1, a2, a3, (__int64)&propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a4);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
