/*
 * XREFs of ?_IsSameFileStat@CMemoryCachedImage@@IBE_NPBUtagSTATSTG@@@Z @ 0x69C8EF13
 * Callers:
 *     ?_ValidateImageFile@CMemoryCachedImage@@IAEJPBG@Z @ 0x69914C24 (-_ValidateImageFile@CMemoryCachedImage@@IAEJPBG@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CMemoryCachedImage::_IsSameFileStat(CMemoryCachedImage *this, const struct tagSTATSTG *a2)
{
  LONG v3; // eax
  char v4; // dl

  v3 = CompareFileTime((const FILETIME *)((char *)this + 540), &a2->mtime);
  v4 = 0;
  if ( !v3 && !a2->cbSize.HighPart )
    return *((_DWORD *)this + 137) == a2->cbSize.LowPart;
  return v4;
}
