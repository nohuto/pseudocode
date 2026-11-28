/*
 * XREFs of _CInitializeAutoPlayForegroundControl_CreateInstance@12 @ 0x69AD08F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoPlayVerb@@UAGKXZ @ 0x698F9140 (-Release@CAutoPlayVerb@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall CInitializeAutoPlayForegroundControl_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  _DWORD *v4; // eax
  void *v5; // esi

  *ppv = 0;
  v3 = -2147024882;
  v4 = operator new(8u);
  v5 = v4;
  if ( v4 )
  {
    *v4 = &CInitializeAutoPlayForegroundControl::`vftable';
    v4[1] = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = QISearch(v5, &stru_6981D388, riid, ppv);
    CAutoPlayVerb::Release((CAutoPlayVerb *)v5);
  }
  return v3;
}
