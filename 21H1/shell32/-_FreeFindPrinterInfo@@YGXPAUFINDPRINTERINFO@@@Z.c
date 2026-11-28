/*
 * XREFs of ?_FreeFindPrinterInfo@@YGXPAUFINDPRINTERINFO@@@Z @ 0x69CCA908
 * Callers:
 *     ?FindPrinter@CShellDispatch@@UAGJPAG00@Z @ 0x69CC9D10 (-FindPrinter@CShellDispatch@@UAGJPAG00@Z.c)
 *     ?_FindPrinterThreadProc@@YGKPAX@Z @ 0x69CCA800 (-_FindPrinterThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

void __thiscall _FreeFindPrinterInfo(LPWSTR *this)
{
  if ( this )
  {
    Str_SetPtrW(this, 0);
    Str_SetPtrW(this + 1, 0);
    Str_SetPtrW(this + 2, 0);
    LocalFree(this);
  }
}
