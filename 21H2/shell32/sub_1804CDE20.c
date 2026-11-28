/*
 * XREFs of sub_1804CDE20 @ 0x1804CDE20
 * Callers:
 *     sub_1804CC870 @ 0x1804CC870 (sub_1804CC870.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804CE940 @ 0x1804CE940 (sub_1804CE940.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804CDE20(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  int v6; // eax
  PROPVARIANT propvar2; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-40h] BYREF

  propvar1.vt = 0;
  v5 = sub_1804CE940(a1, a2, &xmmword_18062ECC8, &propvar1);
  if ( v5 >= 0 )
  {
    propvar2.vt = 0;
    v5 = sub_1804CE940(a1, a3, &xmmword_18062ECC8, &propvar2);
    if ( v5 >= 0 )
    {
      v6 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
      if ( v6 >= 0 )
        v5 = v6 > 0;
      else
        v5 = 0xFFFF;
    }
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  return (unsigned int)v5;
}
