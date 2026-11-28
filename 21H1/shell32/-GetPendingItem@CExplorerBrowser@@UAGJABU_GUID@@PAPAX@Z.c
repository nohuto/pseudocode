/*
 * XREFs of ?GetPendingItem@CExplorerBrowser@@UAGJABU_GUID@@PAPAX@Z @ 0x69AAFB20
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 */

HRESULT __stdcall CExplorerBrowser::GetPendingItem(CExplorerBrowser *this, IID *riid, void **ppv)
{
  int v3; // ecx
  const ITEMIDLIST *v4; // eax

  v3 = -2147467259;
  *ppv = 0;
  v4 = (const ITEMIDLIST *)*((_DWORD *)this + 38);
  if ( v4 )
    return SHCreateItemFromIDList(v4, riid, ppv);
  return v3;
}
