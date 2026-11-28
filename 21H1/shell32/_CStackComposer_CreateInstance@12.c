/*
 * XREFs of _CStackComposer_CreateInstance@12 @ 0x69CB13F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CStackComposer@@QAE@XZ @ 0x69CB07E8 (--0CStackComposer@@QAE@XZ.c)
 *     ?Release@CStackComposer@@UAGKXZ @ 0x69CB0CA0 (-Release@CStackComposer@@UAGKXZ.c)
 */

HRESULT __stdcall CStackComposer_CreateInstance(int a1, IID *riid, void **ppv)
{
  CStackComposer *v3; // esi
  HRESULT v4; // edi
  HANDLE ProcessHeap; // eax
  CStackComposer *v6; // eax
  SIZE_T v8; // [esp-4h] [ebp-10h]

  LODWORD(v8) = 1348;
  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (CStackComposer *)HeapAlloc(ProcessHeap, 8u, v8);
  if ( v6 )
    v3 = CStackComposer::CStackComposer(v6);
  if ( v3 )
  {
    v4 = QISearch(v3, &`CStackComposer::QueryInterface'::`2'::qit, riid, ppv);
    CStackComposer::Release(v3);
  }
  return v4;
}
