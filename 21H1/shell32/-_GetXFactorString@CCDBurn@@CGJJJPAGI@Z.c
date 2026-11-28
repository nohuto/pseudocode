/*
 * XREFs of ?_GetXFactorString@CCDBurn@@CGJJJPAGI@Z @ 0x69A30C6A
 * Callers:
 *     ?_InitWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A31308 (-_InitWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z @ 0x69A3219D (-_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

va_list __userpurge CCDBurn::_GetXFactorString@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<edi>,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  va_list v9; // edi
  void *v10; // esi
  int v11; // eax
  int v13; // [esp-4h] [ebp-14h]
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  v9 = (va_list)TResourceStringAllocCopyEx<unsigned short *>(g_hinst, a3, a2, ResourceStringAllocCopyExCoAlloc, a2, &pv);
  if ( (int)v9 >= 0 )
  {
    if ( a1 )
    {
      v13 = a1;
      v10 = pv;
      v11 = StringCchPrintfW(v9, a4, a5, (const unsigned __int16 *)pv, a2, v13);
    }
    else
    {
      v10 = pv;
      v11 = StringCchPrintfW(v9, a4, a5, (const unsigned __int16 *)pv, a2);
    }
    v9 = (va_list)v11;
    CoTaskMemFree(v10);
  }
  return v9;
}
