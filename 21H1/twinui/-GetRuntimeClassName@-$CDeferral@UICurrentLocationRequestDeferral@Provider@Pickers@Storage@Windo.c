/*
 * XREFs of ?GetRuntimeClassName@?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@UAGJPAPAUHSTRING__@@@Z @ 0x103187B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::GetRuntimeClassName(
        int a1,
        HSTRING *string)
{
  _WORD *v2; // ecx
  _WORD *v3; // esi

  v2 = *(_WORD **)(a1 + 16);
  v3 = v2 + 1;
  while ( *v2++ )
    ;
  return WindowsCreateString(*(PCNZWCH *)(a1 + 16), v2 - v3, string);
}
