/*
 * XREFs of ?GetRuntimeClassName@?$EventInvocationContext@$00@details@wil@@UAGJPAPAUHSTRING__@@@Z @ 0x102CCF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall wil::details::EventInvocationContext<1>::GetRuntimeClassName(int a1, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Wil.EventInvocationContext", 0x2Bu, string);
}
