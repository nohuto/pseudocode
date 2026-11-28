/*
 * XREFs of _CDragDropHelper_CreateInstance@12 @ 0x69A91F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitDragHelper@@YGHXZ @ 0x69A91058 (-_InitDragHelper@@YGHXZ.c)
 */

HRESULT __stdcall CDragDropHelper_CreateInstance(int a1, IID *riid, void **ppv)
{
  if ( _InitDragHelper() )
    return QISearch(g_pdiDragImages, &stru_6981CF80, riid, ppv);
  else
    return -2147024882;
}
