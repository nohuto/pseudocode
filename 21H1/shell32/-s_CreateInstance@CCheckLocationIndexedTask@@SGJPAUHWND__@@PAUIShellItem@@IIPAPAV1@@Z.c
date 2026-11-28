/*
 * XREFs of ?s_CreateInstance@CCheckLocationIndexedTask@@SGJPAUHWND__@@PAUIShellItem@@IIPAPAV1@@Z @ 0x69CA7A4A
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA0F24 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED (-Release@CBaseDlg@@QAEKXZ.c)
 *     ?_Initialize@CManageLibraryTaskBase@@IAEJPAUHWND__@@PAUIShellItem@@II@Z @ 0x69CA76F5 (-_Initialize@CManageLibraryTaskBase@@IAEJPAUHWND__@@PAUIShellItem@@II@Z.c)
 */

HRESULT __userpurge CCheckLocationIndexedTask::s_CreateInstance@<eax>(
        IUnknown *a1@<edx>,
        ITEMIDLIST *a2@<ecx>,
        HWND a3,
        struct IShellItem *a4,
        CBaseDlg **a5,
        unsigned int a6,
        struct CCheckLocationIndexedTask **a7)
{
  CBaseDlg *v8; // eax
  HRESULT v9; // ebx

  v8 = (CBaseDlg *)operator new(0x20u);
  if ( v8 )
  {
    *((_DWORD *)v8 + 1) = 0;
    *((_DWORD *)v8 + 2) = 0;
    *((_DWORD *)v8 + 3) = 0;
    *((_DWORD *)v8 + 7) = 0;
    *((_DWORD *)v8 + 6) = 1;
    *((_DWORD *)v8 + 4) = 0;
    *((_DWORD *)v8 + 5) = 0;
    *(_DWORD *)v8 = &CCheckLocationIndexedTask::`vftable';
  }
  else
  {
    v8 = 0;
  }
  *a5 = v8;
  if ( !v8 )
    return -2147024882;
  v9 = CManageLibraryTaskBase::_Initialize((LPITEMIDLIST *)v8, a2, a1, (ITEMIDLIST *)0x8788, (ITEMIDLIST *)0x8789);
  if ( v9 < 0 )
  {
    CBaseDlg::Release(*a5);
    *a5 = 0;
  }
  return v9;
}
