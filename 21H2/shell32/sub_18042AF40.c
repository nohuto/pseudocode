/*
 * XREFs of sub_18042AF40 @ 0x18042AF40
 * Callers:
 *     sub_1801E6CF0 @ 0x1801E6CF0 (sub_1801E6CF0.c)
 *     sub_180428790 @ 0x180428790 (sub_180428790.c)
 * Callees:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180428C40 @ 0x180428C40 (sub_180428C40.c)
 */

__int64 __fastcall sub_18042AF40(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        const IID *a3,
        void **a4)
{
  int v7; // ebx
  PROPVARIANT propvar; // [rsp+30h] [rbp-58h] BYREF
  PROPERTYKEY key; // [rsp+48h] [rbp-40h] BYREF

  v7 = sub_180428C40(a2, (__int64)&key);
  if ( v7 >= 0 )
  {
    memset(&propvar, 0, sizeof(propvar));
    v7 = sub_180026198(a2, (__int64)&propvar);
    if ( v7 >= 0 )
    {
      v7 = PSCreateSimplePropertyChange(PKA_SET, &key, &propvar, a3, a4);
      PropVariantClear(&propvar);
    }
  }
  return (unsigned int)v7;
}
