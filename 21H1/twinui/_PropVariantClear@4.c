/*
 * XREFs of _PropVariantClear@4 @ 0x10127DDC
 * Callers:
 *     ?WICGetTransformOptionFromMetadata@@YGJPAUIWICMetadataQueryReader@@PAW4WICBitmapTransformOptions@@@Z @ 0x103CDAB7 (-WICGetTransformOptionFromMetadata@@YGJPAUIWICMetadataQueryReader@@PAW4WICBitmapTransformOptions.c)
 *     _IPropertyStore_GetFileTime@16 @ 0x103CE53C (_IPropertyStore_GetFileTime@16.c)
 *     _IPropertyStore_GetUnknown@16 @ 0x103CE584 (_IPropertyStore_GetUnknown@16.c)
 *     _IPropertyStore_SetFileTime@24 @ 0x103CE5CE (_IPropertyStore_SetFileTime@24.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear(PROPVARIANT *pvar)
{
  return __imp__PropVariantClear@4(pvar);
}
