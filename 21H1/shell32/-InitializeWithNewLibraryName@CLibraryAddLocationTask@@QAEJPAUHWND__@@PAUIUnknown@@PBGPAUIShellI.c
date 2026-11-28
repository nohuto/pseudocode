/*
 * XREFs of ?InitializeWithNewLibraryName@CLibraryAddLocationTask@@QAEJPAUHWND__@@PAUIUnknown@@PBGPAUIShellItem@@@Z @ 0x69CA66AD
 * Callers:
 *     _CreateLibraryFromLocationAsync@16 @ 0x69CA6E02 (_CreateLibraryFromLocationAsync@16.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_Initialize@CLibraryAddLocationTask@@QAEJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@@Z @ 0x69CA6A20 (-_Initialize@CLibraryAddLocationTask@@QAEJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@@Z.c)
 */

int __thiscall CLibraryAddLocationTask::InitializeWithNewLibraryName(
        char **this,
        HWND a2,
        struct IUnknown *a3,
        const unsigned __int16 *a4,
        struct IShellItem *a5)
{
  int result; // eax
  unsigned int v7; // kr00_4

  result = CLibraryAddLocationTask::_Initialize((CLibraryAddLocationTask *)this, a2, a3, a5);
  if ( result >= 0 )
  {
    v7 = wcslen(a4);
    return _AllocStringWorker<CTCoAllocPolicy>(a4, v7, v7, this + 1);
  }
  return result;
}
