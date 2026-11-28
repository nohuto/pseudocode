/*
 * XREFs of _CSetShellForeground_CreateInstance@12 @ 0x69978550
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSetShellForeground@@UAGKXZ @ 0x699785B0 (-Release@CSetShellForeground@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall CSetShellForeground_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  _DWORD *v4; // eax
  void *v5; // esi

  *ppv = 0;
  v3 = -2147024882;
  v4 = operator new(8u, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = &CSetShellForeground::`vftable';
    v4[1] = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = QISearch(v5, &`CSetShellForeground::QueryInterface'::`2'::qit, riid, ppv);
    CSetShellForeground::Release((CSetShellForeground *)v5);
  }
  return v3;
}
