/*
 * XREFs of CStackComposer_CreateInstance @ 0x18052E650
 * Callers:
 *     <none>
 * Callees:
 *     ??0CStackComposer@@QEAA@XZ @ 0x18052D7F0 (--0CStackComposer@@QEAA@XZ.c)
 *     ?Release@CStackComposer@@UEAAKXZ @ 0x18052DE40 (-Release@CStackComposer@@UEAAKXZ.c)
 */

__int64 __fastcall CStackComposer_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  CStackComposer *v7; // rax
  CStackComposer *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CStackComposer *)HeapAlloc(ProcessHeap, 8u, 0x568uLL);
  if ( v7 )
    v8 = CStackComposer::CStackComposer(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v5 = QISearch(v8, &`CStackComposer::QueryInterface'::`2'::qit, a2, a3);
    CStackComposer::Release(v8);
  }
  return v5;
}
