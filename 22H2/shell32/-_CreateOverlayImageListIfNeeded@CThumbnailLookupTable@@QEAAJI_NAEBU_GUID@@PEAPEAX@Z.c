/*
 * XREFs of ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1802BC06C
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1802BAC40 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1802BB350 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     ?CalculateImageOverlaySideLengthForDPI@@YAHHH@Z @ 0x1802B9BBC (-CalculateImageOverlaySideLengthForDPI@@YAHHH@Z.c)
 *     ?MapImageSizeToSHIL@@YAHH@Z @ 0x1802BAFC4 (-MapImageSizeToSHIL@@YAHH@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1802BBDA8 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1802BC114 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(
        CThumbnailLookupTable *this,
        int a2,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // eax
  const struct _GUID *v9; // r9
  UINT DpiForSystem; // eax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx

  *a5 = 0LL;
  v8 = MapImageSizeToSHIL(a2);
  if ( v8 == -1 )
  {
    DpiForSystem = GetDpiForSystem();
    v11 = CalculateImageOverlaySideLengthForDPI(a2, DpiForSystem);
    if ( v11 > *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13, v12) + 48) )
      CThumbnailLookupTable::_CreatePerfectImageList(this, v11, v11, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, a5);
  }
  else if ( !a3 )
  {
    CThumbnailLookupTable::_CreateFixedImageList((struct _GUID *)this, v8, 1, v9, a5);
  }
  return 0LL;
}
