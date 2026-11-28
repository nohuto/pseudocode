/*
 * XREFs of ?EstimatePersistCount@CSlideshowWorker@@QAEJXZ @ 0x69CF78B0
 * Callers:
 *     ?EstimatePersistCount@CSlideshow@@QAEJXZ @ 0x69CF781D (-EstimatePersistCount@CSlideshow@@QAEJXZ.c)
 * Callees:
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 */

int __thiscall CSlideshowWorker::EstimatePersistCount(CSlideshowWorker *this)
{
  int v2; // esi
  volatile signed __int32 *v3; // ecx
  CFileSource *v4; // ecx
  int **v5; // eax
  int *v6; // eax

  v2 = 0;
  v3 = (volatile signed __int32 *)*((_DWORD *)this + 6);
  if ( v3 )
  {
    _InterlockedIncrement(v3);
    v4 = (CFileSource *)*((_DWORD *)this + 6);
    if ( v4 )
    {
      v5 = (int **)*((_DWORD *)v4 + 2);
      if ( v5 )
      {
        v6 = *v5;
        if ( v6 )
          v2 = *v6;
      }
      ++v2;
      CFileSource::Release(v4);
    }
  }
  return v2;
}
