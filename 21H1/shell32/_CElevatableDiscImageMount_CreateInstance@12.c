/*
 * XREFs of _CElevatableDiscImageMount_CreateInstance@12 @ 0x69B95780
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CElevatableDiscImageMount@@UAGKXZ @ 0x69B95350 (-Release@CElevatableDiscImageMount@@UAGKXZ.c)
 */

HRESULT __stdcall CElevatableDiscImageMount_CreateInstance(int a1, IID *riid, void **ppv)
{
  _DWORD *v3; // eax
  void *v4; // esi
  HRESULT v5; // edi

  *ppv = 0;
  v3 = operator new(8u);
  v4 = v3;
  if ( v3 )
  {
    *v3 = &CElevatableDiscImageMount::`vftable';
    v3[1] = 1;
  }
  else
  {
    v4 = 0;
  }
  if ( !v4 )
    return -2147024882;
  v5 = QISearch(v4, &`CElevatableDiscImageMount::QueryInterface'::`2'::qit, riid, ppv);
  CElevatableDiscImageMount::Release((CElevatableDiscImageMount *)v4);
  return v5;
}
