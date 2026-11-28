/*
 * XREFs of ?CleanUpLogger@CUserAssist@@UAGJPBU_GUID@@@Z @ 0x69C96A50
 * Callers:
 *     ?UpdateLoggerState@CUserAssist@@UAGJI@Z @ 0x69C96DF0 (-UpdateLoggerState@CUserAssist@@UAGJI@Z.c)
 * Callees:
 *     _GetGrpLog @ 0x69927AE8 (_GetGrpLog.c)
 *     ?CleanUpLog@CUADBLog@@QAEJXZ @ 0x69C97163 (-CleanUpLog@CUADBLog@@QAEJXZ.c)
 */

int __stdcall CUserAssist::CleanUpLogger(CUserAssist *this, const struct _GUID *a2)
{
  CUADBLog *GrpLog; // eax

  GrpLog = (CUADBLog *)GetGrpLog();
  if ( GrpLog )
    return CUADBLog::CleanUpLog(GrpLog);
  else
    return -2147467259;
}
