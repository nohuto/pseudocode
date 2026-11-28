/*
 * XREFs of PropVariantClear_0 @ 0x1800BABC9
 * Callers:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x1803FA29C (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 *     IPropertyStore_GetFileTime @ 0x1803FAE94 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_GetUnknown @ 0x1803FAEF8 (IPropertyStore_GetUnknown.c)
 *     IPropertyStore_SetFileTime @ 0x1803FAF84 (IPropertyStore_SetFileTime.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
