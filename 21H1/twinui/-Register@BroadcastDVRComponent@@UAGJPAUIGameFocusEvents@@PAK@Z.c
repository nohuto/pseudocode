/*
 * XREFs of ?Register@BroadcastDVRComponent@@UAGJPAUIGameFocusEvents@@PAK@Z @ 0x10124D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 */

IUnknown *__stdcall BroadcastDVRComponent::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 65, a2, a3);
}
