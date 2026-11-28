/*
 * XREFs of ?WriteLine@CDebugOutput@@UAGJPBG@Z @ 0x69A47570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDebugOutput::WriteLine(const WCHAR *this, LPCWSTR lpOutputString)
{
  OutputDebugStringW(this + 6);
  OutputDebugStringW(lpOutputString);
  OutputDebugStringW(L"\n\r");
  return 0;
}
