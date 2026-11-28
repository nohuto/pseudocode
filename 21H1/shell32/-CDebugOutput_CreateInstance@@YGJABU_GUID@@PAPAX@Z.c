/*
 * XREFs of ?CDebugOutput_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69A3C597
 * Callers:
 *     ?IUnknown_DumpContents@@YGJPAUIUnknown@@HPAUIDebugOutput@@PA_K@Z @ 0x69A40D03 (-IUnknown_DumpContents@@YGJPAUIUnknown@@HPAUIDebugOutput@@PA_K@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CDebugOutput@@UAGKXZ @ 0x69A44040 (-Release@CDebugOutput@@UAGKXZ.c)
 */

HRESULT __fastcall CDebugOutput_CreateInstance(int a1, void **a2)
{
  HRESULT v3; // edi
  _DWORD *v4; // eax
  void *v5; // esi

  v3 = -2147024882;
  v4 = operator new(0x214u);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 0;
    *v4 = &CDebugOutput::`vftable';
    v4[1] = 1;
    *((_WORD *)v4 + 6) = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = QISearch(v5, &`CDebugOutput::QueryInterface'::`2'::qit, &_GUID_f7d6fbcf_779d_4963_9c4e_df502292d652, a2);
    CDebugOutput::Release((CDebugOutput *)v5);
  }
  return v3;
}
