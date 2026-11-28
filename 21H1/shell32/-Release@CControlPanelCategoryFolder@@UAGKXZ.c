/*
 * XREFs of ?Release@CControlPanelCategoryFolder@@UAGKXZ @ 0x6995F840
 * Callers:
 *     ??1CControlPanelCategoryViewCallback@@EAE@XZ @ 0x698F3972 (--1CControlPanelCategoryViewCallback@@EAE@XZ.c)
 *     ?Release@CControlPanelCategoryFolder@@W3AGKXZ @ 0x699AE820 (-Release@CControlPanelCategoryFolder@@W3AGKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@W7AGKXZ @ 0x699AE830 (-Release@CControlPanelCategoryFolder@@W7AGKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WBA@AGKXZ @ 0x699AE840 (-Release@CControlPanelCategoryFolder@@WBA@AGKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WM@AGKXZ @ 0x699AE850 (-Release@CControlPanelCategoryFolder@@WM@AGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CControlPanelCategoryFolder::Release(CControlPanelCategoryFolder *this)
{
  signed __int32 v1; // edi
  void *v3; // [esp-4h] [ebp-Ch]

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
  {
    v3 = (void *)*((_DWORD *)this + 6);
    *(_DWORD *)this = &CControlPanelCategoryFolder::`vftable'{for `IShellFolder2'};
    *((_DWORD *)this + 1) = &CControlPanelCategoryFolder::`vftable'{for `IPersistFolder2'};
    *((_DWORD *)this + 2) = &CControlPanelCategoryFolder::`vftable'{for `IFolderType'};
    *((_DWORD *)this + 3) = &CControlPanelCategoryFolder::`vftable'{for `IExplorerPaneVisibility'};
    *((_DWORD *)this + 4) = &CControlPanelCategoryFolder::`vftable'{for `ISearchBoxSettings'};
    CoTaskMemFree(v3);
    operator delete(this, (const struct std::nothrow_t *)0x1C);
  }
  return v1;
}
