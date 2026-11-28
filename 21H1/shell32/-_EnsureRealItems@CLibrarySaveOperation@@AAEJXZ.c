/*
 * XREFs of ?_EnsureRealItems@CLibrarySaveOperation@@AAEJXZ @ 0x69CA4621
 * Callers:
 *     ??1CLibrarySaveOperation@@EAE@XZ @ 0x69CA3B98 (--1CLibrarySaveOperation@@EAE@XZ.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShellItemArray@@3@Z @ 0x69CA4416 (-SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShel.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CLibrarySaveOperation::_EnsureRealItems(CLibrarySaveOperation *this)
{
  int *v1; // edi
  int result; // eax
  _DWORD *v3; // esi

  v1 = (int *)((char *)this + 24);
  result = 0;
  if ( !*((_DWORD *)this + 6) )
  {
    v3 = (_DWORD *)((char *)this + 20);
    result = GetRelatedItem<IIdentityName>(
               *((_DWORD ***)this + 4),
               0,
               (int)this,
               (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (_DWORD *)this + 5);
    if ( result >= 0 )
    {
      SafeRelease<IBrowserProgressSessionProvider>(v1);
      return (*(int (__thiscall **)(_DWORD, _DWORD, int *))(*(_DWORD *)*v3 + 16))(
               *(_DWORD *)(*(_DWORD *)*v3 + 16),
               *v3,
               v1);
    }
  }
  return result;
}
