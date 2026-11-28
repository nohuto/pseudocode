/*
 * XREFs of ?AddSyncListener@CBandWorkArea@@UAGJPAUIImmersiveLayoutChanges@@PAK@Z @ 0x102C2880
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 */

IUnknown *__stdcall CBandWorkArea::AddSyncListener(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 28, a2, a3);
}
