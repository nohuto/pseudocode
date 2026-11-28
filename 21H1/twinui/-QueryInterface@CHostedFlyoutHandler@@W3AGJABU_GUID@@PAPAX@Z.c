/*
 * XREFs of ?QueryInterface@CHostedFlyoutHandler@@W3AGJABU_GUID@@PAPAX@Z @ 0x101549F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHostedFlyoutHandler::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CHostedFlyoutHandler::QueryInterface((CHostedFlyoutHandler *)(a1 - 4), a2, a3);
}
