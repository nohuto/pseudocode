/*
 * XREFs of _RasterFontEnum@16 @ 0x69A15B00
 * Callers:
 *     <none>
 * Callees:
 *     _AddToFontListCache@28 @ 0x69A144CD (_AddToFontListCache@28.c)
 */

BOOL __userpurge RasterFontEnum@<eax>(
        int a1@<ebx>,
        int a2@<edi>,
        const LOGFONTA *a3,
        const TEXTMETRICA *a4,
        DWORD a5,
        LPARAM a6)
{
  int v6; // ecx

  if ( *(_DWORD *)(a6 + 8) == 932 )
    v6 = 128;
  else
    v6 = *(_DWORD *)(a6 + 8) == 949 ? 129 : 255;
  return a3->lfCharSet != v6
      || (a3->lfPitchAndFamily & 5) != 1
      || AddToFontListCache(
           *(HWND *)a6,
           *(_DWORD *)(a6 + 4),
           a1,
           a2,
           0,
           0,
           a3->lfHeight,
           (STRSAFE_LPCWSTR)a3->lfWidth,
           *(_DWORD *)(a6 + 8)) != -1;
}
