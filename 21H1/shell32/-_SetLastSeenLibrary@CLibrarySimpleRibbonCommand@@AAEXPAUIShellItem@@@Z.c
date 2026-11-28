/*
 * XREFs of ?_SetLastSeenLibrary@CLibrarySimpleRibbonCommand@@AAEXPAUIShellItem@@@Z @ 0x69C99338
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF5C0 (-GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CLibrarySimpleRibbonCommand::_SetLastSeenLibrary(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItem *a2)
{
  _DWORD *v2; // esi

  v2 = (_DWORD *)((char *)this + 20);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  *v2 = a2;
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
}
