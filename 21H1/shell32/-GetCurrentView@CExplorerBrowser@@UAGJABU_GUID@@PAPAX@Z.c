/*
 * XREFs of ?GetCurrentView@CExplorerBrowser@@UAGJABU_GUID@@PAPAX@Z @ 0x6996AF30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AC70 (-QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CExplorerBrowser::GetCurrentView(CExplorerBrowser *this, IID *riid, void **ppv)
{
  int v3; // edx
  CDefView *v4; // ecx
  HRESULT (__stdcall *v5)(CDefView *, IID *, void **); // edi

  v3 = -2147467259;
  *ppv = 0;
  v4 = (CDefView *)*((_DWORD *)this + 34);
  if ( v4 )
  {
    v5 = **(HRESULT (__stdcall ***)(CDefView *, IID *, void **))v4;
    if ( v5 == CDefView::QueryInterface )
      return CDefView::QueryInterface(v4, riid, ppv);
    else
      return ((int (__thiscall *)(HRESULT (__stdcall *)(CDefView *, IID *, void **), CDefView *, IID *, void **))v5)(
               v5,
               v4,
               riid,
               ppv);
  }
  return v3;
}
