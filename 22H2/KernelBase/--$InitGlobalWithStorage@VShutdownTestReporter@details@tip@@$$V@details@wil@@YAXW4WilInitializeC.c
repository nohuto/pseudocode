/*
 * XREFs of ??$InitGlobalWithStorage@VShutdownTestReporter@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVShutdownTestReporter@0tip@@@Z @ 0x180098B38
 * Callers:
 *     TipInitializeGlobals @ 0x1800B2D8C (TipInitializeGlobals.c)
 * Callees:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AD58C (-SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<tip::details::ShutdownTestReporter,>(
        tip::details::ShutdownTestReporter *a1)
{
  if ( (_DWORD)a1 )
  {
    if ( (_DWORD)a1 == 1 && tip::details::g_pshutdownTestReporter )
    {
      tip::details::ShutdownTestReporter::SaveCachedResults(a1);
      tip::details::g_pshutdownTestReporter = 0LL;
    }
  }
  else if ( !tip::details::g_pshutdownTestReporter )
  {
    tip::details::g_pshutdownTestReporter = (struct tip::details::ShutdownTestReporter *)&unk_1802B9028;
  }
}
