/*
 * XREFs of _dynamic_atexit_destructor_for__CShellSnapComponent::s_spTrustedComponentForegroundControl__ @ 0x1017C730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl dynamic_atexit_destructor_for__CShellSnapComponent::s_spTrustedComponentForegroundControl__()
{
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(&CShellSnapComponent::s_spTrustedComponentForegroundControl);
}
