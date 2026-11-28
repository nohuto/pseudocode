/*
 * XREFs of ?SetFilter@CExplorerBrowser@@UAGJPAUIUnknown@@@Z @ 0x698FEAB0
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UAGJXZ @ 0x69900EA0 (-Destroy@CExplorerBrowser@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __stdcall CExplorerBrowser::SetFilter(CExplorerBrowser *this, struct IUnknown *a2)
{
  int v2; // esi

  v2 = 0;
  SafeRelease<IFolderFilter>((int *)this + 59);
  if ( a2 )
    return ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, char *))a2->QueryInterface)(
             a2->QueryInterface,
             a2,
             &_GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
             (char *)this + 236);
  return v2;
}
