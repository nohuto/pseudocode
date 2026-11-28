/*
 * XREFs of ??1?$lambda_call@V_lambda_d3083553a6902a00ac598657a3217d07_@@@details@wil@@QEAA@XZ @ 0x18023D460
 * Callers:
 *     _StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::dtor$3 @ 0x18023D85B (_StringFeedbackEngineExternal--AddCaptureProcessedEventHandler_--_1_--dtor$3.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::lambda_call<_lambda_d3083553a6902a00ac598657a3217d07_>::~lambda_call<_lambda_d3083553a6902a00ac598657a3217d07_>(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[16] )
  {
    a1[16] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 96LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 8LL),
           *((_QWORD *)a1 + 1));
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
        (const char *)(unsigned int)v1);
  }
}
