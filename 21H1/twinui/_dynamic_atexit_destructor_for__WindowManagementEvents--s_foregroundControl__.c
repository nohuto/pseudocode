/*
 * XREFs of _dynamic_atexit_destructor_for__WindowManagementEvents::s_foregroundControl__ @ 0x1017C770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl dynamic_atexit_destructor_for__WindowManagementEvents::s_foregroundControl__()
{
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(&WindowManagementEvents::s_foregroundControl);
}
