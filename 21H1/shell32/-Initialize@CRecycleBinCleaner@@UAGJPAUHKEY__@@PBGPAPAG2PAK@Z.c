/*
 * XREFs of ?Initialize@CRecycleBinCleaner@@UAGJPAUHKEY__@@PBGPAPAG2PAK@Z @ 0x69B5F520
 * Callers:
 *     ?InitializeEx@CRecycleBinCleaner@@UAGJPAUHKEY__@@PBG1PAPAG22PAK@Z @ 0x69B5F5B0 (-InitializeEx@CRecycleBinCleaner@@UAGJPAUHKEY__@@PBG1PAPAG22PAK@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __userpurge CRecycleBinCleaner::Initialize@<eax>(
        unsigned int a1@<edi>,
        CRecycleBinCleaner *this,
        HKEY a3,
        unsigned __int16 *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6,
        unsigned int *a7)
{
  int v8; // ecx
  int v9; // edi
  int v10; // ecx
  const unsigned __int16 *v11; // [esp+0h] [ebp-8h]

  *a5 = 0;
  *a6 = 0;
  if ( !a7 )
    return -2147024809;
  *a7 = 1;
  v9 = StringCchCopyW(5, (char *)this + 8, a4, a1, v11);
  if ( v9 >= 0 )
  {
    v9 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v9,
           v8,
           ResourceStringAllocCopyExCoAlloc,
           v8,
           (void **)a5);
    if ( v9 >= 0 )
    {
      v9 = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             v9,
             v10,
             ResourceStringAllocCopyExCoAlloc,
             v10,
             (void **)a6);
      if ( v9 < 0 )
      {
        CoTaskMemFree(*a5);
        *a5 = 0;
      }
    }
  }
  return v9;
}
