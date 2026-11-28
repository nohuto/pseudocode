/*
 * XREFs of ?GetTrustLevel@?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@UAGJPAW4TrustLevel@@@Z @ 0x100D1750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::GetTrustLevel(
        int a1,
        _DWORD *a2)
{
  *a2 = *(_DWORD *)(a1 + 20);
  return 0;
}
