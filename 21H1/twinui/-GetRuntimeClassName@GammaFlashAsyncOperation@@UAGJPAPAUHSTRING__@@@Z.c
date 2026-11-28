/*
 * XREFs of ?GetRuntimeClassName@GammaFlashAsyncOperation@@UAGJPAPAUHSTRING__@@@Z @ 0x102700D0
 * Callers:
 *     ?GetRuntimeClassName@GammaFlashAsyncOperation@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015C460 (-GetRuntimeClassName@GammaFlashAsyncOperation@@W7AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall GammaFlashAsyncOperation::GetRuntimeClassName(GammaFlashAsyncOperation *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Foundation.IAsyncAction", 0x1Fu, string);
}
