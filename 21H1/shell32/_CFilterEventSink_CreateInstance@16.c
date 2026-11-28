/*
 * XREFs of _CFilterEventSink_CreateInstance@16 @ 0x69C0C7A4
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AAEXPAUHWND__@@ABU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A4A6D0 (-_DoColumnDropDownMenu@CDefView@@AAEXPAUHWND__@@ABU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFilterEventSink@@QAE@PAUIFilterCreationCallback@@PAUHWND__@@@Z @ 0x69C0BB02 (--0CFilterEventSink@@QAE@PAUIFilterCreationCallback@@PAUHWND__@@@Z.c)
 *     ?Release@CFilterEventSink@@UAGKXZ @ 0x69C0C750 (-Release@CFilterEventSink@@UAGKXZ.c)
 */

HRESULT __fastcall CFilterEventSink_CreateInstance(struct IFilterCreationCallback *a1, HWND a2, int a3, void **ppv)
{
  HRESULT v4; // edi
  CFilterEventSink *v6; // eax
  CFilterEventSink *v7; // esi

  v4 = 0;
  *ppv = 0;
  v6 = (CFilterEventSink *)operator new(0x14u);
  if ( v6 )
    v7 = CFilterEventSink::CFilterEventSink(v6, a1, a2);
  else
    v7 = 0;
  if ( v7 )
  {
    v4 = QISearch(v7, &`CFilterEventSink::QueryInterface'::`2'::qit, &_GUID_0d222474_e784_4ba0_b8d8_fcbe5b6d3576, ppv);
    CFilterEventSink::Release(v7);
  }
  return v4;
}
