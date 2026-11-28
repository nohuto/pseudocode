/*
 * XREFs of ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC92D1
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z @ 0x698CDFA8 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z.c)
 *     ?Resize@CThumbnailLookupTable@@QAEJHH@Z @ 0x69AC8C76 (-Resize@CThumbnailLookupTable@@QAEJHH@Z.c)
 * Callees:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z @ 0x698CCCBF (-_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z.c)
 *     ?CalculateImageOverlaySideLengthForDPI@@YGHHH@Z @ 0x69AC82CF (-CalculateImageOverlaySideLengthForDPI@@YGHHH@Z.c)
 *     ?MapImageSizeToSHIL@@YGHH@Z @ 0x69AC8B2E (-MapImageSizeToSHIL@@YGHH@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC915E (-_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(
        CThumbnailLookupTable *this,
        unsigned int a2,
        bool a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v6; // eax
  UINT DpiForSystem; // eax
  const struct _GUID *v8; // edi

  *a5 = 0;
  v6 = MapImageSizeToSHIL(a2);
  if ( v6 == -1 )
  {
    DpiForSystem = GetDpiForSystem();
    v8 = (const struct _GUID *)CalculateImageOverlaySideLengthForDPI(a2, DpiForSystem);
    if ( (int)v8 > *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 24) )
      CThumbnailLookupTable::_CreatePerfectImageList(this, (int)v8, v8, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, a5);
  }
  else if ( !a3 )
  {
    CThumbnailLookupTable::_CreateFixedImageList(this, v6, 1, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, a5);
  }
  return 0;
}
