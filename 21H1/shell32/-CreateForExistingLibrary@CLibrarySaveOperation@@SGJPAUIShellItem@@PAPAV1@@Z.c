/*
 * XREFs of ?CreateForExistingLibrary@CLibrarySaveOperation@@SGJPAUIShellItem@@PAPAV1@@Z @ 0x69CA3F1C
 * Callers:
 *     _SaveLibraryToItem@24 @ 0x69CA5B6F (_SaveLibraryToItem@24.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ @ 0x69CA6A7F (-_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ.c)
 * Callees:
 *     ?Create@?$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJPAPAVCLibrarySaveOperation@@@Z @ 0x69CA3EBD (-Create@-$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJP.c)
 */

int __fastcall CLibrarySaveOperation::CreateForExistingLibrary(IUnknown *a1, _DWORD *a2)
{
  int v4; // esi

  v4 = CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(a2);
  if ( v4 >= 0 )
    IUnknown_Set((IUnknown **)(*a2 + 16), a1);
  return v4;
}
