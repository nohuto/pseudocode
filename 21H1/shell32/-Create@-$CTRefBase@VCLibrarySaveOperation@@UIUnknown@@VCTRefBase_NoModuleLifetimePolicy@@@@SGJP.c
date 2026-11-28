/*
 * XREFs of ?Create@?$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJPAPAVCLibrarySaveOperation@@@Z @ 0x69CA3EBD
 * Callers:
 *     ?CreateForExistingLibrary@CLibrarySaveOperation@@SGJPAUIShellItem@@PAPAV1@@Z @ 0x69CA3F1C (-CreateForExistingLibrary@CLibrarySaveOperation@@SGJPAUIShellItem@@PAPAV1@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SGJPBGW4CNLIFLAGS@@PAUIShellItem@@PAPAV1@@Z @ 0x69CA3F47 (-CreateForNewLibrary@CLibrarySaveOperation@@SGJPBGW4CNLIFLAGS@@PAUIShellItem@@PAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(_DWORD *this)
{
  int v2; // esi
  _DWORD *v3; // edx

  v2 = -2147024882;
  *this = 0;
  v3 = operator new(0x24u);
  if ( v3 )
  {
    memset(v3, 0, 0x24u);
    v3[1] = 0;
    *v3 = &CLibrarySaveOperation::`vftable';
  }
  else
  {
    v3 = 0;
  }
  if ( v3 )
  {
    *this = v3;
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v3 + 4))(*(_DWORD *)(*v3 + 4), v3);
    return 0;
  }
  return v2;
}
