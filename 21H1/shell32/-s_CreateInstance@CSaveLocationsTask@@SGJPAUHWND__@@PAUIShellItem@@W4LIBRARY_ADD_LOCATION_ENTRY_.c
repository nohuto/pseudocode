/*
 * XREFs of ?s_CreateInstance@CSaveLocationsTask@@SGJPAUHWND__@@PAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PAPAV1@@Z @ 0x69CA7B4F
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98950 (-Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AAEJXZ @ 0x69CA1A6C (-_OnApply@CLibraryPropHandler@@AAEJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA213C (-_OnOK@CManageLibraryLocationBase@@IAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED (-Release@CBaseDlg@@QAEKXZ.c)
 *     ?_Initialize@CManageLibraryTaskBase@@IAEJPAUHWND__@@PAUIShellItem@@II@Z @ 0x69CA76F5 (-_Initialize@CManageLibraryTaskBase@@IAEJPAUHWND__@@PAUIShellItem@@II@Z.c)
 */

int __fastcall CSaveLocationsTask::s_CreateInstance(ITEMIDLIST *a1, IUnknown *a2, int a3, _DWORD *a4)
{
  LPVOID v5; // esi
  HRESULT v6; // edi

  *a4 = 0;
  v5 = operator new(0x250u);
  if ( v5 )
  {
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 4) = 0;
    *((_DWORD *)v5 + 5) = 0;
    *(_DWORD *)v5 = &CSaveLocationsTask::`vftable';
    *((_DWORD *)v5 + 7) = 0;
    *((_DWORD *)v5 + 8) = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
    return -2147024882;
  *((_DWORD *)v5 + 9) = a3;
  v6 = CManageLibraryTaskBase::_Initialize((LPITEMIDLIST *)v5, a1, a2, (ITEMIDLIST *)0x878A, (ITEMIDLIST *)0x878B);
  if ( v6 >= 0 )
  {
    *a4 = v5;
    _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
  }
  CBaseDlg::Release((CBaseDlg *)v5);
  return v6;
}
