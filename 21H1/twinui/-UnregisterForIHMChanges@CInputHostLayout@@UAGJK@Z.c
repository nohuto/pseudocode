/*
 * XREFs of ?UnregisterForIHMChanges@CInputHostLayout@@UAGJK@Z @ 0x102A9BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 */

int __stdcall CInputHostLayout::UnregisterForIHMChanges(RTL_SRWLOCK *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister(this + 12, a2);
}
