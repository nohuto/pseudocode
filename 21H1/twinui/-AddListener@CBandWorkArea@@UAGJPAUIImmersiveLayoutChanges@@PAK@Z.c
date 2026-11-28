/*
 * XREFs of ?AddListener@CBandWorkArea@@UAGJPAUIImmersiveLayoutChanges@@PAK@Z @ 0x100FFDA0
 * Callers:
 *     ?RegisterForLayoutChanges@CLayoutManager@@UAGJKPAUIImmersiveLayoutChanges@@PAK@Z @ 0x100FFD40 (-RegisterForLayoutChanges@CLayoutManager@@UAGJKPAUIImmersiveLayoutChanges@@PAK@Z.c)
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 */

IUnknown *__stdcall CBandWorkArea::AddListener(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 22, a2, a3);
}
