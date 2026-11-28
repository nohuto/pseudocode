/*
 * XREFs of ??$make_pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@2@@std@@YA?AU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@2@@0@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@@Z @ 0x1801B323C
 * Callers:
 *     _lambda_adaa676e289147ec8ee04aff25b10b5c_::operator() @ 0x1801B407C (_lambda_adaa676e289147ec8ee04aff25b10b5c_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::make_pair<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder> &>(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rax

  *(_OWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = a3[1];
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  *(_QWORD *)(a1 + 16) = *a3;
  *(_QWORD *)(a1 + 24) = a3[1];
  return a1;
}
