/*
 * XREFs of ??0CAutoplayUIManager@@QAE@XZ @ 0x100ADA33
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayUIManager__ @ 0x1009B610 (_dynamic_initializer_for__g_AutoplayUIManager__.c)
 * Callees:
 *     <none>
 */

CAutoplayUIManager *__thiscall CAutoplayUIManager::CAutoplayUIManager(CAutoplayUIManager *this)
{
  LODWORD(stru_1043C948.SpinCount) = 0;
  InitializeCriticalSection(&stru_1043C948);
  g_AutoplayUIManager = 0;
  return (CAutoplayUIManager *)&g_AutoplayUIManager;
}
