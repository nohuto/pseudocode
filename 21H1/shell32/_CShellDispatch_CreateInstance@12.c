/*
 * XREFs of _CShellDispatch_CreateInstance@12 @ 0x69900310
 * Callers:
 *     ?_Application@CFolder@@AAEJPAPAUIDispatch@@@Z @ 0x699772C2 (-_Application@CFolder@@AAEJPAPAUIDispatch@@@Z.c)
 * Callees:
 *     ?Release@CShellDispatch@@UAGKXZ @ 0x69900370 (-Release@CShellDispatch@@UAGKXZ.c)
 *     ??0CShellDispatch@@QAE@XZ @ 0x699003A2 (--0CShellDispatch@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall CShellDispatch_CreateInstance(int a1, IID *riid, void **ppv)
{
  CShellDispatch *v3; // esi
  HRESULT v4; // edi
  CShellDispatch *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (CShellDispatch *)operator new(0x2Cu, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v3 = CShellDispatch::CShellDispatch(v5);
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_6980B750, riid, ppv);
    CShellDispatch::Release(v3);
  }
  return v4;
}
