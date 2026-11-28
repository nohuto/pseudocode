/*
 * XREFs of sub_1803EDFC0 @ 0x1803EDFC0
 * Callers:
 *     sub_1803EB640 @ 0x1803EB640 (sub_1803EB640.c)
 *     sub_1803EBAF0 @ 0x1803EBAF0 (sub_1803EBAF0.c)
 *     sub_1803EBE50 @ 0x1803EBE50 (sub_1803EBE50.c)
 *     sub_1803EBEA0 @ 0x1803EBEA0 (sub_1803EBEA0.c)
 *     sub_1803EC010 @ 0x1803EC010 (sub_1803EC010.c)
 *     sub_1803EC400 @ 0x1803EC400 (sub_1803EC400.c)
 *     sub_1803EC5D0 @ 0x1803EC5D0 (sub_1803EC5D0.c)
 *     sub_1803EC840 @ 0x1803EC840 (sub_1803EC840.c)
 *     sub_1803ED040 @ 0x1803ED040 (sub_1803ED040.c)
 *     sub_1803ED550 @ 0x1803ED550 (sub_1803ED550.c)
 *     sub_1803ED5F0 @ 0x1803ED5F0 (sub_1803ED5F0.c)
 *     sub_1803ED640 @ 0x1803ED640 (sub_1803ED640.c)
 *     sub_1803ED690 @ 0x1803ED690 (sub_1803ED690.c)
 *     sub_1803ED760 @ 0x1803ED760 (sub_1803ED760.c)
 *     sub_1803ED900 @ 0x1803ED900 (sub_1803ED900.c)
 *     sub_1803ED9E0 @ 0x1803ED9E0 (sub_1803ED9E0.c)
 *     sub_1803EDA40 @ 0x1803EDA40 (sub_1803EDA40.c)
 *     sub_1803EDAE0 @ 0x1803EDAE0 (sub_1803EDAE0.c)
 *     sub_1803EE038 @ 0x1803EE038 (sub_1803EE038.c)
 * Callees:
 *     sub_1803EE3B8 @ 0x1803EE3B8 (sub_1803EE3B8.c)
 */

HRESULT __fastcall sub_1803EDFC0(__int64 a1)
{
  HRESULT result; // eax

  result = sub_1803EE3B8(a1);
  if ( result < 0 )
    return SHCoCreateInstance_0(0LL, &stru_180625B80, 0LL, &stru_180620D80, (void **)(a1 + 176));
  return result;
}
