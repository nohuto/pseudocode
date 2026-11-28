/*
 * XREFs of ?FindPrinter@CShellDispatch@@UAGJPAG00@Z @ 0x69CC9D10
 * Callers:
 *     <none>
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?_FreeFindPrinterInfo@@YGXPAUFINDPRINTERINFO@@@Z @ 0x69CCA908 (-_FreeFindPrinterInfo@@YGXPAUFINDPRINTERINFO@@@Z.c)
 */

int __stdcall CShellDispatch::FindPrinter(
        CShellDispatch *this,
        unsigned __int16 *psz,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v4; // edi
  LPWSTR *v5; // eax
  LPWSTR *v6; // esi
  SIZE_T v8; // [esp-4h] [ebp-Ch]
  struct FINDPRINTERINFO *v9; // [esp+0h] [ebp-8h]

  if ( !psz || !a3 || !a4 )
    return -2147024809;
  v4 = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  LODWORD(v8) = 12;
  v5 = (LPWSTR *)LocalAlloc(0x40u, v8);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  if ( Str_SetPtrW(v5, psz) && Str_SetPtrW(v6 + 1, a3) )
  {
    if ( Str_SetPtrW(v6 + 2, a4) )
      SHCreateThread(_FindPrinterThreadProc, v6, 0xCu, 0);
  }
  _FreeFindPrinterInfo(v9);
  return v4;
}
