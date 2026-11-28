/*
 * XREFs of ??1CAutoplayUIManager@@QEAA@XZ @ 0x180018768
 * Callers:
 *     _dynamic_atexit_destructor_for__g_AutoplayUIManager__ @ 0x1800FA630 (_dynamic_atexit_destructor_for__g_AutoplayUIManager__.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180404AD0 (DPA_DestroyCallback.c)
 */

void __fastcall CAutoplayUIManager::~CAutoplayUIManager(CAutoplayUIManager *this)
{
  DeleteCriticalSection(&stru_1805B9DF8);
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, DPA_ReleaseCB<CAutoplayUIData>, 0LL);
    hdpa = 0LL;
  }
}
