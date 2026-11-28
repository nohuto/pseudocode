/*
 * XREFs of sub_180389650 @ 0x180389650
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18038979C @ 0x18038979C (sub_18038979C.c)
 *     sub_18038BB3C @ 0x18038BB3C (sub_18038BB3C.c)
 *     sub_18038BDA8 @ 0x18038BDA8 (sub_18038BDA8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180389650(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // ebx
  int v11; // eax
  PROPVARIANT propvar2; // [rsp+30h] [rbp-78h] BYREF
  PROPVARIANT propvar1; // [rsp+48h] [rbp-60h] BYREF

  v8 = sub_18038BB3C(a1, a3);
  if ( v8 == (unsigned int)sub_18038BB3C(v9, a4) )
  {
    memset(&propvar1, 0, sizeof(propvar1));
    v10 = sub_18038BDA8(a1 - 24, a3, &unk_18062EC70, &propvar1);
    if ( v10 >= 0 )
    {
      memset(&propvar2, 0, sizeof(propvar2));
      v10 = sub_18038BDA8(a1 - 24, a4, &unk_18062EC70, &propvar2);
      if ( v10 >= 0 )
      {
        v11 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
        if ( v11 >= 0 )
          v10 = v11 > 0;
        else
          v10 = 0xFFFF;
      }
      PropVariantClear(&propvar2);
    }
    PropVariantClear(&propvar1);
  }
  else
  {
    v10 = 0xFFFF;
  }
  return sub_18038979C(
           v10,
           (unsigned int)a1 & (unsigned int)((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 24) >> 64),
           a2,
           a3,
           a4);
}
