/*
 * XREFs of _SHCreateMemoryStream@12 @ 0x69AF5E9F
 * Callers:
 *     ?Deserialize@HIDDENRECYCLEBINDATAV2@@SGJPBEGPAPAU1@@Z @ 0x69AF299E (-Deserialize@HIDDENRECYCLEBINDATAV2@@SGJPBEGPAPAU1@@Z.c)
 *     ?Serialize@HIDDENRECYCLEBINDATAV2@@QAEJPAPAEPAG@Z @ 0x69AF3FCE (-Serialize@HIDDENRECYCLEBINDATAV2@@QAEJPAPAEPAG@Z.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AAEJXZ @ 0x69BD71C6 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AAEJXZ.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@U3@W4EncodingOptions@@PAPAUIStream@@@Z @ 0x69C2CA91 (-GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@.c)
 * Callees:
 *     <none>
 */

int __fastcall SHCreateMemoryStream(BYTE *pInit, UINT cbInit, IStream **a3)
{
  IStream *v3; // eax

  v3 = SHCreateMemStream(pInit, cbInit);
  *a3 = v3;
  return v3 != 0 ? 0 : -2147024882;
}
