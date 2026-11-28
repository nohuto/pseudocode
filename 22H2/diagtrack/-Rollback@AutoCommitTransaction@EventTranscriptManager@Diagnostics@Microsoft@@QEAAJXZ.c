/*
 * XREFs of ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18026F1A4
 * Callers:
 *     wil::details::lambda_call__lambda_19cd522138f36342dbbfad6047694651___::_lambda_call__lambda_19cd522138f36342dbbfad6047694651___ @ 0x180262918 (wil--details--lambda_call__lambda_19cd522138f36342dbbfad6047694651___--_lambda_call__lambda_19cd.c)
 *     wil::details::lambda_call__lambda_22d177e482828395334cbc4a134cc619___::_lambda_call__lambda_22d177e482828395334cbc4a134cc619___ @ 0x180262958 (wil--details--lambda_call__lambda_22d177e482828395334cbc4a134cc619___--_lambda_call__lambda_22d1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026F1F0 (-RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Rollback(
        Microsoft::Diagnostics::EventTranscriptManager **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Microsoft::Diagnostics::EventTranscriptManager::RollbackTransaction(*this);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      503LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
      (const char *)(unsigned int)v2);
  result = v3;
  *((_BYTE *)this + 8) = 0;
  return result;
}
