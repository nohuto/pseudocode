/*
 * XREFs of ?_CreateImageResources@CMemoryCachedImage@@IAEJPAX@Z @ 0x6992F81A
 * Callers:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP__@@PAPAX@Z @ 0x6992FA70 (-CreateScaledDIB@CMemoryCachedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP_.c)
 *     ?GetSize@CMemoryCachedImage@@UAEJPAI0@Z @ 0x69968930 (-GetSize@CMemoryCachedImage@@UAEJPAI0@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IAEJPBG@Z @ 0x69C8F21F (-_SaveFileToDisk@CMemoryCachedImage@@IAEJPBG@Z.c)
 * Callees:
 *     ?ReleaseImageResources@CMemoryCachedImage@@QAEXXZ @ 0x69918308 (-ReleaseImageResources@CMemoryCachedImage@@QAEXXZ.c)
 *     ?_DecodeImage@CMemoryCachedImage@@IAEJPBG@Z @ 0x6992F53E (-_DecodeImage@CMemoryCachedImage@@IAEJPBG@Z.c)
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IAEJPBGPAX@Z @ 0x6992F855 (-_LoadFileIntoMemory@CMemoryCachedImage@@IAEJPBGPAX@Z.c)
 */

HRESULT __thiscall CMemoryCachedImage::_CreateImageResources(WCHAR *this, void *a2)
{
  HRESULT FileIntoMemory; // esi
  const unsigned __int16 *v4; // ecx

  FileIntoMemory = 0;
  if ( !*((_DWORD *)this + 1) )
  {
    FileIntoMemory = CMemoryCachedImage::_LoadFileIntoMemory((CMemoryCachedImage *)this, this + 10, this);
    if ( FileIntoMemory < 0
      || (FileIntoMemory = CMemoryCachedImage::_DecodeImage((CMemoryCachedImage *)this, v4), FileIntoMemory < 0) )
    {
      CMemoryCachedImage::ReleaseImageResources((CMemoryCachedImage *)this);
    }
  }
  return FileIntoMemory;
}
