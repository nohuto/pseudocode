/*
 * XREFs of ?_OnDestroyDlg@CScopeDialog@@AAEXXZ @ 0x69A582BE
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AAGHIIJ@Z @ 0x69A5703E (-_DlgProc@CScopeDialog@@AAGHIIJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CScopeDialog::_OnDestroyDlg(CScopeDialog *this)
{
  LocalFree(*((HLOCAL *)this + 25));
  LocalFree(*((HLOCAL *)this + 26));
  LocalFree(*((HLOCAL *)this + 27));
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 15);
  if ( *((_DWORD *)this + 7) )
  {
    IUnknown_SetSite(*((IUnknown **)this + 7), 0);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 7) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 7) + 16),
      *((_DWORD *)this + 7));
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 7) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 7) + 8),
      *((_DWORD *)this + 7));
    *((_DWORD *)this + 7) = 0;
  }
  if ( *((_DWORD *)this + 8) )
  {
    IUnknown_SetSite(*((IUnknown **)this + 8), 0);
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 8) + 20))(
      *(_DWORD *)(**((_DWORD **)this + 8) + 20),
      *((_DWORD *)this + 8),
      *((_DWORD *)this + 16));
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 8) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 8) + 8),
      *((_DWORD *)this + 8));
    *((_DWORD *)this + 8) = 0;
  }
}
