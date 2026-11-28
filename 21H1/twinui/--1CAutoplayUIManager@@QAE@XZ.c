/*
 * XREFs of ??1CAutoplayUIManager@@QAE@XZ @ 0x100A18F4
 * Callers:
 *     _dynamic_atexit_destructor_for__g_AutoplayUIManager__ @ 0x1017C570 (_dynamic_atexit_destructor_for__g_AutoplayUIManager__.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x103D79F0 (_DPA_DestroyCallback@12.c)
 */

void __thiscall CAutoplayUIManager::~CAutoplayUIManager(CAutoplayUIManager *this)
{
  DeleteCriticalSection(&stru_1043C948);
  if ( LODWORD(stru_1043C948.SpinCount) )
  {
    DPA_DestroyCallback((HDPA)stru_1043C948.SpinCount, DPA_ReleaseCB<CAutoplayUIData>, 0);
    LODWORD(stru_1043C948.SpinCount) = 0;
  }
}
