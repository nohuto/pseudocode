/*
 * XREFs of ?s_SyncThreadProc@CProgressDialog@@CGKPAX@Z @ 0x69BC4BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncThreadProc@CProgressDialog@@AAEKXZ @ 0x69BC39D9 (-_SyncThreadProc@CProgressDialog@@AAEKXZ.c)
 */

DWORD __stdcall CProgressDialog::s_SyncThreadProc(struct DirectUI::Element **a1)
{
  return CProgressDialog::_SyncThreadProc(a1);
}
