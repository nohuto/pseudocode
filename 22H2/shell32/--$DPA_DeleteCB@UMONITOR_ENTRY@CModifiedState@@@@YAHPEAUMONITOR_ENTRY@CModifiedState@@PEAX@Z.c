/*
 * XREFs of ??$DPA_DeleteCB@UMONITOR_ENTRY@CModifiedState@@@@YAHPEAUMONITOR_ENTRY@CModifiedState@@PEAX@Z @ 0x1804F43D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CModifiedState::MONITOR_ENTRY>(void *p, void *pData)
{
  CZeroInitNew::operator delete(p, (const struct std::nothrow_t *)0x110);
  return 1LL;
}
