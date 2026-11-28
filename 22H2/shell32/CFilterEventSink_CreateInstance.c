/*
 * XREFs of CFilterEventSink_CreateInstance @ 0x180459CB4
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180218E80 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Release@CFilterEventSink@@UEAAKXZ @ 0x180459C20 (-Release@CFilterEventSink@@UEAAKXZ.c)
 */

__int64 __fastcall CFilterEventSink_CreateInstance(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  unsigned int v4; // edi
  _DWORD *v8; // rbx
  DWORD CurrentThreadId; // eax

  v4 = 0;
  *a4 = 0LL;
  v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &CFilterEventSink::`vftable';
    *((_QWORD *)v8 + 2) = a2;
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)v8 + 4) = a1;
    v8[6] = CurrentThreadId;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v4 = QISearch(v8, &`CFilterEventSink::QueryInterface'::`2'::qit, &GUID_0d222474_e784_4ba0_b8d8_fcbe5b6d3576, a4);
    CFilterEventSink::Release((CFilterEventSink *)v8);
  }
  return v4;
}
