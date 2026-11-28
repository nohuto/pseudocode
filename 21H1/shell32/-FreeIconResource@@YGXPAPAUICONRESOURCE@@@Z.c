/*
 * XREFs of ?FreeIconResource@@YGXPAPAUICONRESOURCE@@@Z @ 0x69CF661D
 * Callers:
 *     ?ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z @ 0x69CF67AE (-ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z.c)
 *     ?ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z @ 0x69CF6B5B (-ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z.c)
 *     ?WriteIconToICOFile@@YG_NPBGH0@Z @ 0x69CF7044 (-WriteIconToICOFile@@YG_NPBGH0@Z.c)
 * Callees:
 *     _LocalFree@4 @ 0x6997CF7B (_LocalFree@4.c)
 */

void __thiscall FreeIconResource(_DWORD *this)
{
  _DWORD *v1; // edi
  HLOCAL *v2; // esi
  unsigned int v3; // ebx
  HLOCAL *v4; // edi

  v1 = this;
  v2 = (HLOCAL *)*this;
  if ( *this )
  {
    v3 = 0;
    if ( v2[261] )
    {
      v4 = v2 + 265;
      do
      {
        LocalFree(*v4);
        ++v3;
        v4 += 9;
      }
      while ( v3 < (unsigned int)v2[261] );
      v1 = this;
    }
    LocalFree(v2);
    *v1 = 0;
  }
}
