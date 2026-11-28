/*
 * XREFs of ?_GetThumbnailHeight@CThumbnailLookupTable@@AAEHH@Z @ 0x698CDF8F
 * Callers:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z @ 0x698CCCBF (-_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC915E (-_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?GetWideThumbnailHeightFromWidth@@YGII@Z @ 0x69AC8A36 (-GetWideThumbnailHeightFromWidth@@YGII@Z.c)
 */

unsigned int __thiscall CThumbnailLookupTable::_GetThumbnailHeight(CThumbnailLookupTable *this, int a2)
{
  unsigned int savedregs; // [esp+0h] [ebp+0h]

  if ( (*((_DWORD *)this + 4) & 0x404) != 0 )
    return GetWideThumbnailHeightFromWidth(savedregs);
  else
    return a2;
}
