/*
 * XREFs of _CShellFolderView_CreateInstance@12 @ 0x698FEA50
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShellFolderView@@UAGKXZ @ 0x698FF1F0 (-Release@CShellFolderView@@UAGKXZ.c)
 *     ??0CShellFolderView@@QAE@XZ @ 0x698FFDD8 (--0CShellFolderView@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall CShellFolderView_CreateInstance(int a1, IID *riid, void **ppv)
{
  CShellFolderView *v3; // esi
  HRESULT v4; // edi
  CShellFolderView *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (CShellFolderView *)operator new(0x6Cu, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v3 = CShellFolderView::CShellFolderView(v5);
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_6980B588, riid, ppv);
    CShellFolderView::Release(v3);
  }
  return v4;
}
