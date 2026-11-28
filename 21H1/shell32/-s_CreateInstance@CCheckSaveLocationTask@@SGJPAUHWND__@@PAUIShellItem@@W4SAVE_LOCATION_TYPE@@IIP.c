/*
 * XREFs of ?s_CreateInstance@CCheckSaveLocationTask@@SGJPAUHWND__@@PAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPAPAV1@@Z @ 0x69CA7ACC
 * Callers:
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69C9FCDC (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED (-Release@CBaseDlg@@QAEKXZ.c)
 *     ?_Initialize@CManageLibraryTaskBase@@IAEJPAUHWND__@@PAUIShellItem@@II@Z @ 0x69CA76F5 (-_Initialize@CManageLibraryTaskBase@@IAEJPAUHWND__@@PAUIShellItem@@II@Z.c)
 */

int __fastcall CCheckSaveLocationTask::s_CreateInstance(
        ITEMIDLIST *a1,
        IUnknown *a2,
        int a3,
        int a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v7; // eax
  _DWORD *v8; // esi
  HRESULT v9; // edi

  *a6 = 0;
  v7 = operator new(0x20u);
  v8 = v7;
  if ( v7 )
  {
    v7[4] = 0;
    v7[5] = 0;
    v7[6] = 1;
    *v7 = &CCheckSaveLocationTask::`vftable';
    v7[7] = a3;
  }
  else
  {
    v8 = 0;
  }
  if ( !v8 )
    return -2147024882;
  v9 = CManageLibraryTaskBase::_Initialize((LPITEMIDLIST *)v8, a1, a2, (ITEMIDLIST *)0x8788, (ITEMIDLIST *)0x878C);
  if ( v9 >= 0 )
  {
    *a6 = v8;
    _InterlockedIncrement(v8 + 6);
  }
  CBaseDlg::Release((CBaseDlg *)v8);
  return v9;
}
