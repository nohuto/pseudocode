/*
 * XREFs of ?AddClient@CBandWorkArea@@UAGJPAUIImmersiveLayoutClient@@PAK@Z @ 0x102C2860
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 */

IUnknown *__stdcall CBandWorkArea::AddClient(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 16, a2, a3);
}
