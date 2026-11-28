/*
 * XREFs of sub_180238894 @ 0x180238894
 * Callers:
 *     sub_180234834 @ 0x180234834 (sub_180234834.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E46F0 @ 0x1801E46F0 (sub_1801E46F0.c)
 *     sub_180235938 @ 0x180235938 (sub_180235938.c)
 *     sub_180545F6C @ 0x180545F6C (sub_180545F6C.c)
 */

__int64 __fastcall sub_180238894(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        PROPVARIANT *a3,
        __int64 a4,
        int *a5)
{
  int v8; // ebx
  int v9; // eax
  int v10; // edx
  int v12; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v13; // [rsp+64h] [rbp-64h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-60h] BYREF
  PROPERTYKEY v15; // [rsp+80h] [rbp-48h] BYREF

  *a5 = 0;
  v8 = sub_1801E46F0(a2, (__int64)&v15, &v13, (__int64)&pvar);
  if ( v8 >= 0 )
  {
    v9 = sub_180545F6C(a2, &v12);
    v10 = v12;
    if ( v9 < 0 )
      v10 = 0;
    v8 = sub_180235938(a4, &pvar, a3, v13, &v15, 0, 0, 0LL, 0, v10, a5);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v8;
}
