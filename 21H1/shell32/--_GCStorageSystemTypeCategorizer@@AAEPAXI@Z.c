/*
 * XREFs of ??_GCStorageSystemTypeCategorizer@@AAEPAXI@Z @ 0x69A80504
 * Callers:
 *     ?Release@CStorageSystemTypeCategorizer@@UAGKXZ @ 0x69A838D0 (-Release@CStorageSystemTypeCategorizer@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CStorageSystemTypeCategorizer *__thiscall CStorageSystemTypeCategorizer::`scalar deleting destructor'(
        CStorageSystemTypeCategorizer *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CStorageSystemTypeCategorizer::`vftable'{for `ICategorizer'};
  *((_DWORD *)this + 1) = &CStorageSystemTypeCategorizer::`vftable'{for `IShellExtInit'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
  operator delete(this);
  return this;
}
