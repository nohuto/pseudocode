/*
 * XREFs of sub_1804F525C @ 0x1804F525C
 * Callers:
 *     sub_1804EFCF8 @ 0x1804EFCF8 (sub_1804EFCF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804F4FF4 @ 0x1804F4FF4 (sub_1804F4FF4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F525C(VARIANTARG *pvarSrc, LPSTREAM pStm, VARTYPE a3)
{
  HRESULT v4; // ebx
  VARIANTARG pvargDest; // [rsp+20h] [rbp-38h] BYREF

  if ( !a3 || a3 == pvarSrc->vt )
    return sub_1804F4FF4(pvarSrc, pStm);
  memset(&pvargDest, 0, sizeof(pvargDest));
  pvargDest.vt = 0;
  v4 = VariantChangeType(&pvargDest, pvarSrc, 0, a3);
  if ( v4 >= 0 )
    v4 = sub_1804F4FF4(&pvargDest, pStm);
  if ( pvargDest.vt == 4095 )
    pvargDest.vt = 8;
  VariantClear(&pvargDest);
  return (unsigned int)v4;
}
