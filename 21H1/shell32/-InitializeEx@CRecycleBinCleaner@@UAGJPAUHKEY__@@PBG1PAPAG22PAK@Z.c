/*
 * XREFs of ?InitializeEx@CRecycleBinCleaner@@UAGJPAUHKEY__@@PBG1PAPAG22PAK@Z @ 0x69B5F5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?Initialize@CRecycleBinCleaner@@UAGJPAUHKEY__@@PBGPAPAG2PAK@Z @ 0x69B5F520 (-Initialize@CRecycleBinCleaner@@UAGJPAUHKEY__@@PBGPAPAG2PAK@Z.c)
 */

int __thiscall CRecycleBinCleaner::InitializeEx(
        void *ecx0,
        CRecycleBinCleaner *this,
        HKEY a3,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        unsigned __int16 **a8,
        unsigned int *a9)
{
  int v9; // esi

  *a6 = 0;
  *a7 = 0;
  v9 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         (int)a8,
         (int)ecx0,
         ResourceStringAllocCopyExCoAlloc,
         (int)ecx0,
         (void **)a8);
  if ( v9 >= 0 )
  {
    v9 = CRecycleBinCleaner::Initialize((unsigned int)a8, this, a3, a4, a6, a7, a9);
    if ( v9 < 0 )
    {
      CoTaskMemFree(*a8);
      *a8 = 0;
    }
  }
  return v9;
}
