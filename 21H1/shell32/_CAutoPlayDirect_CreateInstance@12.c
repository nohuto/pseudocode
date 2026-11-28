/*
 * XREFs of _CAutoPlayDirect_CreateInstance@12 @ 0x69AD0710
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayDirect@@UAGKXZ @ 0x69ACC930 (-Release@CAutoPlayDirect@@UAGKXZ.c)
 */

HRESULT __stdcall CAutoPlayDirect_CreateInstance(int a1, IID *riid, void **ppv)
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
    *v4 = &CAutoPlayDirect::`vftable';
    v4[1] = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = QISearch(v5, &stru_6981D378, riid, ppv);
    CAutoPlayDirect::Release((CAutoPlayDirect *)v5);
  }
  return v3;
}
