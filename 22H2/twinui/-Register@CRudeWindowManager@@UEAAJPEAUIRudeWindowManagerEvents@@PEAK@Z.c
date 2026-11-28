/*
 * XREFs of ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z @ 0x18006C9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRudeWindowManager::Register(CRudeWindowManager *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register((CRudeWindowManager *)((char *)this + 64), a2, a3);
}
