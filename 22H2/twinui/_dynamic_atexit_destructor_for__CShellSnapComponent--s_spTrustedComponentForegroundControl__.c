/*
 * XREFs of _dynamic_atexit_destructor_for__CShellSnapComponent::s_spTrustedComponentForegroundControl__ @ 0x1800FA850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__CShellSnapComponent::s_spTrustedComponentForegroundControl__()
{
  return Microsoft::WRL::ComPtr<CEdgeInvoker>::InternalRelease(&CShellSnapComponent::s_spTrustedComponentForegroundControl);
}
